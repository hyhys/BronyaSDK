#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengeTurnLimitType.h"

#define RPG_GAMECORE_LEVELTURNLIMITCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBC0F80)
#define RPG_GAMECORE_LEVELTURNLIMITCHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBC0F90)
#define RPG_GAMECORE_LEVELTURNLIMITCHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBC0FE0)
#define RPG_GAMECORE_LEVELTURNLIMITCHANGE_GET_LIMITTYPE_OFFSET UNITYSDK_OFFSET(0xFBC1030)
#define RPG_GAMECORE_LEVELTURNLIMITCHANGE_SET_LIMITTYPE_OFFSET UNITYSDK_OFFSET(0xFBC1040)
#define RPG_GAMECORE_LEVELTURNLIMITCHANGE_GET_FROMLIMIT_OFFSET UNITYSDK_OFFSET(0xFBC1050)
#define RPG_GAMECORE_LEVELTURNLIMITCHANGE_SET_FROMLIMIT_OFFSET UNITYSDK_OFFSET(0xFBC1060)
#define RPG_GAMECORE_LEVELTURNLIMITCHANGE_GET_TOLIMIT_OFFSET UNITYSDK_OFFSET(0xFBC1070)
#define RPG_GAMECORE_LEVELTURNLIMITCHANGE_SET_TOLIMIT_OFFSET UNITYSDK_OFFSET(0xFBC1080)

namespace RPG::GameCore {
namespace offsets {
struct LevelTurnLimitChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59169u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LimitType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FromLimit_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ToLimit_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBC0F80u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBC0F90u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBC0FE0u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_get_LimitType = 0xFBC1030u;
    static constexpr ::std::uintptr_t kRva_set_LimitType = 0xFBC1040u;
    static constexpr ::std::uintptr_t kRva_get_FromLimit = 0xFBC1050u;
    static constexpr ::std::uintptr_t kRva_set_FromLimit = 0xFBC1060u;
    static constexpr ::std::uintptr_t kRva_get_ToLimit = 0xFBC1070u;
    static constexpr ::std::uintptr_t kRva_set_ToLimit = 0xFBC1080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelTurnLimitChange_TypeDefinitionIndex = 59169u;
#pragma pack(push, 1)
class LevelTurnLimitChange : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChallengeTurnLimitType m_LimitType_k_u_BackingField; // 0x10
    ::System::UInt32 m_FromLimit_k_u_BackingField; // 0x14
    ::System::UInt32 m_ToLimit_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeTurnLimitType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBC0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChallengeTurnLimitType a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNLIMITCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeTurnLimitType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNLIMITCHANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBC0F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNLIMITCHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNLIMITCHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBC0FE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNLIMITCHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNLIMITCHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_LimitType = ::RPG::GameCore::ChallengeTurnLimitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitType { static constexpr ::std::uintptr_t rva = 0xFBC1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitType"; using Fn = Fn_get_LimitType; };
    ::RPG::GameCore::ChallengeTurnLimitType get_LimitType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNLIMITCHANGE_GET_LIMITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeTurnLimitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNLIMITCHANGE_GET_LIMITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LimitType = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeTurnLimitType, const ::MethodInfo*);
    struct Hook_set_LimitType { static constexpr ::std::uintptr_t rva = 0xFBC1040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LimitType"; using Fn = Fn_set_LimitType; };
    ::System::Void set_LimitType(::RPG::GameCore::ChallengeTurnLimitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNLIMITCHANGE_SET_LIMITTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeTurnLimitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNLIMITCHANGE_SET_LIMITTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FromLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromLimit { static constexpr ::std::uintptr_t rva = 0xFBC1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromLimit"; using Fn = Fn_get_FromLimit; };
    ::System::UInt32 get_FromLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNLIMITCHANGE_GET_FROMLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNLIMITCHANGE_GET_FROMLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FromLimit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FromLimit { static constexpr ::std::uintptr_t rva = 0xFBC1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FromLimit"; using Fn = Fn_set_FromLimit; };
    ::System::Void set_FromLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNLIMITCHANGE_SET_FROMLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNLIMITCHANGE_SET_FROMLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToLimit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToLimit { static constexpr ::std::uintptr_t rva = 0xFBC1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToLimit"; using Fn = Fn_get_ToLimit; };
    ::System::UInt32 get_ToLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNLIMITCHANGE_GET_TOLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNLIMITCHANGE_GET_TOLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToLimit = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ToLimit { static constexpr ::std::uintptr_t rva = 0xFBC1080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToLimit"; using Fn = Fn_set_ToLimit; };
    ::System::Void set_ToLimit(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNLIMITCHANGE_SET_TOLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNLIMITCHANGE_SET_TOLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelTurnLimitChange) == 0x20, "LevelTurnLimitChange size mismatch");
static_assert(offsetof(LevelTurnLimitChange, m_LimitType_k_u_BackingField) == 0x10, "LevelTurnLimitChange.m_LimitType_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelTurnLimitChange, m_FromLimit_k_u_BackingField) == 0x14, "LevelTurnLimitChange.m_FromLimit_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelTurnLimitChange, m_ToLimit_k_u_BackingField) == 0x18, "LevelTurnLimitChange.m_ToLimit_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
