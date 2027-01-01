#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define FCGJHLGIMDP_CTOR_OFFSET UNITYSDK_OFFSET(0x170F3230)
#define FCGJHLGIMDP_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x170F2610)
#define FCGJHLGIMDP_PDAMBKEDBFC_OFFSET UNITYSDK_OFFSET(0x170F2670)
#define FCGJHLGIMDP_JGBGPMICGNF_OFFSET UNITYSDK_OFFSET(0x170F2CB0)
#define FCGJHLGIMDP_LHCHNMOBODD_OFFSET UNITYSDK_OFFSET(0x170F2FF0)
#define FCGJHLGIMDP_JLJGGGFDNAO_OFFSET UNITYSDK_OFFSET(0x170F2950)
#define FCGJHLGIMDP_MJIKDLADJLO_OFFSET UNITYSDK_OFFSET(0x170F30A0)
#define FCGJHLGIMDP_GONGEHMLJMD_OFFSET UNITYSDK_OFFSET(0x170F2AF0)
#define FCGJHLGIMDP_FMEFLJLPMDN_OFFSET UNITYSDK_OFFSET(0x170F2D80)
#define FCGJHLGIMDP_AIHGBJEKFGB_OFFSET UNITYSDK_OFFSET(0x170F2E20)
#define FCGJHLGIMDP_GCEIAJJHKAO_OFFSET UNITYSDK_OFFSET(0x170F2700)
#define FCGJHLGIMDP_BEMNIGFMKLA_OFFSET UNITYSDK_OFFSET(0x170F3180)

namespace offsets {
struct FCGJHLGIMDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74774u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHAANDBJIOD = 0x68u;
    static constexpr ::std::size_t kField_HLGEFDFMPFJ = 0x70u;
    static constexpr ::std::size_t kField_KOHLIKPKELF = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170F3230u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x170F2610u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_PDAMBKEDBFC = 0x170F2670u;
    static constexpr ::std::uintptr_t kRva_JGBGPMICGNF = 0x170F2CB0u;
    static constexpr ::std::uintptr_t kRva_LHCHNMOBODD = 0x170F2FF0u;
    static constexpr ::std::uintptr_t kRva_JLJGGGFDNAO = 0x170F2950u;
    static constexpr ::std::uintptr_t kRva_MJIKDLADJLO = 0x170F30A0u;
    static constexpr ::std::uintptr_t kRva_GONGEHMLJMD = 0x170F2AF0u;
    static constexpr ::std::uintptr_t kRva_FMEFLJLPMDN = 0x170F2D80u;
    static constexpr ::std::uintptr_t kRva_AIHGBJEKFGB = 0x170F2E20u;
    static constexpr ::std::uintptr_t kRva_GCEIAJJHKAO = 0x170F2700u;
    static constexpr ::std::uintptr_t kRva_BEMNIGFMKLA = 0x170F3180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCGJHLGIMDP_TypeDefinitionIndex = 74774u;
#pragma pack(push, 1)
class FCGJHLGIMDP : public ::FMPCODLIOLG {
public:
    ::KAPEMBCNNIG* OHAANDBJIOD; // 0x68
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* HLGEFDFMPFJ; // 0x70
    ::Il2CppDictionary<::RPG::GameCore::CrosshairType, ::KAPEMBCNNIG*>* KOHLIKPKELF; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170F3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGJHLGIMDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGJHLGIMDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x170F2610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGJHLGIMDP_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGJHLGIMDP_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PDAMBKEDBFC = ::PKIGJIJEJEG* (*)(void*, ::RPG::GameCore::GameEntity*, ::BILNKKBKIAN*, const ::MethodInfo*);
    struct Hook_PDAMBKEDBFC { static constexpr ::std::uintptr_t rva = 0x170F2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAMBKEDBFC"; using Fn = Fn_PDAMBKEDBFC; };
    ::PKIGJIJEJEG* PDAMBKEDBFC(::RPG::GameCore::GameEntity* a1, ::BILNKKBKIAN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGJHLGIMDP_PDAMBKEDBFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKIGJIJEJEG* (*)(void*, ::RPG::GameCore::GameEntity*, ::BILNKKBKIAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGJHLGIMDP_PDAMBKEDBFC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JGBGPMICGNF = ::System::Void (*)(void*, ::PKIGJIJEJEG*, const ::MethodInfo*);
    struct Hook_JGBGPMICGNF { static constexpr ::std::uintptr_t rva = 0x170F2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGBGPMICGNF"; using Fn = Fn_JGBGPMICGNF; };
    ::System::Void JGBGPMICGNF(::PKIGJIJEJEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGJHLGIMDP_JGBGPMICGNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKIGJIJEJEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGJHLGIMDP_JGBGPMICGNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHCHNMOBODD = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::BILNKKBKIAN*, ::PKIGJIJEJEG*, const ::MethodInfo*);
    struct Hook_LHCHNMOBODD { static constexpr ::std::uintptr_t rva = 0x170F2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHCHNMOBODD"; using Fn = Fn_LHCHNMOBODD; };
    ::System::Boolean LHCHNMOBODD(::RPG::GameCore::GameEntity* a1, ::BILNKKBKIAN* a2, ::PKIGJIJEJEG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGJHLGIMDP_LHCHNMOBODD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::BILNKKBKIAN*, ::PKIGJIJEJEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGJHLGIMDP_LHCHNMOBODD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JLJGGGFDNAO = ::PKIGJIJEJEG* (*)(void*, ::BILNKKBKIAN*, ::KAPEMBCNNIG*, const ::MethodInfo*);
    struct Hook_JLJGGGFDNAO { static constexpr ::std::uintptr_t rva = 0x170F2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLJGGGFDNAO"; using Fn = Fn_JLJGGGFDNAO; };
    ::PKIGJIJEJEG* JLJGGGFDNAO(::BILNKKBKIAN* a1, ::KAPEMBCNNIG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGJHLGIMDP_JLJGGGFDNAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKIGJIJEJEG* (*)(void*, ::BILNKKBKIAN*, ::KAPEMBCNNIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGJHLGIMDP_JLJGGGFDNAO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MJIKDLADJLO = ::PKIGJIJEJEG* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MJIKDLADJLO { static constexpr ::std::uintptr_t rva = 0x170F30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJIKDLADJLO"; using Fn = Fn_MJIKDLADJLO; };
    ::PKIGJIJEJEG* MJIKDLADJLO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGJHLGIMDP_MJIKDLADJLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKIGJIJEJEG* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGJHLGIMDP_MJIKDLADJLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GONGEHMLJMD = ::PKIGJIJEJEG* (*)(void*, ::BILNKKBKIAN*, ::KAPEMBCNNIG*, const ::MethodInfo*);
    struct Hook_GONGEHMLJMD { static constexpr ::std::uintptr_t rva = 0x170F2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GONGEHMLJMD"; using Fn = Fn_GONGEHMLJMD; };
    ::PKIGJIJEJEG* GONGEHMLJMD(::BILNKKBKIAN* a1, ::KAPEMBCNNIG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGJHLGIMDP_GONGEHMLJMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKIGJIJEJEG* (*)(void*, ::BILNKKBKIAN*, ::KAPEMBCNNIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGJHLGIMDP_GONGEHMLJMD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMEFLJLPMDN = ::System::Void (*)(void*, ::PKIGJIJEJEG*, const ::MethodInfo*);
    struct Hook_FMEFLJLPMDN { static constexpr ::std::uintptr_t rva = 0x170F2D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMEFLJLPMDN"; using Fn = Fn_FMEFLJLPMDN; };
    ::System::Void FMEFLJLPMDN(::PKIGJIJEJEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGJHLGIMDP_FMEFLJLPMDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKIGJIJEJEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGJHLGIMDP_FMEFLJLPMDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIHGBJEKFGB = ::System::Void (*)(void*, ::PKIGJIJEJEG*, const ::MethodInfo*);
    struct Hook_AIHGBJEKFGB { static constexpr ::std::uintptr_t rva = 0x170F2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIHGBJEKFGB"; using Fn = Fn_AIHGBJEKFGB; };
    ::System::Void AIHGBJEKFGB(::PKIGJIJEJEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGJHLGIMDP_AIHGBJEKFGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKIGJIJEJEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGJHLGIMDP_AIHGBJEKFGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCEIAJJHKAO = ::KAPEMBCNNIG* (*)(void*, ::RPG::GameCore::GameEntity*, ::BILNKKBKIAN*, const ::MethodInfo*);
    struct Hook_GCEIAJJHKAO { static constexpr ::std::uintptr_t rva = 0x170F2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCEIAJJHKAO"; using Fn = Fn_GCEIAJJHKAO; };
    ::KAPEMBCNNIG* GCEIAJJHKAO(::RPG::GameCore::GameEntity* a1, ::BILNKKBKIAN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGJHLGIMDP_GCEIAJJHKAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAPEMBCNNIG* (*)(void*, ::RPG::GameCore::GameEntity*, ::BILNKKBKIAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGJHLGIMDP_GCEIAJJHKAO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BEMNIGFMKLA = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BEMNIGFMKLA { static constexpr ::std::uintptr_t rva = 0x170F3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMNIGFMKLA"; using Fn = Fn_BEMNIGFMKLA; };
    ::System::Boolean BEMNIGFMKLA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGJHLGIMDP_BEMNIGFMKLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGJHLGIMDP_BEMNIGFMKLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCGJHLGIMDP) == 0x80, "FCGJHLGIMDP size mismatch");
static_assert(offsetof(FCGJHLGIMDP, OHAANDBJIOD) == 0x68, "FCGJHLGIMDP.OHAANDBJIOD offset mismatch");
static_assert(offsetof(FCGJHLGIMDP, HLGEFDFMPFJ) == 0x70, "FCGJHLGIMDP.HLGEFDFMPFJ offset mismatch");
static_assert(offsetof(FCGJHLGIMDP, KOHLIKPKELF) == 0x78, "FCGJHLGIMDP.KOHLIKPKELF offset mismatch");
UNITYSDK_DIAG_POP
