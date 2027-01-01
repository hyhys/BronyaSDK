#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF9BC8E0)
#define RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF9BF370)
#define RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF9BF3B0)
#define RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_GETORIGINMODIFYVALUE_OFFSET UNITYSDK_OFFSET(0xF9BF400)
#define RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_GETCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xF9BF440)
#define RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_GETCURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xF9BF480)

namespace RPG::GameCore {
namespace offsets {
struct AdventureAbilityMoveSpeedAttenuationRatioChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58968u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentValue = 0x10u;
    static constexpr ::std::size_t kField_m_EntityRuntimeID = 0x18u;
    static constexpr ::std::size_t kField_m_OriginModifyValue = 0x20u;
    static constexpr ::std::size_t kField_m_ChangeValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9BC8E0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xF9BF370u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xF9BF3B0u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_GetOriginModifyValue = 0xF9BF400u;
    static constexpr ::std::uintptr_t kRva_GetChangeValue = 0xF9BF440u;
    static constexpr ::std::uintptr_t kRva_GetCurrentValue = 0xF9BF480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureAbilityMoveSpeedAttenuationRatioChange_TypeDefinitionIndex = 58968u;
#pragma pack(push, 1)
class AdventureAbilityMoveSpeedAttenuationRatioChange : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint m_CurrentValue; // 0x10
    ::System::UInt32 m_EntityRuntimeID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FixPoint m_OriginModifyValue; // 0x20
    ::RPG::GameCore::FixPoint m_ChangeValue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9BC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xF9BF370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xF9BF3B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetOriginModifyValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetOriginModifyValue { static constexpr ::std::uintptr_t rva = 0xF9BF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOriginModifyValue"; using Fn = Fn_GetOriginModifyValue; };
    ::RPG::GameCore::FixPoint GetOriginModifyValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_GETORIGINMODIFYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_GETORIGINMODIFYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChangeValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetChangeValue { static constexpr ::std::uintptr_t rva = 0xF9BF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChangeValue"; using Fn = Fn_GetChangeValue; };
    ::RPG::GameCore::FixPoint GetChangeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_GETCHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_GETCHANGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentValue { static constexpr ::std::uintptr_t rva = 0xF9BF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentValue"; using Fn = Fn_GetCurrentValue; };
    ::RPG::GameCore::FixPoint GetCurrentValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_GETCURRENTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREABILITYMOVESPEEDATTENUATIONRATIOCHANGE_GETCURRENTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureAbilityMoveSpeedAttenuationRatioChange) == 0x30, "AdventureAbilityMoveSpeedAttenuationRatioChange size mismatch");
static_assert(offsetof(AdventureAbilityMoveSpeedAttenuationRatioChange, m_CurrentValue) == 0x10, "AdventureAbilityMoveSpeedAttenuationRatioChange.m_CurrentValue offset mismatch");
static_assert(offsetof(AdventureAbilityMoveSpeedAttenuationRatioChange, m_EntityRuntimeID) == 0x18, "AdventureAbilityMoveSpeedAttenuationRatioChange.m_EntityRuntimeID offset mismatch");
static_assert(offsetof(AdventureAbilityMoveSpeedAttenuationRatioChange, m_OriginModifyValue) == 0x20, "AdventureAbilityMoveSpeedAttenuationRatioChange.m_OriginModifyValue offset mismatch");
static_assert(offsetof(AdventureAbilityMoveSpeedAttenuationRatioChange, m_ChangeValue) == 0x28, "AdventureAbilityMoveSpeedAttenuationRatioChange.m_ChangeValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
