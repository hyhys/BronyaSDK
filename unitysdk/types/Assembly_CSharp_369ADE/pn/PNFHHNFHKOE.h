#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PNFHHNFHKOE_CTOR_OFFSET UNITYSDK_OFFSET(0xD495E60)
#define PNFHHNFHKOE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD494AE0)
#define PNFHHNFHKOE_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xD494CF0)
#define PNFHHNFHKOE_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xD494F90)
#define PNFHHNFHKOE_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xD495080)
#define PNFHHNFHKOE_TICK_OFFSET UNITYSDK_OFFSET(0xD4951B0)
#define PNFHHNFHKOE_MNGOOLNMHGJ_OFFSET UNITYSDK_OFFSET(0xD494BD0)
#define PNFHHNFHKOE_GMEDBNAABDC_OFFSET UNITYSDK_OFFSET(0xD494D40)
#define PNFHHNFHKOE_ENAIBJGFMFI_OFFSET UNITYSDK_OFFSET(0xD494FE0)
#define PNFHHNFHKOE_MPBEJOBDAME_OFFSET UNITYSDK_OFFSET(0xD4950D0)
#define PNFHHNFHKOE_NINDHOGICJD_OFFSET UNITYSDK_OFFSET(0xD495DB0)
#define PNFHHNFHKOE_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0xD495210)

namespace offsets {
struct PNFHHNFHKOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49361u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DILGJEAEKGL = 0x38u;
    static constexpr ::std::size_t kField_LHEDMOOLMJE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD495E60u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD494AE0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xD494CF0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xD494F90u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xD495080u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD4951B0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_MNGOOLNMHGJ = 0xD494BD0u;
    static constexpr ::std::uintptr_t kRva_GMEDBNAABDC = 0xD494D40u;
    static constexpr ::std::uintptr_t kRva_ENAIBJGFMFI = 0xD494FE0u;
    static constexpr ::std::uintptr_t kRva_MPBEJOBDAME = 0xD4950D0u;
    static constexpr ::std::uintptr_t kRva_NINDHOGICJD = 0xD495DB0u;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0xD495210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNFHHNFHKOE_TypeDefinitionIndex = 49361u;
#pragma pack(push, 1)
class PNFHHNFHKOE : public ::RPG::Client::TABehaviorBase {
public:
    ::WaterInteractor* DILGJEAEKGL; // 0x38
    ::InteractProxy* LHEDMOOLMJE; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD495E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFHHNFHKOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFHHNFHKOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD494AE0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFHHNFHKOE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFHHNFHKOE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xD494CF0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFHHNFHKOE_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFHHNFHKOE_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xD494F90u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFHHNFHKOE_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFHHNFHKOE_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xD495080u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFHHNFHKOE_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFHHNFHKOE_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD4951B0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFHHNFHKOE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFHHNFHKOE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_MNGOOLNMHGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNGOOLNMHGJ { static constexpr ::std::uintptr_t rva = 0xD494BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGOOLNMHGJ"; using Fn = Fn_MNGOOLNMHGJ; };
    ::System::Void MNGOOLNMHGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFHHNFHKOE_MNGOOLNMHGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFHHNFHKOE_MNGOOLNMHGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMEDBNAABDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMEDBNAABDC { static constexpr ::std::uintptr_t rva = 0xD494D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMEDBNAABDC"; using Fn = Fn_GMEDBNAABDC; };
    ::System::Void GMEDBNAABDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFHHNFHKOE_GMEDBNAABDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFHHNFHKOE_GMEDBNAABDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENAIBJGFMFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENAIBJGFMFI { static constexpr ::std::uintptr_t rva = 0xD494FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENAIBJGFMFI"; using Fn = Fn_ENAIBJGFMFI; };
    ::System::Void ENAIBJGFMFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFHHNFHKOE_ENAIBJGFMFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFHHNFHKOE_ENAIBJGFMFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPBEJOBDAME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPBEJOBDAME { static constexpr ::std::uintptr_t rva = 0xD4950D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPBEJOBDAME"; using Fn = Fn_MPBEJOBDAME; };
    ::System::Void MPBEJOBDAME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFHHNFHKOE_MPBEJOBDAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFHHNFHKOE_MPBEJOBDAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NINDHOGICJD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NINDHOGICJD { static constexpr ::std::uintptr_t rva = 0xD495DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINDHOGICJD"; using Fn = Fn_NINDHOGICJD; };
    ::UnityEngine::Vector3 NINDHOGICJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFHHNFHKOE_NINDHOGICJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFHHNFHKOE_NINDHOGICJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0xD495210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNFHHNFHKOE_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNFHHNFHKOE_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNFHHNFHKOE) == 0x48, "PNFHHNFHKOE size mismatch");
static_assert(offsetof(PNFHHNFHKOE, DILGJEAEKGL) == 0x38, "PNFHHNFHKOE.DILGJEAEKGL offset mismatch");
static_assert(offsetof(PNFHHNFHKOE, LHEDMOOLMJE) == 0x40, "PNFHHNFHKOE.LHEDMOOLMJE offset mismatch");
UNITYSDK_DIAG_POP
