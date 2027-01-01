#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHMCAGBDPJH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF96ADD0)
#define RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_INIT_OFFSET UNITYSDK_OFFSET(0xF96AB20)
#define RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_CLEAR_OFFSET UNITYSDK_OFFSET(0xF96ABE0)
#define RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF96AC30)
#define RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF96AC80)
#define RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_GETSHOWTEXT_OFFSET UNITYSDK_OFFSET(0xF96ACD0)
#define RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_GETCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xF96AD20)
#define RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_GETDISPLAYVALUE_OFFSET UNITYSDK_OFFSET(0xF96AD70)

namespace RPG::GameCore {
namespace offsets {
struct AbilityCurrentShieldChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58927u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangeParams = 0x18u;
    static constexpr ::std::size_t kField_m_SourceEntityRuntimeID = 0x130u;
    static constexpr ::std::size_t kField_m_ShowText = 0x134u;
    static constexpr ::std::size_t kField_m_ChangeValue = 0x138u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF96ADD0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF96AB20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF96ABE0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xF96AC30u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xF96AC80u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_GetShowText = 0xF96ACD0u;
    static constexpr ::std::uintptr_t kRva_GetChangeValue = 0xF96AD20u;
    static constexpr ::std::uintptr_t kRva_GetDisplayValue = 0xF96AD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityCurrentShieldChange_TypeDefinitionIndex = 58927u;
#pragma pack(push, 1)
class AbilityCurrentShieldChange : public ::CMPGEAFHHDC {
public:
    ::std::uint8_t ChangeParams[0x118]; // 0x18 (opaque: CHMCAGBDPJH)
    ::System::UInt32 m_SourceEntityRuntimeID; // 0x130
    ::System::Boolean m_ShowText; // 0x134
    ::std::uint8_t _pad_0x135[0x3];
    ::RPG::GameCore::FixPoint m_ChangeValue; // 0x138
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF96ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::AbilityCurrentShieldChange* (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::System::Boolean, ::CHMCAGBDPJH, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF96AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::AbilityCurrentShieldChange* Init(::System::UInt32 a1, ::RPG::GameCore::FixPoint a2, ::System::Boolean a3, ::CHMCAGBDPJH a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityCurrentShieldChange* (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::System::Boolean, ::CHMCAGBDPJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF96ABE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xF96AC30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xF96AC80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetShowText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowText { static constexpr ::std::uintptr_t rva = 0xF96ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowText"; using Fn = Fn_GetShowText; };
    ::System::Boolean GetShowText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_GETSHOWTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_GETSHOWTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChangeValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetChangeValue { static constexpr ::std::uintptr_t rva = 0xF96AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChangeValue"; using Fn = Fn_GetChangeValue; };
    ::RPG::GameCore::FixPoint GetChangeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_GETCHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_GETCHANGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayValue { static constexpr ::std::uintptr_t rva = 0xF96AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayValue"; using Fn = Fn_GetDisplayValue; };
    ::RPG::GameCore::FixPoint GetDisplayValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_GETDISPLAYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYCURRENTSHIELDCHANGE_GETDISPLAYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityCurrentShieldChange) == 0x140, "AbilityCurrentShieldChange size mismatch");
static_assert(offsetof(AbilityCurrentShieldChange, ChangeParams) == 0x18, "AbilityCurrentShieldChange.ChangeParams offset mismatch");
static_assert(offsetof(AbilityCurrentShieldChange, m_SourceEntityRuntimeID) == 0x130, "AbilityCurrentShieldChange.m_SourceEntityRuntimeID offset mismatch");
static_assert(offsetof(AbilityCurrentShieldChange, m_ShowText) == 0x134, "AbilityCurrentShieldChange.m_ShowText offset mismatch");
static_assert(offsetof(AbilityCurrentShieldChange, m_ChangeValue) == 0x138, "AbilityCurrentShieldChange.m_ChangeValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
