#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SWITCHMASCOTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF604710)
#define RPG_CLIENT_SWITCHMASCOTMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF602D00)
#define RPG_CLIENT_SWITCHMASCOTMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF6030B0)
#define RPG_CLIENT_SWITCHMASCOTMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF603150)
#define RPG_CLIENT_SWITCHMASCOTMODULE_GETPUZZLECOLLECTCOINCNT_OFFSET UNITYSDK_OFFSET(0xF6032E0)
#define RPG_CLIENT_SWITCHMASCOTMODULE_GETPUZZLETOTALCOINCNT_OFFSET UNITYSDK_OFFSET(0xF6035E0)
#define RPG_CLIENT_SWITCHMASCOTMODULE_FIRESHOWCHESTEVENT_OFFSET UNITYSDK_OFFSET(0xF6036B0)
#define RPG_CLIENT_SWITCHMASCOTMODULE_GETSWITCHMASCOTPUZZLEDATA_OFFSET UNITYSDK_OFFSET(0xF6033A0)
#define RPG_CLIENT_SWITCHMASCOTMODULE_FIRESHOWCHESTEVENT_OFFSET_2 UNITYSDK_OFFSET(0xF603760)
#define RPG_CLIENT_SWITCHMASCOTMODULE_SENDGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF603960)
#define RPG_CLIENT_SWITCHMASCOTMODULE_ONGETSWITCHMASCOTDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF603A70)
#define RPG_CLIENT_SWITCHMASCOTMODULE_ONSWITCHMASCOTUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF603F10)
#define RPG_CLIENT_SWITCHMASCOTMODULE_INITSWITCHMASCOTPUZZLEDATA_OFFSET UNITYSDK_OFFSET(0xF602DE0)
#define RPG_CLIENT_SWITCHMASCOTMODULE_NOTIFYTOAST_OFFSET UNITYSDK_OFFSET(0xF604580)

namespace RPG::Client {
namespace offsets {
struct SwitchMascotModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71160u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SwitchMascotPuzzleDataDict = 0x10u;
    static constexpr ::std::size_t kField_m_GET_COIN_TEXT_ID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF604710u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF602D00u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF6030B0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF603150u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_GetPuzzleCollectCoinCnt = 0xF6032E0u;
    static constexpr ::std::uintptr_t kRva_GetPuzzleTotalCoinCnt = 0xF6035E0u;
    static constexpr ::std::uintptr_t kRva_FireShowChestEvent = 0xF6036B0u;
    static constexpr ::std::uintptr_t kRva_m_GetSwitchMascotPuzzleData = 0xF6033A0u;
    static constexpr ::std::uintptr_t kRva_m_FireShowChestEvent = 0xF603760u;
    static constexpr ::std::uintptr_t kRva_m_SendGetDataScRsp = 0xF603960u;
    static constexpr ::std::uintptr_t kRva_m_OnGetSwitchMascotDataScRsp = 0xF603A70u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchMascotUpdateScNotify = 0xF603F10u;
    static constexpr ::std::uintptr_t kRva_m_InitSwitchMascotPuzzleData = 0xF602DE0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyToast = 0xF604580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchMascotModule_TypeDefinitionIndex = 71160u;
#pragma pack(push, 1)
class SwitchMascotModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::BIJBAKCALII*>* SwitchMascotPuzzleDataDict; // 0x10
    ::RPG::Client::TextID m_GET_COIN_TEXT_ID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF604710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF602D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF6030B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF603150u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetPuzzleCollectCoinCnt = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPuzzleCollectCoinCnt { static constexpr ::std::uintptr_t rva = 0xF6032E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPuzzleCollectCoinCnt"; using Fn = Fn_GetPuzzleCollectCoinCnt; };
    ::System::UInt32 GetPuzzleCollectCoinCnt(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTMODULE_GETPUZZLECOLLECTCOINCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTMODULE_GETPUZZLECOLLECTCOINCNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetPuzzleTotalCoinCnt = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPuzzleTotalCoinCnt { static constexpr ::std::uintptr_t rva = 0xF6035E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPuzzleTotalCoinCnt"; using Fn = Fn_GetPuzzleTotalCoinCnt; };
    ::System::UInt32 GetPuzzleTotalCoinCnt(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTMODULE_GETPUZZLETOTALCOINCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTMODULE_GETPUZZLETOTALCOINCNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FireShowChestEvent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FireShowChestEvent { static constexpr ::std::uintptr_t rva = 0xF6036B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireShowChestEvent"; using Fn = Fn_FireShowChestEvent; };
    ::System::Void FireShowChestEvent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTMODULE_FIRESHOWCHESTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTMODULE_FIRESHOWCHESTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSwitchMascotPuzzleData = ::BIJBAKCALII* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetSwitchMascotPuzzleData { static constexpr ::std::uintptr_t rva = 0xF6033A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSwitchMascotPuzzleData"; using Fn = Fn_m_GetSwitchMascotPuzzleData; };
    ::BIJBAKCALII* m_GetSwitchMascotPuzzleData(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTMODULE_GETSWITCHMASCOTPUZZLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIJBAKCALII* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTMODULE_GETSWITCHMASCOTPUZZLEDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_FireShowChestEvent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FireShowChestEvent { static constexpr ::std::uintptr_t rva = 0xF603760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FireShowChestEvent"; using Fn = Fn_m_FireShowChestEvent; };
    ::System::Void m_FireShowChestEvent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTMODULE_FIRESHOWCHESTEVENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTMODULE_FIRESHOWCHESTEVENT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGetDataScRsp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xF603960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendGetDataScRsp"; using Fn = Fn_m_SendGetDataScRsp; };
    ::System::Void m_SendGetDataScRsp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTMODULE_SENDGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTMODULE_SENDGETDATASCRSP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetSwitchMascotDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetSwitchMascotDataScRsp { static constexpr ::std::uintptr_t rva = 0xF603A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetSwitchMascotDataScRsp"; using Fn = Fn_m_OnGetSwitchMascotDataScRsp; };
    ::System::Void m_OnGetSwitchMascotDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTMODULE_ONGETSWITCHMASCOTDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTMODULE_ONGETSWITCHMASCOTDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSwitchMascotUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSwitchMascotUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xF603F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchMascotUpdateScNotify"; using Fn = Fn_m_OnSwitchMascotUpdateScNotify; };
    ::System::Void m_OnSwitchMascotUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTMODULE_ONSWITCHMASCOTUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTMODULE_ONSWITCHMASCOTUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitSwitchMascotPuzzleData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSwitchMascotPuzzleData { static constexpr ::std::uintptr_t rva = 0xF602DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSwitchMascotPuzzleData"; using Fn = Fn_m_InitSwitchMascotPuzzleData; };
    ::System::Void m_InitSwitchMascotPuzzleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTMODULE_INITSWITCHMASCOTPUZZLEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTMODULE_INITSWITCHMASCOTPUZZLEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyToast = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_NotifyToast { static constexpr ::std::uintptr_t rva = 0xF604580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyToast"; using Fn = Fn_m_NotifyToast; };
    ::System::Void m_NotifyToast(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHMASCOTMODULE_NOTIFYTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHMASCOTMODULE_NOTIFYTOAST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchMascotModule) == 0x28, "SwitchMascotModule size mismatch");
static_assert(offsetof(SwitchMascotModule, SwitchMascotPuzzleDataDict) == 0x10, "SwitchMascotModule.SwitchMascotPuzzleDataDict offset mismatch");
static_assert(offsetof(SwitchMascotModule, m_GET_COIN_TEXT_ID) == 0x18, "SwitchMascotModule.m_GET_COIN_TEXT_ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
