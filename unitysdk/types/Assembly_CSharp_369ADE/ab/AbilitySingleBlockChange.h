#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHMCAGBDPJH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF971E40)
#define RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_INIT_OFFSET UNITYSDK_OFFSET(0xF971B90)
#define RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_CLEAR_OFFSET UNITYSDK_OFFSET(0xF971C50)
#define RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xF971CA0)
#define RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xF971CF0)
#define RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_GETSHOWTEXT_OFFSET UNITYSDK_OFFSET(0xF971D40)
#define RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_GETCHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xF971D90)
#define RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_GETDISPLAYVALUE_OFFSET UNITYSDK_OFFSET(0xF971DE0)

namespace RPG::GameCore {
namespace offsets {
struct AbilitySingleBlockChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58928u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangeParams = 0x18u;
    static constexpr ::std::size_t kField_m_ChangeValue = 0x130u;
    static constexpr ::std::size_t kField_m_SourceEntityRuntimeID = 0x138u;
    static constexpr ::std::size_t kField_m_ShowText = 0x13Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF971E40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF971B90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF971C50u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xF971CA0u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xF971CF0u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_GetShowText = 0xF971D40u;
    static constexpr ::std::uintptr_t kRva_GetChangeValue = 0xF971D90u;
    static constexpr ::std::uintptr_t kRva_GetDisplayValue = 0xF971DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilitySingleBlockChange_TypeDefinitionIndex = 58928u;
#pragma pack(push, 1)
class AbilitySingleBlockChange : public ::CMPGEAFHHDC {
public:
    ::std::uint8_t ChangeParams[0x118]; // 0x18 (opaque: CHMCAGBDPJH)
    ::RPG::GameCore::FixPoint m_ChangeValue; // 0x130
    ::System::UInt32 m_SourceEntityRuntimeID; // 0x138
    ::System::Boolean m_ShowText; // 0x13C
    ::std::uint8_t _tail_pad_0x13D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF971E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::AbilitySingleBlockChange* (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::System::Boolean, ::CHMCAGBDPJH, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF971B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::AbilitySingleBlockChange* Init(::System::UInt32 a1, ::RPG::GameCore::FixPoint a2, ::System::Boolean a3, ::CHMCAGBDPJH a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilitySingleBlockChange* (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::System::Boolean, ::CHMCAGBDPJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF971C50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xF971CA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xF971CF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetShowText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowText { static constexpr ::std::uintptr_t rva = 0xF971D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowText"; using Fn = Fn_GetShowText; };
    ::System::Boolean GetShowText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_GETSHOWTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_GETSHOWTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChangeValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetChangeValue { static constexpr ::std::uintptr_t rva = 0xF971D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChangeValue"; using Fn = Fn_GetChangeValue; };
    ::RPG::GameCore::FixPoint GetChangeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_GETCHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_GETCHANGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayValue { static constexpr ::std::uintptr_t rva = 0xF971DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayValue"; using Fn = Fn_GetDisplayValue; };
    ::RPG::GameCore::FixPoint GetDisplayValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_GETDISPLAYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYSINGLEBLOCKCHANGE_GETDISPLAYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilitySingleBlockChange) == 0x140, "AbilitySingleBlockChange size mismatch");
static_assert(offsetof(AbilitySingleBlockChange, ChangeParams) == 0x18, "AbilitySingleBlockChange.ChangeParams offset mismatch");
static_assert(offsetof(AbilitySingleBlockChange, m_ChangeValue) == 0x130, "AbilitySingleBlockChange.m_ChangeValue offset mismatch");
static_assert(offsetof(AbilitySingleBlockChange, m_SourceEntityRuntimeID) == 0x138, "AbilitySingleBlockChange.m_SourceEntityRuntimeID offset mismatch");
static_assert(offsetof(AbilitySingleBlockChange, m_ShowText) == 0x13C, "AbilitySingleBlockChange.m_ShowText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
