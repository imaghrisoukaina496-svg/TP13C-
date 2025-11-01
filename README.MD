**TP 13 : Templates et généricité**

TP13/
│
├── Exercice1.cpp
├── Exercice2.cpp
├── Exercice3.cpp
├── Exercice4.cpp
├── README.md
└── images/
    ├── exercice1.png
    ├── exercice2.png
    ├── exercice3.png
    └── exercice4.png


**Exercice 1 : Conteneur dynamique générique avec itérateur personnalisé**
**Objectifs pédagogiques*

Écrire un conteneur générique semblable à std::vector mais sans dépendre de la STL.
Implémenter un itérateur bidirectionnel compatible avec les boucles range-based for.

**💻 Exemple d’exécution :**
![exercice1](images/exercice1.png)

**Exercice 2 : Matrice générique + opérateurs arithmétiques**
**Objectifs pédagogiques*

Manipuler des templates de classe avec paramètres multiples.
Surcharger les opérateurs +, -, * pour une matrice de taille fixe.

**💻 Exemple d’exécution :**
![exercice2](images/exercice2.png)

**Exercice 3 : Pile générique sécurisée avec std::unique_ptr**
**Objectifs pédagogiques*

Combiner templates et pointeurs intelligents pour la gestion automatique de la mémoire.
Implémenter des exceptions spécifiques.

**💻 Exemple d’exécution :**
![exercice3](images/exercice3.png)

**Exercice 4 : Foncteur générique de tri avec contraintes C++20 (concepts)**
**Objectifs pédagogiques*

Employer les concepts pour restreindre les types acceptés par un template.
Écrire un algorithme de tri paramétrable par stratégie de comparaison.

**💻 Exemple d’exécution :**
![exercice4](images/exercice4.png)