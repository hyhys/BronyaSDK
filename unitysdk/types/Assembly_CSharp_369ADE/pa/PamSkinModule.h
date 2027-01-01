#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_PAMSKINMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE7E200)
#define RPG_CLIENT_PAMSKINMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xEE7CD20)
#define RPG_CLIENT_PAMSKINMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEE7D2A0)
#define RPG_CLIENT_PAMSKINMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xEE7D340)
#define RPG_CLIENT_PAMSKINMODULE_ONMODULEINITREQ_OFFSET UNITYSDK_OFFSET(0xEE7D5A0)
#define RPG_CLIENT_PAMSKINMODULE_ONCMDGETPAMSKINDATASCRSP_OFFSET UNITYSDK_OFFSET(0xEE7D660)
#define RPG_CLIENT_PAMSKINMODULE_ONCMDSELECTPAMSKINSCRSP_OFFSET UNITYSDK_OFFSET(0xEE7D900)
#define RPG_CLIENT_PAMSKINMODULE_ONUNLOCKPAMSKINSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xEE7DAC0)
#define RPG_CLIENT_PAMSKINMODULE_GETPAMSKINDATA_OFFSET UNITYSDK_OFFSET(0xEE7DE00)
#define RPG_CLIENT_PAMSKINMODULE_TRYGETPAMSKINDATA_OFFSET UNITYSDK_OFFSET(0xEE7DD30)
#define RPG_CLIENT_PAMSKINMODULE_CONTAINSPAMSKINID_OFFSET UNITYSDK_OFFSET(0xEE7DF30)
#define RPG_CLIENT_PAMSKINMODULE_GETALLPAMSKINDATA_OFFSET UNITYSDK_OFFSET(0xEE7DF90)
#define RPG_CLIENT_PAMSKINMODULE_HASNEWPAMSKIN_OFFSET UNITYSDK_OFFSET(0xEE7E070)
#define RPG_CLIENT_PAMSKINMODULE_INITPAMSKINDATA_OFFSET UNITYSDK_OFFSET(0xEE7CE80)
#define RPG_CLIENT_PAMSKINMODULE_GET_CURRENTPAMSKINID_OFFSET UNITYSDK_OFFSET(0xEE7DA80)
#define RPG_CLIENT_PAMSKINMODULE_SET_CURRENTPAMSKINID_OFFSET UNITYSDK_OFFSET(0xEE7D220)
#define RPG_CLIENT_PAMSKINMODULE_GET_CURRENTPAMSKIN_OFFSET UNITYSDK_OFFSET(0xEE7E160)

namespace RPG::Client {
namespace offsets {
struct PamSkinModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69560u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllPamSkinDataDict = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentPamSkinID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE7E200u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEE7CD20u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEE7D2A0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xEE7D340u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnModuleInitReq = 0xEE7D5A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetPamSkinDataScRsp = 0xEE7D660u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSelectPamSkinScRsp = 0xEE7D900u;
    static constexpr ::std::uintptr_t kRva_m_OnUnlockPamSkinScNotify = 0xEE7DAC0u;
    static constexpr ::std::uintptr_t kRva_GetPamSkinData = 0xEE7DE00u;
    static constexpr ::std::uintptr_t kRva_TryGetPamSkinData = 0xEE7DD30u;
    static constexpr ::std::uintptr_t kRva_ContainsPamSkinID = 0xEE7DF30u;
    static constexpr ::std::uintptr_t kRva_GetAllPamSkinData = 0xEE7DF90u;
    static constexpr ::std::uintptr_t kRva_HasNewPamSkin = 0xEE7E070u;
    static constexpr ::std::uintptr_t kRva_m_InitPamSkinData = 0xEE7CE80u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPamSkinID = 0xEE7DA80u;
    static constexpr ::std::uintptr_t kRva_set_CurrentPamSkinID = 0xEE7D220u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPamSkin = 0xEE7E160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamSkinModule_TypeDefinitionIndex = 69560u;
#pragma pack(push, 1)
class PamSkinModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PamSkinData*>* m_AllPamSkinDataDict; // 0x10
    ::System::UInt32 m_CurrentPamSkinID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE7E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEE7CD20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEE7D2A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xEE7D340u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnModuleInitReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnModuleInitReq { static constexpr ::std::uintptr_t rva = 0xEE7D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModuleInitReq"; using Fn = Fn_m_OnModuleInitReq; };
    ::System::Void m_OnModuleInitReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_ONMODULEINITREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_ONMODULEINITREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdGetPamSkinDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetPamSkinDataScRsp { static constexpr ::std::uintptr_t rva = 0xEE7D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetPamSkinDataScRsp"; using Fn = Fn_m_OnCmdGetPamSkinDataScRsp; };
    ::System::Void m_OnCmdGetPamSkinDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_ONCMDGETPAMSKINDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_ONCMDGETPAMSKINDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSelectPamSkinScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSelectPamSkinScRsp { static constexpr ::std::uintptr_t rva = 0xEE7D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSelectPamSkinScRsp"; using Fn = Fn_m_OnCmdSelectPamSkinScRsp; };
    ::System::Void m_OnCmdSelectPamSkinScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_ONCMDSELECTPAMSKINSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_ONCMDSELECTPAMSKINSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnUnlockPamSkinScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUnlockPamSkinScNotify { static constexpr ::std::uintptr_t rva = 0xEE7DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUnlockPamSkinScNotify"; using Fn = Fn_m_OnUnlockPamSkinScNotify; };
    ::System::Void m_OnUnlockPamSkinScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_ONUNLOCKPAMSKINSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_ONUNLOCKPAMSKINSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPamSkinData = ::RPG::Client::PamSkinData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPamSkinData { static constexpr ::std::uintptr_t rva = 0xEE7DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPamSkinData"; using Fn = Fn_GetPamSkinData; };
    ::RPG::Client::PamSkinData* GetPamSkinData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_GETPAMSKINDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PamSkinData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_GETPAMSKINDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetPamSkinData = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PamSkinData**, const ::MethodInfo*);
    struct Hook_TryGetPamSkinData { static constexpr ::std::uintptr_t rva = 0xEE7DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPamSkinData"; using Fn = Fn_TryGetPamSkinData; };
    ::System::Boolean TryGetPamSkinData(::System::UInt32 a1, ::RPG::Client::PamSkinData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_TRYGETPAMSKINDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::PamSkinData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_TRYGETPAMSKINDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ContainsPamSkinID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsPamSkinID { static constexpr ::std::uintptr_t rva = 0xEE7DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsPamSkinID"; using Fn = Fn_ContainsPamSkinID; };
    ::System::Boolean ContainsPamSkinID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_CONTAINSPAMSKINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_CONTAINSPAMSKINID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllPamSkinData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPamSkinData { static constexpr ::std::uintptr_t rva = 0xEE7DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPamSkinData"; using Fn = Fn_GetAllPamSkinData; };
    ::Il2CppObject* GetAllPamSkinData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_GETALLPAMSKINDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_GETALLPAMSKINDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasNewPamSkin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewPamSkin { static constexpr ::std::uintptr_t rva = 0xEE7E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewPamSkin"; using Fn = Fn_HasNewPamSkin; };
    ::System::Boolean HasNewPamSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_HASNEWPAMSKIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_HASNEWPAMSKIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPamSkinData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPamSkinData { static constexpr ::std::uintptr_t rva = 0xEE7CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPamSkinData"; using Fn = Fn_m_InitPamSkinData; };
    ::System::Void m_InitPamSkinData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_INITPAMSKINDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_INITPAMSKINDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPamSkinID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPamSkinID { static constexpr ::std::uintptr_t rva = 0xEE7DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPamSkinID"; using Fn = Fn_get_CurrentPamSkinID; };
    ::System::UInt32 get_CurrentPamSkinID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_GET_CURRENTPAMSKINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_GET_CURRENTPAMSKINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentPamSkinID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentPamSkinID { static constexpr ::std::uintptr_t rva = 0xEE7D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPamSkinID"; using Fn = Fn_set_CurrentPamSkinID; };
    ::System::Void set_CurrentPamSkinID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_SET_CURRENTPAMSKINID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_SET_CURRENTPAMSKINID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentPamSkin = ::RPG::Client::PamSkinData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPamSkin { static constexpr ::std::uintptr_t rva = 0xEE7E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPamSkin"; using Fn = Fn_get_CurrentPamSkin; };
    ::RPG::Client::PamSkinData* get_CurrentPamSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMSKINMODULE_GET_CURRENTPAMSKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PamSkinData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMSKINMODULE_GET_CURRENTPAMSKIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamSkinModule) == 0x20, "PamSkinModule size mismatch");
static_assert(offsetof(PamSkinModule, m_AllPamSkinDataDict) == 0x10, "PamSkinModule.m_AllPamSkinDataDict offset mismatch");
static_assert(offsetof(PamSkinModule, m_CurrentPamSkinID) == 0x18, "PamSkinModule.m_CurrentPamSkinID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
