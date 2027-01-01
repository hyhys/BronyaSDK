#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_CTOR_OFFSET UNITYSDK_OFFSET(0xD725400)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_START_OFFSET UNITYSDK_OFFSET(0xD724C10)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD724D80)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD724E30)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD724E80)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_KEPMMNEBKCD_OFFSET UNITYSDK_OFFSET(0xD724C60)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_IOHGFPGHGJJ_OFFSET UNITYSDK_OFFSET(0xD725310)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePetTailOffsetIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79530u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TailTipName = 0x18u;
    static constexpr ::std::size_t kField_SpineBoneCount = 0x20u;
    static constexpr ::std::size_t kField_LocalTipOffset = 0x24u;
    static constexpr ::std::size_t kField_MaxOffsetDistance = 0x30u;
    static constexpr ::std::size_t kField_SmoothTime = 0x34u;
    static constexpr ::std::size_t kField_KeepTipRotation = 0x38u;
    static constexpr ::std::size_t kField_FadeInTime = 0x3Cu;
    static constexpr ::std::size_t kField_MaxSolveIterations = 0x40u;
    static constexpr ::std::size_t kField_MOFKDLANDGM = 0x48u;
    static constexpr ::std::size_t kField_KAKCBIHFFHE = 0x50u;
    static constexpr ::std::size_t kField_OIIMANHFLLM = 0x58u;
    static constexpr ::std::size_t kField_HIDGMPONBGP = 0x60u;
    static constexpr ::std::size_t kField_DKJPFFLKDGK = 0x6Cu;
    static constexpr ::std::size_t kField_MOIFCJHALAH = 0x78u;
    static constexpr ::std::size_t kField_MIDNAPGJMLN = 0x84u;
    static constexpr ::std::size_t kField_DOFJLCMOJML = 0x88u;
    static constexpr ::std::size_t kField_FOENJLEADCA = 0x89u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD725400u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD724C10u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD724D80u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD724E30u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD724E80u;
    static constexpr ::std::uintptr_t kRva_KEPMMNEBKCD = 0xD724C60u;
    static constexpr ::std::uintptr_t kRva_IOHGFPGHGJJ = 0xD725310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePetTailOffsetIK_TypeDefinitionIndex = 79530u;
#pragma pack(push, 1)
class MarblePetTailOffsetIK : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* TailTipName; // 0x18
    ::System::Int32 SpineBoneCount; // 0x20
    ::UnityEngine::Vector3 LocalTipOffset; // 0x24
    ::System::Single MaxOffsetDistance; // 0x30
    ::System::Single SmoothTime; // 0x34
    ::System::Boolean KeepTipRotation; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single FadeInTime; // 0x3C
    ::System::Int32 MaxSolveIterations; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::EKMIAOPFNGK* MOFKDLANDGM; // 0x48
    ::UnityEngine::Transform* KAKCBIHFFHE; // 0x50
    ::UnityEngine::Transform* OIIMANHFLLM; // 0x58
    ::UnityEngine::Vector3 HIDGMPONBGP; // 0x60
    ::UnityEngine::Vector3 DKJPFFLKDGK; // 0x6C
    ::UnityEngine::Vector3 MOIFCJHALAH; // 0x78
    ::System::Single MIDNAPGJMLN; // 0x84
    ::System::Boolean DOFJLCMOJML; // 0x88
    ::System::Boolean FOENJLEADCA; // 0x89
    ::std::uint8_t _tail_pad_0x8A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD725400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD724C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD724D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD724E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD724E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEPMMNEBKCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEPMMNEBKCD { static constexpr ::std::uintptr_t rva = 0xD724C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEPMMNEBKCD"; using Fn = Fn_KEPMMNEBKCD; };
    ::System::Void KEPMMNEBKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_KEPMMNEBKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_KEPMMNEBKCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOHGFPGHGJJ = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_IOHGFPGHGJJ { static constexpr ::std::uintptr_t rva = 0xD725310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOHGFPGHGJJ"; using Fn = Fn_IOHGFPGHGJJ; };
    static ::UnityEngine::Transform* IOHGFPGHGJJ(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_IOHGFPGHGJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPETTAILOFFSETIK_IOHGFPGHGJJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePetTailOffsetIK) == 0x90, "MarblePetTailOffsetIK size mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, TailTipName) == 0x18, "MarblePetTailOffsetIK.TailTipName offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, SpineBoneCount) == 0x20, "MarblePetTailOffsetIK.SpineBoneCount offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, LocalTipOffset) == 0x24, "MarblePetTailOffsetIK.LocalTipOffset offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, MaxOffsetDistance) == 0x30, "MarblePetTailOffsetIK.MaxOffsetDistance offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, SmoothTime) == 0x34, "MarblePetTailOffsetIK.SmoothTime offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, KeepTipRotation) == 0x38, "MarblePetTailOffsetIK.KeepTipRotation offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, FadeInTime) == 0x3C, "MarblePetTailOffsetIK.FadeInTime offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, MaxSolveIterations) == 0x40, "MarblePetTailOffsetIK.MaxSolveIterations offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, MOFKDLANDGM) == 0x48, "MarblePetTailOffsetIK.MOFKDLANDGM offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, KAKCBIHFFHE) == 0x50, "MarblePetTailOffsetIK.KAKCBIHFFHE offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, OIIMANHFLLM) == 0x58, "MarblePetTailOffsetIK.OIIMANHFLLM offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, HIDGMPONBGP) == 0x60, "MarblePetTailOffsetIK.HIDGMPONBGP offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, DKJPFFLKDGK) == 0x6C, "MarblePetTailOffsetIK.DKJPFFLKDGK offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, MOIFCJHALAH) == 0x78, "MarblePetTailOffsetIK.MOIFCJHALAH offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, MIDNAPGJMLN) == 0x84, "MarblePetTailOffsetIK.MIDNAPGJMLN offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, DOFJLCMOJML) == 0x88, "MarblePetTailOffsetIK.DOFJLCMOJML offset mismatch");
static_assert(offsetof(MarblePetTailOffsetIK, FOENJLEADCA) == 0x89, "MarblePetTailOffsetIK.FOENJLEADCA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
