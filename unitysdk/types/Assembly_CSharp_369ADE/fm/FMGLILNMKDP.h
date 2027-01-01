#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FMGLILNMKDP_CTOR_OFFSET UNITYSDK_OFFSET(0x172BC260)
#define FMGLILNMKDP_CCTOR_OFFSET UNITYSDK_OFFSET(0x172BC290)
#define FMGLILNMKDP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x172BA3A0)
#define FMGLILNMKDP_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0x172BA430)
#define FMGLILNMKDP_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0x172BA550)
#define FMGLILNMKDP_TICK_OFFSET UNITYSDK_OFFSET(0x172BA840)
#define FMGLILNMKDP_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0x172BABF0)
#define FMGLILNMKDP_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x172BBDA0)
#define FMGLILNMKDP_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x172BA5F0)
#define FMGLILNMKDP_GONFDGFMNCJ_OFFSET UNITYSDK_OFFSET(0x172BBB70)
#define FMGLILNMKDP_OKKLJMBPFOG_OFFSET UNITYSDK_OFFSET(0x172BB180)
#define FMGLILNMKDP_HAOBJNHJFGM_OFFSET UNITYSDK_OFFSET(0x172BB370)
#define FMGLILNMKDP_OLMFHCLLBNN_OFFSET UNITYSDK_OFFSET(0x172BC1A0)
#define FMGLILNMKDP_PNIEFOONFOP_OFFSET UNITYSDK_OFFSET(0x172BA510)

namespace offsets {
struct FMGLILNMKDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73512u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDHPNOOMAGE = 0x38u;
    static constexpr ::std::size_t kField_AIIALNAMCLJ = 0x3Cu;
    static constexpr ::std::size_t kField_DADEEMLDLNC = 0x4Cu;
    static constexpr ::std::size_t kField_GFGGJHIEPMN = 0x50u;
    static constexpr ::std::size_t kField_BCJIIOELICG = 0x54u;
    static constexpr ::std::size_t kField_JBJNJAIMFGD = 0x60u;
    static constexpr ::std::uint32_t kStatic_LPKKNEBFMFF = 0x42A70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172BC260u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x172BC290u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x172BA3A0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0x172BA430u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0x172BA550u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_Tick = 0x172BA840u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0x172BABF0u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0x172BBDA0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x172BA5F0u;
    static constexpr ::std::uintptr_t kRva_GONFDGFMNCJ = 0x172BBB70u;
    static constexpr ::std::uintptr_t kRva_OKKLJMBPFOG = 0x172BB180u;
    static constexpr ::std::uintptr_t kRva_HAOBJNHJFGM = 0x172BB370u;
    static constexpr ::std::uintptr_t kRva_OLMFHCLLBNN = 0x172BC1A0u;
    static constexpr ::std::uintptr_t kRva_PNIEFOONFOP = 0x172BA510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMGLILNMKDP_TypeDefinitionIndex = 73512u;
#pragma pack(push, 1)
class FMGLILNMKDP : public ::RPG::Client::TABehaviorBase {
public:
    using AnimatedItem = ::FMGLILNMKDP__AnimatedItem;
    using LineType = ::FMGLILNMKDP__LineType;
    using AdditionalTransformAnim = ::FMGLILNMKDP__AdditionalTransformAnim;
    using u_u_c = ::FMGLILNMKDP__u_u_c;
    ::System::Single HDHPNOOMAGE; // 0x38
    ::UnityEngine::Quaternion AIIALNAMCLJ; // 0x3C
    ::System::Single DADEEMLDLNC; // 0x4C
    ::System::Boolean GFGGJHIEPMN; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Vector3 BCJIIOELICG; // 0x54
    ::System::Single JBJNJAIMFGD; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Collider*>** StaticGet_LPKKNEBFMFF() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(FMGLILNMKDP_TypeDefinitionIndex, 0x42A70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172BC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x172BC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x172BA3A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0x172BA430u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0x172BA550u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x172BA840u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0x172BABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0x172BBDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x172BA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GONFDGFMNCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GONFDGFMNCJ { static constexpr ::std::uintptr_t rva = 0x172BBB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GONFDGFMNCJ"; using Fn = Fn_GONFDGFMNCJ; };
    ::System::Void GONFDGFMNCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_GONFDGFMNCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_GONFDGFMNCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKKLJMBPFOG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OKKLJMBPFOG { static constexpr ::std::uintptr_t rva = 0x172BB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKKLJMBPFOG"; using Fn = Fn_OKKLJMBPFOG; };
    ::System::Void OKKLJMBPFOG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_OKKLJMBPFOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_OKKLJMBPFOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAOBJNHJFGM = ::System::Void (*)(void*, ::FMGLILNMKDP__AnimatedItem*, const ::MethodInfo*);
    struct Hook_HAOBJNHJFGM { static constexpr ::std::uintptr_t rva = 0x172BB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAOBJNHJFGM"; using Fn = Fn_HAOBJNHJFGM; };
    ::System::Void HAOBJNHJFGM(::FMGLILNMKDP__AnimatedItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_HAOBJNHJFGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMGLILNMKDP__AnimatedItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_HAOBJNHJFGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLMFHCLLBNN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OLMFHCLLBNN { static constexpr ::std::uintptr_t rva = 0x172BC1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMFHCLLBNN"; using Fn = Fn_OLMFHCLLBNN; };
    ::System::Void OLMFHCLLBNN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_OLMFHCLLBNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_OLMFHCLLBNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNIEFOONFOP = ::RPG::Client::TransformLoopAnim* (*)(void*, const ::MethodInfo*);
    struct Hook_PNIEFOONFOP { static constexpr ::std::uintptr_t rva = 0x172BA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNIEFOONFOP"; using Fn = Fn_PNIEFOONFOP; };
    ::RPG::Client::TransformLoopAnim* PNIEFOONFOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGLILNMKDP_PNIEFOONFOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TransformLoopAnim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGLILNMKDP_PNIEFOONFOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMGLILNMKDP) == 0x68, "FMGLILNMKDP size mismatch");
static_assert(offsetof(FMGLILNMKDP, HDHPNOOMAGE) == 0x38, "FMGLILNMKDP.HDHPNOOMAGE offset mismatch");
static_assert(offsetof(FMGLILNMKDP, AIIALNAMCLJ) == 0x3C, "FMGLILNMKDP.AIIALNAMCLJ offset mismatch");
static_assert(offsetof(FMGLILNMKDP, DADEEMLDLNC) == 0x4C, "FMGLILNMKDP.DADEEMLDLNC offset mismatch");
static_assert(offsetof(FMGLILNMKDP, GFGGJHIEPMN) == 0x50, "FMGLILNMKDP.GFGGJHIEPMN offset mismatch");
static_assert(offsetof(FMGLILNMKDP, BCJIIOELICG) == 0x54, "FMGLILNMKDP.BCJIIOELICG offset mismatch");
static_assert(offsetof(FMGLILNMKDP, JBJNJAIMFGD) == 0x60, "FMGLILNMKDP.JBJNJAIMFGD offset mismatch");
UNITYSDK_DIAG_POP
