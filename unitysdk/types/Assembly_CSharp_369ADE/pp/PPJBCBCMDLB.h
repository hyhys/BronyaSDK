#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define PPJBCBCMDLB_CTOR_OFFSET UNITYSDK_OFFSET(0xD4EFCB0)
#define PPJBCBCMDLB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD4EF050)
#define PPJBCBCMDLB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4EF0C0)
#define PPJBCBCMDLB_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xD4EF130)
#define PPJBCBCMDLB_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0xD4EF410)
#define PPJBCBCMDLB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD4EF540)
#define PPJBCBCMDLB_MDHEOMNLFJG_OFFSET UNITYSDK_OFFSET(0xD4EF640)
#define PPJBCBCMDLB_BKKNODJLMPJ_OFFSET UNITYSDK_OFFSET(0xD4EF830)
#define PPJBCBCMDLB_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xD4EF3C0)
#define PPJBCBCMDLB_ONFLYTOTARGET_B_6_0_OFFSET UNITYSDK_OFFSET(0xD4EFCC0)

namespace offsets {
struct PPJBCBCMDLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73060u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOLBLFHHAPK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4EFCB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD4EF050u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4EF0C0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0xD4EF130u;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0xD4EF410u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD4EF540u;
    static constexpr ::std::uintptr_t kRva_MDHEOMNLFJG = 0xD4EF640u;
    static constexpr ::std::uintptr_t kRva_BKKNODJLMPJ = 0xD4EF830u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xD4EF3C0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnFlyToTarget_b_u_6_0 = 0xD4EFCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPJBCBCMDLB_TypeDefinitionIndex = 73060u;
#pragma pack(push, 1)
class PPJBCBCMDLB : public ::RPG::Client::BehaviorBase {
public:
    ::System::Boolean OOLBLFHHAPK; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4EFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJBCBCMDLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJBCBCMDLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD4EF050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJBCBCMDLB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJBCBCMDLB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4EF0C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJBCBCMDLB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJBCBCMDLB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0xD4EF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJBCBCMDLB_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJBCBCMDLB_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0xD4EF410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJBCBCMDLB_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJBCBCMDLB_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD4EF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJBCBCMDLB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJBCBCMDLB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDHEOMNLFJG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MDHEOMNLFJG { static constexpr ::std::uintptr_t rva = 0xD4EF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDHEOMNLFJG"; using Fn = Fn_MDHEOMNLFJG; };
    ::System::Void MDHEOMNLFJG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJBCBCMDLB_MDHEOMNLFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJBCBCMDLB_MDHEOMNLFJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKKNODJLMPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKKNODJLMPJ { static constexpr ::std::uintptr_t rva = 0xD4EF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKKNODJLMPJ"; using Fn = Fn_BKKNODJLMPJ; };
    ::System::Void BKKNODJLMPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJBCBCMDLB_BKKNODJLMPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJBCBCMDLB_BKKNODJLMPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginPerformEventListener* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xD4EF3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginPerformEventListener* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJBCBCMDLB_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginPerformEventListener* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJBCBCMDLB_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnFlyToTarget_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnFlyToTarget_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xD4EFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnFlyToTarget>b__6_0"; using Fn = Fn_u_u_OnFlyToTarget_b_u_6_0; };
    ::System::Void u_u_OnFlyToTarget_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJBCBCMDLB_ONFLYTOTARGET_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJBCBCMDLB_ONFLYTOTARGET_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPJBCBCMDLB) == 0x20, "PPJBCBCMDLB size mismatch");
static_assert(offsetof(PPJBCBCMDLB, OOLBLFHHAPK) == 0x18, "PPJBCBCMDLB.OOLBLFHHAPK offset mismatch");
UNITYSDK_DIAG_POP
