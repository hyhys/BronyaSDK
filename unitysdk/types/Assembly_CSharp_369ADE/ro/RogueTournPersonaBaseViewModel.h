#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONABASEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF43C110)
#define RPG_CLIENT_ROGUETOURNPERSONABASEVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF43C120)
#define RPG_CLIENT_ROGUETOURNPERSONABASEVIEWMODEL_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xF43C1D0)
#define RPG_CLIENT_ROGUETOURNPERSONABASEVIEWMODEL_ADDMESSAGEHANDLER_OFFSET UNITYSDK_OFFSET(0xF43C210)
#define RPG_CLIENT_ROGUETOURNPERSONABASEVIEWMODEL_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0xF43C270)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaBaseViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76254u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LuaTable = 0x10u;
    static constexpr ::std::size_t kField_m_MessageHandler = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF43C110u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF43C120u;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xF43C1D0u;
    static constexpr int kSlot_m_OnDispose = 4;
    static constexpr ::std::uintptr_t kRva_AddMessageHandler = 0xF43C210u;
    static constexpr ::std::uintptr_t kRva_m_SendMessage = 0xF43C270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaBaseViewModel_TypeDefinitionIndex = 76254u;
#pragma pack(push, 1)
class RogueTournPersonaBaseViewModel : public ::Il2CppObject {
public:
    ::XLua::LuaTable* m_LuaTable; // 0x10
    ::Il2CppObject* m_MessageHandler; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF43C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONABASEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONABASEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF43C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONABASEVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONABASEVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xF43C1D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONABASEVIEWMODEL_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONABASEVIEWMODEL_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AddMessageHandler = ::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddMessageHandler { static constexpr ::std::uintptr_t rva = 0xF43C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMessageHandler"; using Fn = Fn_AddMessageHandler; };
    ::System::Void AddMessageHandler(::XLua::LuaTable* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONABASEVIEWMODEL_ADDMESSAGEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONABASEVIEWMODEL_ADDMESSAGEHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendMessage = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendMessage { static constexpr ::std::uintptr_t rva = 0xF43C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendMessage"; using Fn = Fn_m_SendMessage; };
    ::System::Void m_SendMessage(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONABASEVIEWMODEL_SENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONABASEVIEWMODEL_SENDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaBaseViewModel) == 0x20, "RogueTournPersonaBaseViewModel size mismatch");
static_assert(offsetof(RogueTournPersonaBaseViewModel, m_LuaTable) == 0x10, "RogueTournPersonaBaseViewModel.m_LuaTable offset mismatch");
static_assert(offsetof(RogueTournPersonaBaseViewModel, m_MessageHandler) == 0x18, "RogueTournPersonaBaseViewModel.m_MessageHandler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
