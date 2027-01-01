#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lu/LuaBase.h"

#define XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0x161CD340)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_CREATE_OFFSET UNITYSDK_OFFSET(0x161CD310)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_ASYNCSHOWLUAPAGE_OFFSET UNITYSDK_OFFSET(0x161CD350)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_SYNCSHOWLUAPAGE_OFFSET UNITYSDK_OFFSET(0x161CD900)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_CREATELUAPAGE_OFFSET UNITYSDK_OFFSET(0x161CDEB0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_CSGC_OFFSET UNITYSDK_OFFSET(0x161CE490)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_NOTIFY_OFFSET UNITYSDK_OFFSET(0x161CE940)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_NOTIFYPACKET_OFFSET UNITYSDK_OFFSET(0x161CEE30)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_GOTO_OFFSET UNITYSDK_OFFSET(0x161CF380)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_GOTOBYTYPE_OFFSET UNITYSDK_OFFSET(0x161CF9B0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_CANGOTO_OFFSET UNITYSDK_OFFSET(0x161CFF80)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_CANGOTOBYTYPE_OFFSET UNITYSDK_OFFSET(0x161D06A0)

namespace XLua::CSObjectWrap {
namespace offsets {
struct RPGClientICsToLuaBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52956u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x161CD340u;
    static constexpr ::std::uintptr_t kRva_u_u_Create = 0x161CD310u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ICsToLua_AsyncShowLuaPage = 0x161CD350u;
    static constexpr int kSlot_RPG_Client_ICsToLua_AsyncShowLuaPage = 7;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ICsToLua_SyncShowLuaPage = 0x161CD900u;
    static constexpr int kSlot_RPG_Client_ICsToLua_SyncShowLuaPage = 8;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ICsToLua_CreateLuaPage = 0x161CDEB0u;
    static constexpr int kSlot_RPG_Client_ICsToLua_CreateLuaPage = 9;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ICsToLua_CSGc = 0x161CE490u;
    static constexpr int kSlot_RPG_Client_ICsToLua_CSGc = 10;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ICsToLua_Notify = 0x161CE940u;
    static constexpr int kSlot_RPG_Client_ICsToLua_Notify = 11;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ICsToLua_NotifyPacket = 0x161CEE30u;
    static constexpr int kSlot_RPG_Client_ICsToLua_NotifyPacket = 12;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ICsToLua_Goto = 0x161CF380u;
    static constexpr int kSlot_RPG_Client_ICsToLua_Goto = 13;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ICsToLua_GotoByType = 0x161CF9B0u;
    static constexpr int kSlot_RPG_Client_ICsToLua_GotoByType = 14;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ICsToLua_CanGoto = 0x161CFF80u;
    static constexpr int kSlot_RPG_Client_ICsToLua_CanGoto = 15;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ICsToLua_CanGotoByType = 0x161D06A0u;
    static constexpr int kSlot_RPG_Client_ICsToLua_CanGotoByType = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGClientICsToLuaBridge_TypeDefinitionIndex = 52956u;
#pragma pack(push, 1)
class RPGClientICsToLuaBridge : public ::XLua::LuaBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x161CD340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Create = ::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook_u_u_Create { static constexpr ::std::uintptr_t rva = 0x161CD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "__Create"; using Fn = Fn_u_u_Create; };
    static ::XLua::LuaBase* u_u_Create(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RPG_Client_ICsToLua_AsyncShowLuaPage = ::RPG::Client::LuaUIController* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_RPG_Client_ICsToLua_AsyncShowLuaPage { static constexpr ::std::uintptr_t rva = 0x161CD350u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RPG.Client.ICsToLua.AsyncShowLuaPage"; using Fn = Fn_RPG_Client_ICsToLua_AsyncShowLuaPage; };
    ::RPG::Client::LuaUIController* RPG_Client_ICsToLua_AsyncShowLuaPage(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_ASYNCSHOWLUAPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_ASYNCSHOWLUAPAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::LuaUIController* CallVirtual_RPG_Client_ICsToLua_AsyncShowLuaPage(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::LuaUIController*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_RPG_Client_ICsToLua_SyncShowLuaPage = ::RPG::Client::LuaUIController* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_RPG_Client_ICsToLua_SyncShowLuaPage { static constexpr ::std::uintptr_t rva = 0x161CD900u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RPG.Client.ICsToLua.SyncShowLuaPage"; using Fn = Fn_RPG_Client_ICsToLua_SyncShowLuaPage; };
    ::RPG::Client::LuaUIController* RPG_Client_ICsToLua_SyncShowLuaPage(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_SYNCSHOWLUAPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_SYNCSHOWLUAPAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::LuaUIController* CallVirtual_RPG_Client_ICsToLua_SyncShowLuaPage(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::LuaUIController*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_RPG_Client_ICsToLua_CreateLuaPage = ::RPG::Client::LuaUIController* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_RPG_Client_ICsToLua_CreateLuaPage { static constexpr ::std::uintptr_t rva = 0x161CDEB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RPG.Client.ICsToLua.CreateLuaPage"; using Fn = Fn_RPG_Client_ICsToLua_CreateLuaPage; };
    ::RPG::Client::LuaUIController* RPG_Client_ICsToLua_CreateLuaPage(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_CREATELUAPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_CREATELUAPAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::LuaUIController* CallVirtual_RPG_Client_ICsToLua_CreateLuaPage(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::LuaUIController*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_RPG_Client_ICsToLua_CSGc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ICsToLua_CSGc { static constexpr ::std::uintptr_t rva = 0x161CE490u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RPG.Client.ICsToLua.CSGc"; using Fn = Fn_RPG_Client_ICsToLua_CSGc; };
    ::System::Void RPG_Client_ICsToLua_CSGc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_CSGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_CSGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ICsToLua_CSGc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_RPG_Client_ICsToLua_Notify = ::System::Void (*)(void*, ::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RPG_Client_ICsToLua_Notify { static constexpr ::std::uintptr_t rva = 0x161CE940u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.Client.ICsToLua.Notify"; using Fn = Fn_RPG_Client_ICsToLua_Notify; };
    ::System::Void RPG_Client_ICsToLua_Notify(::RPG::Client::NotifyGroup a1, ::RPG::Client::NotifyType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_NOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyGroup, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_NOTIFY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ICsToLua_Notify(::RPG::Client::NotifyGroup a1, ::RPG::Client::NotifyType a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_RPG_Client_ICsToLua_NotifyPacket = ::System::Void (*)(void*, ::RPG::Client::NotifyGroup, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RPG_Client_ICsToLua_NotifyPacket { static constexpr ::std::uintptr_t rva = 0x161CEE30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RPG.Client.ICsToLua.NotifyPacket"; using Fn = Fn_RPG_Client_ICsToLua_NotifyPacket; };
    ::System::Void RPG_Client_ICsToLua_NotifyPacket(::RPG::Client::NotifyGroup a1, ::System::UInt16 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_NOTIFYPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyGroup, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_NOTIFYPACKET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ICsToLua_NotifyPacket(::RPG::Client::NotifyGroup a1, ::System::UInt16 a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_RPG_Client_ICsToLua_Goto = ::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_RPG_Client_ICsToLua_Goto { static constexpr ::std::uintptr_t rva = 0x161CF380u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RPG.Client.ICsToLua.Goto"; using Fn = Fn_RPG_Client_ICsToLua_Goto; };
    ::System::Boolean RPG_Client_ICsToLua_Goto(::System::UInt32 a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_GOTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_GOTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_ICsToLua_Goto(::System::UInt32 a1, ::Il2CppArray<::Il2CppObject*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_RPG_Client_ICsToLua_GotoByType = ::System::Boolean (*)(void*, ::RPG::GameCore::GotoType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_RPG_Client_ICsToLua_GotoByType { static constexpr ::std::uintptr_t rva = 0x161CF9B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RPG.Client.ICsToLua.GotoByType"; using Fn = Fn_RPG_Client_ICsToLua_GotoByType; };
    ::System::Boolean RPG_Client_ICsToLua_GotoByType(::RPG::GameCore::GotoType a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_GOTOBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GotoType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_GOTOBYTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_ICsToLua_GotoByType(::RPG::GameCore::GotoType a1, ::Il2CppArray<::Il2CppObject*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_RPG_Client_ICsToLua_CanGoto = ::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject**, ::System::Boolean*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_RPG_Client_ICsToLua_CanGoto { static constexpr ::std::uintptr_t rva = 0x161CFF80u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RPG.Client.ICsToLua.CanGoto"; using Fn = Fn_RPG_Client_ICsToLua_CanGoto; };
    ::System::Boolean RPG_Client_ICsToLua_CanGoto(::System::UInt32 a1, ::Il2CppObject** a2, ::System::Boolean* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_CANGOTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject**, ::System::Boolean*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_CANGOTO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_ICsToLua_CanGoto(::System::UInt32 a1, ::Il2CppObject** a2, ::System::Boolean* a3, ::Il2CppArray<::Il2CppObject*>* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3, a4);
    }
    using Fn_RPG_Client_ICsToLua_CanGotoByType = ::System::Boolean (*)(void*, ::RPG::GameCore::GotoType, ::Il2CppObject**, ::System::Boolean*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_RPG_Client_ICsToLua_CanGotoByType { static constexpr ::std::uintptr_t rva = 0x161D06A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "RPG.Client.ICsToLua.CanGotoByType"; using Fn = Fn_RPG_Client_ICsToLua_CanGotoByType; };
    ::System::Boolean RPG_Client_ICsToLua_CanGotoByType(::RPG::GameCore::GotoType a1, ::Il2CppObject** a2, ::System::Boolean* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_CANGOTOBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GotoType, ::Il2CppObject**, ::System::Boolean*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICSTOLUABRIDGE_RPG_CLIENT_ICSTOLUA_CANGOTOBYTYPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_ICsToLua_CanGotoByType(::RPG::GameCore::GotoType a1, ::Il2CppObject** a2, ::System::Boolean* a3, ::Il2CppArray<::Il2CppObject*>* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGClientICsToLuaBridge) == 0x20, "RPGClientICsToLuaBridge size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua::CSObjectWrap
