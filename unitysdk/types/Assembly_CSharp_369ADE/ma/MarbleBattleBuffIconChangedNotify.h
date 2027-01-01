#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MARBLEBATTLEBUFFICONCHANGEDNOTIFY_CTOR_OFFSET UNITYSDK_OFFSET(0xE97C120)
#define RPG_CLIENT_MARBLEBATTLEBUFFICONCHANGEDNOTIFY_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0xE97C250)
#define RPG_CLIENT_MARBLEBATTLEBUFFICONCHANGEDNOTIFY_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xE97C260)
#define RPG_CLIENT_MARBLEBATTLEBUFFICONCHANGEDNOTIFY_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0xE97C270)
#define RPG_CLIENT_MARBLEBATTLEBUFFICONCHANGEDNOTIFY_GET_BATTLESEAL_OFFSET UNITYSDK_OFFSET(0xE97C280)

namespace RPG::Client {
namespace offsets {
struct MarbleBattleBuffIconChangedNotify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68957u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleSeal_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EntityId_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BuffId_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Active_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE97C120u;
    static constexpr ::std::uintptr_t kRva_get_EntityId = 0xE97C250u;
    static constexpr ::std::uintptr_t kRva_get_BuffId = 0xE97C260u;
    static constexpr ::std::uintptr_t kRva_get_Active = 0xE97C270u;
    static constexpr ::std::uintptr_t kRva_get_BattleSeal = 0xE97C280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleBattleBuffIconChangedNotify_TypeDefinitionIndex = 68957u;
#pragma pack(push, 1)
class MarbleBattleBuffIconChangedNotify : public ::Il2CppObject {
public:
    ::RPG::Client::MarbleBattleSealData* m_BattleSeal_k_u_BackingField; // 0x10
    ::System::UInt32 m_EntityId_k_u_BackingField; // 0x18
    ::System::UInt32 m_BuffId_k_u_BackingField; // 0x1C
    ::System::Boolean m_Active_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE97C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEBUFFICONCHANGEDNOTIFY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEBUFFICONCHANGEDNOTIFY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_EntityId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityId { static constexpr ::std::uintptr_t rva = 0xE97C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityId"; using Fn = Fn_get_EntityId; };
    ::System::UInt32 get_EntityId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEBUFFICONCHANGEDNOTIFY_GET_ENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEBUFFICONCHANGEDNOTIFY_GET_ENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffId { static constexpr ::std::uintptr_t rva = 0xE97C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffId"; using Fn = Fn_get_BuffId; };
    ::System::UInt32 get_BuffId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEBUFFICONCHANGEDNOTIFY_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEBUFFICONCHANGEDNOTIFY_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Active = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Active { static constexpr ::std::uintptr_t rva = 0xE97C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Active"; using Fn = Fn_get_Active; };
    ::System::Boolean get_Active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEBUFFICONCHANGEDNOTIFY_GET_ACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEBUFFICONCHANGEDNOTIFY_GET_ACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleSeal = ::RPG::Client::MarbleBattleSealData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleSeal { static constexpr ::std::uintptr_t rva = 0xE97C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleSeal"; using Fn = Fn_get_BattleSeal; };
    ::RPG::Client::MarbleBattleSealData* get_BattleSeal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEBUFFICONCHANGEDNOTIFY_GET_BATTLESEAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBattleSealData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEBUFFICONCHANGEDNOTIFY_GET_BATTLESEAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleBattleBuffIconChangedNotify) == 0x28, "MarbleBattleBuffIconChangedNotify size mismatch");
static_assert(offsetof(MarbleBattleBuffIconChangedNotify, m_BattleSeal_k_u_BackingField) == 0x10, "MarbleBattleBuffIconChangedNotify.m_BattleSeal_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleBattleBuffIconChangedNotify, m_EntityId_k_u_BackingField) == 0x18, "MarbleBattleBuffIconChangedNotify.m_EntityId_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleBattleBuffIconChangedNotify, m_BuffId_k_u_BackingField) == 0x1C, "MarbleBattleBuffIconChangedNotify.m_BuffId_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleBattleBuffIconChangedNotify, m_Active_k_u_BackingField) == 0x20, "MarbleBattleBuffIconChangedNotify.m_Active_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
