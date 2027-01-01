#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGLKGLDJBGH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E46BDD0)
#define JGLKGLDJBGH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E46BEA0)
#define JGLKGLDJBGH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E46BEE0)
#define JGLKGLDJBGH_KHFHNDEBGDH_OFFSET UNITYSDK_OFFSET(0x1E46BF20)
#define JGLKGLDJBGH_MLIGLGFDBDB_OFFSET UNITYSDK_OFFSET(0x1E46C3D0)
#define JGLKGLDJBGH_MALJNFNKMGL_OFFSET UNITYSDK_OFFSET(0x1E46C470)
#define JGLKGLDJBGH_CFCMKAJLHMB_OFFSET UNITYSDK_OFFSET(0x1E46C4B0)
#define JGLKGLDJBGH_JLBNLICJEBM_OFFSET UNITYSDK_OFFSET(0x1E46C500)
#define JGLKGLDJBGH_CCHGDGHMJLH_OFFSET UNITYSDK_OFFSET(0x1E46C910)
#define JGLKGLDJBGH_OKJJGAECLEO_OFFSET UNITYSDK_OFFSET(0x1E46C270)
#define JGLKGLDJBGH_DMADGDPOEPH_OFFSET UNITYSDK_OFFSET(0x1E46BF70)
#define JGLKGLDJBGH_GJEOGPOHIHD_OFFSET UNITYSDK_OFFSET(0x1E46CDA0)
#define JGLKGLDJBGH_CBEKBCHPJDN_OFFSET UNITYSDK_OFFSET(0x1E46D5E0)
#define JGLKGLDJBGH_KNEBFJDHKBE_OFFSET UNITYSDK_OFFSET(0x1E46D810)
#define JGLKGLDJBGH_GPECPPAEIBE_OFFSET UNITYSDK_OFFSET(0x1E46D260)
#define JGLKGLDJBGH_GGNEGJNIAIJ_OFFSET UNITYSDK_OFFSET(0x1E46CEE0)

namespace offsets {
struct JGLKGLDJBGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43068u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKFLEJIFBLL = 0x10u;
    static constexpr ::std::size_t kField_FJJDAOLHNGG = 0x18u;
    static constexpr ::std::size_t kField_OABJJKPOMBJ = 0x20u;
    static constexpr ::std::size_t kField_GDEDBDJCDJE = 0x28u;
    static constexpr ::std::size_t kField_OBJMDFOHCGD = 0x30u;
    static constexpr ::std::uint32_t kStatic_FHPFOFMPENJ = 0x116F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E46BDD0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E46BEA0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E46BEE0u;
    static constexpr ::std::uintptr_t kRva_KHFHNDEBGDH = 0x1E46BF20u;
    static constexpr ::std::uintptr_t kRva_MLIGLGFDBDB = 0x1E46C3D0u;
    static constexpr ::std::uintptr_t kRva_MALJNFNKMGL = 0x1E46C470u;
    static constexpr ::std::uintptr_t kRva_CFCMKAJLHMB = 0x1E46C4B0u;
    static constexpr ::std::uintptr_t kRva_JLBNLICJEBM = 0x1E46C500u;
    static constexpr ::std::uintptr_t kRva_CCHGDGHMJLH = 0x1E46C910u;
    static constexpr ::std::uintptr_t kRva_OKJJGAECLEO = 0x1E46C270u;
    static constexpr ::std::uintptr_t kRva_DMADGDPOEPH = 0x1E46BF70u;
    static constexpr ::std::uintptr_t kRva_GJEOGPOHIHD = 0x1E46CDA0u;
    static constexpr ::std::uintptr_t kRva_CBEKBCHPJDN = 0x1E46D5E0u;
    static constexpr ::std::uintptr_t kRva_KNEBFJDHKBE = 0x1E46D810u;
    static constexpr ::std::uintptr_t kRva_GPECPPAEIBE = 0x1E46D260u;
    static constexpr ::std::uintptr_t kRva_GGNEGJNIAIJ = 0x1E46CEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGLKGLDJBGH_TypeDefinitionIndex = 43068u;
#pragma pack(push, 1)
class JGLKGLDJBGH : public ::Il2CppObject {
public:
    using u_u_O = ::JGLKGLDJBGH__u_u_O;
    ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>* MKFLEJIFBLL; // 0x10
    ::Il2CppList<::DKNHOGCDNHH*>* FJJDAOLHNGG; // 0x18
    ::System::String* OABJJKPOMBJ; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::Client::EditorAssetHash2BundleIndexItem*>* GDEDBDJCDJE; // 0x28
    ::System::String* OBJMDFOHCGD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_FHPFOFMPENJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JGLKGLDJBGH_TypeDefinitionIndex, 0x116F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E46BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E46BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E46BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHFHNDEBGDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHFHNDEBGDH { static constexpr ::std::uintptr_t rva = 0x1E46BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHFHNDEBGDH"; using Fn = Fn_KHFHNDEBGDH; };
    ::System::Void KHFHNDEBGDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_KHFHNDEBGDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_KHFHNDEBGDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLIGLGFDBDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLIGLGFDBDB { static constexpr ::std::uintptr_t rva = 0x1E46C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLIGLGFDBDB"; using Fn = Fn_MLIGLGFDBDB; };
    ::System::Void MLIGLGFDBDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_MLIGLGFDBDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_MLIGLGFDBDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MALJNFNKMGL = ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MALJNFNKMGL { static constexpr ::std::uintptr_t rva = 0x1E46C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MALJNFNKMGL"; using Fn = Fn_MALJNFNKMGL; };
    ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>* MALJNFNKMGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_MALJNFNKMGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_MALJNFNKMGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CFCMKAJLHMB = ::System::Void (*)(void*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*);
    struct Hook_CFCMKAJLHMB { static constexpr ::std::uintptr_t rva = 0x1E46C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFCMKAJLHMB"; using Fn = Fn_CFCMKAJLHMB; };
    ::System::Void CFCMKAJLHMB(::Il2CppList<::DKNHOGCDNHH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_CFCMKAJLHMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_CFCMKAJLHMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLBNLICJEBM = ::System::Void (*)(void*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*);
    struct Hook_JLBNLICJEBM { static constexpr ::std::uintptr_t rva = 0x1E46C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLBNLICJEBM"; using Fn = Fn_JLBNLICJEBM; };
    ::System::Void JLBNLICJEBM(::Il2CppList<::DKNHOGCDNHH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_JLBNLICJEBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_JLBNLICJEBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCHGDGHMJLH = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>*, ::RPG::Client::EditorAssetHash2BundleIndexItem*, const ::MethodInfo*);
    struct Hook_CCHGDGHMJLH { static constexpr ::std::uintptr_t rva = 0x1E46C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCHGDGHMJLH"; using Fn = Fn_CCHGDGHMJLH; };
    ::System::Void CCHGDGHMJLH(::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>* a1, ::RPG::Client::EditorAssetHash2BundleIndexItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_CCHGDGHMJLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>*, ::RPG::Client::EditorAssetHash2BundleIndexItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_CCHGDGHMJLH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OKJJGAECLEO = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>*, const ::MethodInfo*);
    struct Hook_OKJJGAECLEO { static constexpr ::std::uintptr_t rva = 0x1E46C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKJJGAECLEO"; using Fn = Fn_OKJJGAECLEO; };
    ::System::Void OKJJGAECLEO(::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_OKJJGAECLEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_OKJJGAECLEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMADGDPOEPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMADGDPOEPH { static constexpr ::std::uintptr_t rva = 0x1E46BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMADGDPOEPH"; using Fn = Fn_DMADGDPOEPH; };
    ::System::Void DMADGDPOEPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_DMADGDPOEPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_DMADGDPOEPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJEOGPOHIHD = ::System::Void (*)(::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*);
    struct Hook_GJEOGPOHIHD { static constexpr ::std::uintptr_t rva = 0x1E46CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJEOGPOHIHD"; using Fn = Fn_GJEOGPOHIHD; };
    static ::System::Void GJEOGPOHIHD(::Il2CppList<::DKNHOGCDNHH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_GJEOGPOHIHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_GJEOGPOHIHD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CBEKBCHPJDN = ::System::Int32 (*)(::DKNHOGCDNHH*, ::DKNHOGCDNHH*, const ::MethodInfo*);
    struct Hook_CBEKBCHPJDN { static constexpr ::std::uintptr_t rva = 0x1E46D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBEKBCHPJDN"; using Fn = Fn_CBEKBCHPJDN; };
    static ::System::Int32 CBEKBCHPJDN(::DKNHOGCDNHH* a1, ::DKNHOGCDNHH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_CBEKBCHPJDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::DKNHOGCDNHH*, ::DKNHOGCDNHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_CBEKBCHPJDN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KNEBFJDHKBE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KNEBFJDHKBE { static constexpr ::std::uintptr_t rva = 0x1E46D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNEBFJDHKBE"; using Fn = Fn_KNEBFJDHKBE; };
    ::System::Void KNEBFJDHKBE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_KNEBFJDHKBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_KNEBFJDHKBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPECPPAEIBE = ::System::Void (*)(void*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*);
    struct Hook_GPECPPAEIBE { static constexpr ::std::uintptr_t rva = 0x1E46D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPECPPAEIBE"; using Fn = Fn_GPECPPAEIBE; };
    ::System::Void GPECPPAEIBE(::Il2CppList<::DKNHOGCDNHH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_GPECPPAEIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DKNHOGCDNHH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_GPECPPAEIBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGNEGJNIAIJ = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>*, const ::MethodInfo*);
    struct Hook_GGNEGJNIAIJ { static constexpr ::std::uintptr_t rva = 0x1E46CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGNEGJNIAIJ"; using Fn = Fn_GGNEGJNIAIJ; };
    ::System::Void GGNEGJNIAIJ(::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGLKGLDJBGH_GGNEGJNIAIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EditorAssetHash2BundleIndexItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGLKGLDJBGH_GGNEGJNIAIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGLKGLDJBGH) == 0x38, "JGLKGLDJBGH size mismatch");
static_assert(offsetof(JGLKGLDJBGH, MKFLEJIFBLL) == 0x10, "JGLKGLDJBGH.MKFLEJIFBLL offset mismatch");
static_assert(offsetof(JGLKGLDJBGH, FJJDAOLHNGG) == 0x18, "JGLKGLDJBGH.FJJDAOLHNGG offset mismatch");
static_assert(offsetof(JGLKGLDJBGH, OABJJKPOMBJ) == 0x20, "JGLKGLDJBGH.OABJJKPOMBJ offset mismatch");
static_assert(offsetof(JGLKGLDJBGH, GDEDBDJCDJE) == 0x28, "JGLKGLDJBGH.GDEDBDJCDJE offset mismatch");
static_assert(offsetof(JGLKGLDJBGH, OBJMDFOHCGD) == 0x30, "JGLKGLDJBGH.OBJMDFOHCGD offset mismatch");
UNITYSDK_DIAG_POP
