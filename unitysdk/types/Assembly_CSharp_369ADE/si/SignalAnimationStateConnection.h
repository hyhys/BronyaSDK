#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SignalAnimationStateConnection__StateConditi.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SignalAnimationStateConnection__TransitionTi.h"

#define RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E33A0)
#define RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_PMMOJDEDBBE_OFFSET UNITYSDK_OFFSET(0xF4E2FE0)
#define RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_IGFHIGLFAPG_OFFSET UNITYSDK_OFFSET(0xF4E34F0)
#define RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_HMHHJDCBGAL_OFFSET UNITYSDK_OFFSET(0xF4E3640)
#define RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_DDBNEBPPJGP_OFFSET UNITYSDK_OFFSET(0xF4E3760)
#define RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_NIIDKJDMCDF_OFFSET UNITYSDK_OFFSET(0xF4E33C0)
#define RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_GET_NEXTSTATEINDEX_OFFSET UNITYSDK_OFFSET(0xF4E3800)
#define RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_SET_NEXTSTATEINDEX_OFFSET UNITYSDK_OFFSET(0xF4E3810)
#define RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_GBJNGCMHDDB_OFFSET UNITYSDK_OFFSET(0xF4E3820)

namespace RPG::Client {
namespace offsets {
struct SignalAnimationStateConnection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74165u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__nextStateIndex = 0x10u;
    static constexpr ::std::size_t kField_TransitionTimingType = 0x14u;
    static constexpr ::std::size_t kField_UseCondition = 0x18u;
    static constexpr ::std::size_t kField__conditionSatisfiedPendingAnimation = 0x19u;
    static constexpr ::std::size_t kField__lastAnimationProgress = 0x1Cu;
    static constexpr ::std::size_t kField__animationCycleCompleted = 0x20u;
    static constexpr ::std::size_t kField_StateCondition = 0x24u;
    static constexpr ::std::size_t kField_ThresholdValue = 0x28u;
    static constexpr ::std::size_t kField_TransitionDuration = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E33A0u;
    static constexpr ::std::uintptr_t kRva_PMMOJDEDBBE = 0xF4E2FE0u;
    static constexpr ::std::uintptr_t kRva_IGFHIGLFAPG = 0xF4E34F0u;
    static constexpr ::std::uintptr_t kRva_HMHHJDCBGAL = 0xF4E3640u;
    static constexpr ::std::uintptr_t kRva_DDBNEBPPJGP = 0xF4E3760u;
    static constexpr ::std::uintptr_t kRva_NIIDKJDMCDF = 0xF4E33C0u;
    static constexpr ::std::uintptr_t kRva_get_NextStateIndex = 0xF4E3800u;
    static constexpr ::std::uintptr_t kRva_set_NextStateIndex = 0xF4E3810u;
    static constexpr ::std::uintptr_t kRva_GBJNGCMHDDB = 0xF4E3820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SignalAnimationStateConnection_TypeDefinitionIndex = 74165u;
#pragma pack(push, 1)
class SignalAnimationStateConnection : public ::Il2CppObject {
public:
    using TransitionTiming = ::RPG::Client::SignalAnimationStateConnection__TransitionTiming;
    using StateConditionType = ::RPG::Client::SignalAnimationStateConnection__StateConditionType;
    ::System::Int32 _nextStateIndex; // 0x10
    ::RPG::Client::SignalAnimationStateConnection__TransitionTiming TransitionTimingType; // 0x14
    ::System::Boolean UseCondition; // 0x18
    ::System::Boolean _conditionSatisfiedPendingAnimation; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Single _lastAnimationProgress; // 0x1C
    ::System::Boolean _animationCycleCompleted; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::Client::SignalAnimationStateConnection__StateConditionType StateCondition; // 0x24
    ::System::Single ThresholdValue; // 0x28
    ::System::Single TransitionDuration; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMMOJDEDBBE = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::RPG::Client::SignalAnimationState*, const ::MethodInfo*);
    struct Hook_PMMOJDEDBBE { static constexpr ::std::uintptr_t rva = 0xF4E2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMMOJDEDBBE"; using Fn = Fn_PMMOJDEDBBE; };
    ::System::Boolean PMMOJDEDBBE(::System::Single a1, ::System::Single a2, ::RPG::Client::SignalAnimationState* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_PMMOJDEDBBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::RPG::Client::SignalAnimationState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_PMMOJDEDBBE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IGFHIGLFAPG = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::RPG::Client::SignalAnimationState*, const ::MethodInfo*);
    struct Hook_IGFHIGLFAPG { static constexpr ::std::uintptr_t rva = 0xF4E34F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGFHIGLFAPG"; using Fn = Fn_IGFHIGLFAPG; };
    ::System::Boolean IGFHIGLFAPG(::System::Single a1, ::System::Single a2, ::RPG::Client::SignalAnimationState* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_IGFHIGLFAPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::RPG::Client::SignalAnimationState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_IGFHIGLFAPG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HMHHJDCBGAL = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::RPG::Client::SignalAnimationState*, const ::MethodInfo*);
    struct Hook_HMHHJDCBGAL { static constexpr ::std::uintptr_t rva = 0xF4E3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMHHJDCBGAL"; using Fn = Fn_HMHHJDCBGAL; };
    ::System::Boolean HMHHJDCBGAL(::System::Single a1, ::System::Single a2, ::RPG::Client::SignalAnimationState* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_HMHHJDCBGAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, ::RPG::Client::SignalAnimationState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_HMHHJDCBGAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DDBNEBPPJGP = ::System::Boolean (*)(void*, ::RPG::Client::SignalAnimationState*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DDBNEBPPJGP { static constexpr ::std::uintptr_t rva = 0xF4E3760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDBNEBPPJGP"; using Fn = Fn_DDBNEBPPJGP; };
    ::System::Boolean DDBNEBPPJGP(::RPG::Client::SignalAnimationState* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_DDBNEBPPJGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::SignalAnimationState*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_DDBNEBPPJGP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NIIDKJDMCDF = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NIIDKJDMCDF { static constexpr ::std::uintptr_t rva = 0xF4E33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIIDKJDMCDF"; using Fn = Fn_NIIDKJDMCDF; };
    ::System::Boolean NIIDKJDMCDF(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_NIIDKJDMCDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_NIIDKJDMCDF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_NextStateIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextStateIndex { static constexpr ::std::uintptr_t rva = 0xF4E3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextStateIndex"; using Fn = Fn_get_NextStateIndex; };
    ::System::Int32 get_NextStateIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_GET_NEXTSTATEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_GET_NEXTSTATEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextStateIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NextStateIndex { static constexpr ::std::uintptr_t rva = 0xF4E3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextStateIndex"; using Fn = Fn_set_NextStateIndex; };
    ::System::Void set_NextStateIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_SET_NEXTSTATEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_SET_NEXTSTATEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBJNGCMHDDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBJNGCMHDDB { static constexpr ::std::uintptr_t rva = 0xF4E3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBJNGCMHDDB"; using Fn = Fn_GBJNGCMHDDB; };
    ::System::Void GBJNGCMHDDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_GBJNGCMHDDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIGNALANIMATIONSTATECONNECTION_GBJNGCMHDDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SignalAnimationStateConnection) == 0x30, "SignalAnimationStateConnection size mismatch");
static_assert(offsetof(SignalAnimationStateConnection, _nextStateIndex) == 0x10, "SignalAnimationStateConnection._nextStateIndex offset mismatch");
static_assert(offsetof(SignalAnimationStateConnection, TransitionTimingType) == 0x14, "SignalAnimationStateConnection.TransitionTimingType offset mismatch");
static_assert(offsetof(SignalAnimationStateConnection, UseCondition) == 0x18, "SignalAnimationStateConnection.UseCondition offset mismatch");
static_assert(offsetof(SignalAnimationStateConnection, _conditionSatisfiedPendingAnimation) == 0x19, "SignalAnimationStateConnection._conditionSatisfiedPendingAnimation offset mismatch");
static_assert(offsetof(SignalAnimationStateConnection, _lastAnimationProgress) == 0x1C, "SignalAnimationStateConnection._lastAnimationProgress offset mismatch");
static_assert(offsetof(SignalAnimationStateConnection, _animationCycleCompleted) == 0x20, "SignalAnimationStateConnection._animationCycleCompleted offset mismatch");
static_assert(offsetof(SignalAnimationStateConnection, StateCondition) == 0x24, "SignalAnimationStateConnection.StateCondition offset mismatch");
static_assert(offsetof(SignalAnimationStateConnection, ThresholdValue) == 0x28, "SignalAnimationStateConnection.ThresholdValue offset mismatch");
static_assert(offsetof(SignalAnimationStateConnection, TransitionDuration) == 0x2C, "SignalAnimationStateConnection.TransitionDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
