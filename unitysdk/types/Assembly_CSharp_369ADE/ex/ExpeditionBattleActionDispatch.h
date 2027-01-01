#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A4760)
#define RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_GET_ROUTEID_OFFSET UNITYSDK_OFFSET(0xE1A4620)
#define RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_SET_ROUTEID_OFFSET UNITYSDK_OFFSET(0xE1A4630)
#define RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_GET_ACTIONTOKEN_OFFSET UNITYSDK_OFFSET(0xE1A4640)
#define RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_SET_ACTIONTOKEN_OFFSET UNITYSDK_OFFSET(0xE1A4650)
#define RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_GET_ACTION_OFFSET UNITYSDK_OFFSET(0xE1A4660)
#define RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_SET_ACTION_OFFSET UNITYSDK_OFFSET(0xE1A4670)
#define RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_GET_ACTIONNAME_OFFSET UNITYSDK_OFFSET(0xE1A4680)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleActionDispatch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66495u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Action_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ActionToken_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RouteID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A4760u;
    static constexpr ::std::uintptr_t kRva_get_RouteID = 0xE1A4620u;
    static constexpr ::std::uintptr_t kRva_set_RouteID = 0xE1A4630u;
    static constexpr ::std::uintptr_t kRva_get_ActionToken = 0xE1A4640u;
    static constexpr ::std::uintptr_t kRva_set_ActionToken = 0xE1A4650u;
    static constexpr ::std::uintptr_t kRva_get_Action = 0xE1A4660u;
    static constexpr ::std::uintptr_t kRva_set_Action = 0xE1A4670u;
    static constexpr ::std::uintptr_t kRva_get_ActionName = 0xE1A4680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleActionDispatch_TypeDefinitionIndex = 66495u;
#pragma pack(push, 1)
class ExpeditionBattleActionDispatch : public ::Il2CppObject {
public:
    ::RPG::GameCore::BaseExpeditionBattleAction* m_Action_k_u_BackingField; // 0x10
    ::System::UInt32 m_ActionToken_k_u_BackingField; // 0x18
    ::System::UInt32 m_RouteID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A4760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteID { static constexpr ::std::uintptr_t rva = 0xE1A4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteID"; using Fn = Fn_get_RouteID; };
    ::System::UInt32 get_RouteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_GET_ROUTEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_GET_ROUTEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RouteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RouteID { static constexpr ::std::uintptr_t rva = 0xE1A4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RouteID"; using Fn = Fn_set_RouteID; };
    ::System::Void set_RouteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_SET_ROUTEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_SET_ROUTEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionToken = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionToken { static constexpr ::std::uintptr_t rva = 0xE1A4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionToken"; using Fn = Fn_get_ActionToken; };
    ::System::UInt32 get_ActionToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_GET_ACTIONTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_GET_ACTIONTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionToken = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionToken { static constexpr ::std::uintptr_t rva = 0xE1A4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionToken"; using Fn = Fn_set_ActionToken; };
    ::System::Void set_ActionToken(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_SET_ACTIONTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_SET_ACTIONTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Action = ::RPG::GameCore::BaseExpeditionBattleAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action { static constexpr ::std::uintptr_t rva = 0xE1A4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action"; using Fn = Fn_get_Action; };
    ::RPG::GameCore::BaseExpeditionBattleAction* get_Action(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_GET_ACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BaseExpeditionBattleAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_GET_ACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Action = ::System::Void (*)(void*, ::RPG::GameCore::BaseExpeditionBattleAction*, const ::MethodInfo*);
    struct Hook_set_Action { static constexpr ::std::uintptr_t rva = 0xE1A4670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Action"; using Fn = Fn_set_Action; };
    ::System::Void set_Action(::RPG::GameCore::BaseExpeditionBattleAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_SET_ACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseExpeditionBattleAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_SET_ACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionName { static constexpr ::std::uintptr_t rva = 0xE1A4680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionName"; using Fn = Fn_get_ActionName; };
    ::System::String* get_ActionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_GET_ACTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEACTIONDISPATCH_GET_ACTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleActionDispatch) == 0x20, "ExpeditionBattleActionDispatch size mismatch");
static_assert(offsetof(ExpeditionBattleActionDispatch, m_Action_k_u_BackingField) == 0x10, "ExpeditionBattleActionDispatch.m_Action_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleActionDispatch, m_ActionToken_k_u_BackingField) == 0x18, "ExpeditionBattleActionDispatch.m_ActionToken_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleActionDispatch, m_RouteID_k_u_BackingField) == 0x1C, "ExpeditionBattleActionDispatch.m_RouteID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
