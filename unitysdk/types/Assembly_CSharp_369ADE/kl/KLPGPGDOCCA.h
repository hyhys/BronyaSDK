#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KLPGPGDOCCA_CTOR_OFFSET UNITYSDK_OFFSET(0xC488E80)
#define KLPGPGDOCCA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC488EB0)
#define KLPGPGDOCCA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC484CF0)
#define KLPGPGDOCCA_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xC484D80)
#define KLPGPGDOCCA_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xC484F40)
#define KLPGPGDOCCA_TICK_OFFSET UNITYSDK_OFFSET(0xC4854C0)
#define KLPGPGDOCCA_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xC486730)
#define KLPGPGDOCCA_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xC488B20)
#define KLPGPGDOCCA_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC485080)
#define KLPGPGDOCCA_OKKLJMBPFOG_OFFSET UNITYSDK_OFFSET(0xC486D40)
#define KLPGPGDOCCA_HAOBJNHJFGM_OFFSET UNITYSDK_OFFSET(0xC486F60)
#define KLPGPGDOCCA_OLMFHCLLBNN_OFFSET UNITYSDK_OFFSET(0xC488DC0)
#define KLPGPGDOCCA_CAEEDOFEEBH_OFFSET UNITYSDK_OFFSET(0xC487C00)
#define KLPGPGDOCCA_OHHEKEMJLOB_OFFSET UNITYSDK_OFFSET(0xC488CA0)
#define KLPGPGDOCCA_PNIEFOONFOP_OFFSET UNITYSDK_OFFSET(0xC484EC0)

namespace offsets {
struct KLPGPGDOCCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73498u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBHNOCDGANH = 0x38u;
    static constexpr ::std::size_t kField_DADEEMLDLNC = 0x40u;
    static constexpr ::std::size_t kField_BCJIIOELICG = 0x44u;
    static constexpr ::std::size_t kField_GFGGJHIEPMN = 0x50u;
    static constexpr ::std::size_t kField_AIIALNAMCLJ = 0x54u;
    static constexpr ::std::size_t kField_JBJNJAIMFGD = 0x64u;
    static constexpr ::std::size_t kField_HDHPNOOMAGE = 0x68u;
    static constexpr ::std::uint32_t kStatic_OAIDAOIMMBG = 0xF6B0u;
    static constexpr ::std::uint32_t kStatic_EDNMPHPDKDB = 0xF6B4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC488E80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC488EB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC484CF0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xC484D80u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xC484F40u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC4854C0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0xC486730u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xC488B20u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xC485080u;
    static constexpr ::std::uintptr_t kRva_OKKLJMBPFOG = 0xC486D40u;
    static constexpr ::std::uintptr_t kRva_HAOBJNHJFGM = 0xC486F60u;
    static constexpr ::std::uintptr_t kRva_OLMFHCLLBNN = 0xC488DC0u;
    static constexpr ::std::uintptr_t kRva_CAEEDOFEEBH = 0xC487C00u;
    static constexpr ::std::uintptr_t kRva_OHHEKEMJLOB = 0xC488CA0u;
    static constexpr ::std::uintptr_t kRva_PNIEFOONFOP = 0xC484EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLPGPGDOCCA_TypeDefinitionIndex = 73498u;
#pragma pack(push, 1)
class KLPGPGDOCCA : public ::RPG::Client::TABehaviorBase {
public:
    using AnimatedItem = ::KLPGPGDOCCA__AnimatedItem;
    using AnimatedInstance = ::KLPGPGDOCCA__AnimatedInstance;
    using EMCCGHKPPDD = ::KLPGPGDOCCA__EMCCGHKPPDD;
    using u_u_c = ::KLPGPGDOCCA__u_u_c;
    ::UnityEngine::ComputeBuffer* DBHNOCDGANH; // 0x38
    ::System::Single DADEEMLDLNC; // 0x40
    ::UnityEngine::Vector3 BCJIIOELICG; // 0x44
    ::System::Boolean GFGGJHIEPMN; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Quaternion AIIALNAMCLJ; // 0x54
    ::System::Single JBJNJAIMFGD; // 0x64
    ::System::Single HDHPNOOMAGE; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_OAIDAOIMMBG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KLPGPGDOCCA_TypeDefinitionIndex, 0xF6B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EDNMPHPDKDB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KLPGPGDOCCA_TypeDefinitionIndex, 0xF6B4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC488E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC488EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC484CF0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xC484D80u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xC484F40u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC4854C0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0xC486730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xC488B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xC485080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKKLJMBPFOG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OKKLJMBPFOG { static constexpr ::std::uintptr_t rva = 0xC486D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKKLJMBPFOG"; using Fn = Fn_OKKLJMBPFOG; };
    ::System::Void OKKLJMBPFOG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_OKKLJMBPFOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_OKKLJMBPFOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAOBJNHJFGM = ::System::Void (*)(void*, ::KLPGPGDOCCA__AnimatedItem*, ::System::Int32, ::KLPGPGDOCCA__EMCCGHKPPDD*, const ::MethodInfo*);
    struct Hook_HAOBJNHJFGM { static constexpr ::std::uintptr_t rva = 0xC486F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAOBJNHJFGM"; using Fn = Fn_HAOBJNHJFGM; };
    ::System::Void HAOBJNHJFGM(::KLPGPGDOCCA__AnimatedItem* a1, ::System::Int32 a2, ::KLPGPGDOCCA__EMCCGHKPPDD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_HAOBJNHJFGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLPGPGDOCCA__AnimatedItem*, ::System::Int32, ::KLPGPGDOCCA__EMCCGHKPPDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_HAOBJNHJFGM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OLMFHCLLBNN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OLMFHCLLBNN { static constexpr ::std::uintptr_t rva = 0xC488DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMFHCLLBNN"; using Fn = Fn_OLMFHCLLBNN; };
    ::System::Void OLMFHCLLBNN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_OLMFHCLLBNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_OLMFHCLLBNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAEEDOFEEBH = ::System::Void (*)(void*, ::KLPGPGDOCCA__AnimatedItem*, ::Il2CppList<::KLPGPGDOCCA__EMCCGHKPPDD>*, const ::MethodInfo*);
    struct Hook_CAEEDOFEEBH { static constexpr ::std::uintptr_t rva = 0xC487C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAEEDOFEEBH"; using Fn = Fn_CAEEDOFEEBH; };
    ::System::Void CAEEDOFEEBH(::KLPGPGDOCCA__AnimatedItem* a1, ::Il2CppList<::KLPGPGDOCCA__EMCCGHKPPDD>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_CAEEDOFEEBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLPGPGDOCCA__AnimatedItem*, ::Il2CppList<::KLPGPGDOCCA__EMCCGHKPPDD>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_CAEEDOFEEBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OHHEKEMJLOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHHEKEMJLOB { static constexpr ::std::uintptr_t rva = 0xC488CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHHEKEMJLOB"; using Fn = Fn_OHHEKEMJLOB; };
    ::System::Void OHHEKEMJLOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_OHHEKEMJLOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_OHHEKEMJLOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNIEFOONFOP = ::RPG::Client::GPUParticleTransformLoopAnim* (*)(void*, const ::MethodInfo*);
    struct Hook_PNIEFOONFOP { static constexpr ::std::uintptr_t rva = 0xC484EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNIEFOONFOP"; using Fn = Fn_PNIEFOONFOP; };
    ::RPG::Client::GPUParticleTransformLoopAnim* PNIEFOONFOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLPGPGDOCCA_PNIEFOONFOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GPUParticleTransformLoopAnim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLPGPGDOCCA_PNIEFOONFOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLPGPGDOCCA) == 0x70, "KLPGPGDOCCA size mismatch");
static_assert(offsetof(KLPGPGDOCCA, DBHNOCDGANH) == 0x38, "KLPGPGDOCCA.DBHNOCDGANH offset mismatch");
static_assert(offsetof(KLPGPGDOCCA, DADEEMLDLNC) == 0x40, "KLPGPGDOCCA.DADEEMLDLNC offset mismatch");
static_assert(offsetof(KLPGPGDOCCA, BCJIIOELICG) == 0x44, "KLPGPGDOCCA.BCJIIOELICG offset mismatch");
static_assert(offsetof(KLPGPGDOCCA, GFGGJHIEPMN) == 0x50, "KLPGPGDOCCA.GFGGJHIEPMN offset mismatch");
static_assert(offsetof(KLPGPGDOCCA, AIIALNAMCLJ) == 0x54, "KLPGPGDOCCA.AIIALNAMCLJ offset mismatch");
static_assert(offsetof(KLPGPGDOCCA, JBJNJAIMFGD) == 0x64, "KLPGPGDOCCA.JBJNJAIMFGD offset mismatch");
static_assert(offsetof(KLPGPGDOCCA, HDHPNOOMAGE) == 0x68, "KLPGPGDOCCA.HDHPNOOMAGE offset mismatch");
UNITYSDK_DIAG_POP
