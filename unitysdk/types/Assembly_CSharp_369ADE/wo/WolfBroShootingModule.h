#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_WOLFBROSHOOTINGMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF935050)
#define RPG_CLIENT_WOLFBROSHOOTINGMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF9344E0)
#define RPG_CLIENT_WOLFBROSHOOTINGMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF934630)
#define RPG_CLIENT_WOLFBROSHOOTINGMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF9346D0)
#define RPG_CLIENT_WOLFBROSHOOTINGMODULE_ONCMDGETGUNPLAYDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF934860)
#define RPG_CLIENT_WOLFBROSHOOTINGMODULE_ONCMDUPDATEGUNPLAYDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF934CA0)
#define RPG_CLIENT_WOLFBROSHOOTINGMODULE_TRYGETWOLFBROSHOOTINGBESTSCORE_OFFSET UNITYSDK_OFFSET(0xF924F60)
#define RPG_CLIENT_WOLFBROSHOOTINGMODULE_GETWOLFBROSHOOTINGBESTSCORE_OFFSET UNITYSDK_OFFSET(0xF934D60)
#define RPG_CLIENT_WOLFBROSHOOTINGMODULE_CHECKSHOOTINGLEVELISLOCKBYPRELEVEL_OFFSET UNITYSDK_OFFSET(0xF934E90)
#define RPG_CLIENT_WOLFBROSHOOTINGMODULE_SET_ISCANRESTARTGAME_OFFSET UNITYSDK_OFFSET(0xF934FC0)
#define RPG_CLIENT_WOLFBROSHOOTINGMODULE_GET_ISCANRESTARTGAME_OFFSET UNITYSDK_OFFSET(0xF935010)

namespace RPG::Client {
namespace offsets {
struct WolfBroShootingModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71427u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WolfBroShootingBestScoreDict = 0x10u;
    static constexpr ::std::size_t kField_m_IsCanRestartGame = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF935050u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF9344E0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF934630u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF9346D0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetGunPlayDataScRsp = 0xF934860u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdUpdateGunPlayDataScRsp = 0xF934CA0u;
    static constexpr ::std::uintptr_t kRva_TryGetWolfBroShootingBestScore = 0xF924F60u;
    static constexpr ::std::uintptr_t kRva_GetWolfBroShootingBestScore = 0xF934D60u;
    static constexpr ::std::uintptr_t kRva_CheckShootingLevelIsLockByPreLevel = 0xF934E90u;
    static constexpr ::std::uintptr_t kRva_set_IsCanRestartGame = 0xF934FC0u;
    static constexpr ::std::uintptr_t kRva_get_IsCanRestartGame = 0xF935010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroShootingModule_TypeDefinitionIndex = 71427u;
#pragma pack(push, 1)
class WolfBroShootingModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppObject* WolfBroShootingBestScoreDict; // 0x10
    ::System::Boolean m_IsCanRestartGame; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF935050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROSHOOTINGMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROSHOOTINGMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF9344E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROSHOOTINGMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROSHOOTINGMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF934630u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROSHOOTINGMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROSHOOTINGMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF9346D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROSHOOTINGMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROSHOOTINGMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnCmdGetGunPlayDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetGunPlayDataScRsp { static constexpr ::std::uintptr_t rva = 0xF934860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetGunPlayDataScRsp"; using Fn = Fn_m_OnCmdGetGunPlayDataScRsp; };
    ::System::Void m_OnCmdGetGunPlayDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROSHOOTINGMODULE_ONCMDGETGUNPLAYDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROSHOOTINGMODULE_ONCMDGETGUNPLAYDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdUpdateGunPlayDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdUpdateGunPlayDataScRsp { static constexpr ::std::uintptr_t rva = 0xF934CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdUpdateGunPlayDataScRsp"; using Fn = Fn_m_OnCmdUpdateGunPlayDataScRsp; };
    ::System::Void m_OnCmdUpdateGunPlayDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROSHOOTINGMODULE_ONCMDUPDATEGUNPLAYDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROSHOOTINGMODULE_ONCMDUPDATEGUNPLAYDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetWolfBroShootingBestScore = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetWolfBroShootingBestScore { static constexpr ::std::uintptr_t rva = 0xF924F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetWolfBroShootingBestScore"; using Fn = Fn_TryGetWolfBroShootingBestScore; };
    ::System::Boolean TryGetWolfBroShootingBestScore(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROSHOOTINGMODULE_TRYGETWOLFBROSHOOTINGBESTSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROSHOOTINGMODULE_TRYGETWOLFBROSHOOTINGBESTSCORE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetWolfBroShootingBestScore = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWolfBroShootingBestScore { static constexpr ::std::uintptr_t rva = 0xF934D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWolfBroShootingBestScore"; using Fn = Fn_GetWolfBroShootingBestScore; };
    ::System::UInt32 GetWolfBroShootingBestScore(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROSHOOTINGMODULE_GETWOLFBROSHOOTINGBESTSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROSHOOTINGMODULE_GETWOLFBROSHOOTINGBESTSCORE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckShootingLevelIsLockByPreLevel = ::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleWolfGunPlayLevelRow*, const ::MethodInfo*);
    struct Hook_CheckShootingLevelIsLockByPreLevel { static constexpr ::std::uintptr_t rva = 0xF934E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckShootingLevelIsLockByPreLevel"; using Fn = Fn_CheckShootingLevelIsLockByPreLevel; };
    ::System::Boolean CheckShootingLevelIsLockByPreLevel(::RPG::GameCore::MazePuzzleWolfGunPlayLevelRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROSHOOTINGMODULE_CHECKSHOOTINGLEVELISLOCKBYPRELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleWolfGunPlayLevelRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROSHOOTINGMODULE_CHECKSHOOTINGLEVELISLOCKBYPRELEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_IsCanRestartGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCanRestartGame { static constexpr ::std::uintptr_t rva = 0xF934FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCanRestartGame"; using Fn = Fn_set_IsCanRestartGame; };
    ::System::Void set_IsCanRestartGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROSHOOTINGMODULE_SET_ISCANRESTARTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROSHOOTINGMODULE_SET_ISCANRESTARTGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCanRestartGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanRestartGame { static constexpr ::std::uintptr_t rva = 0xF935010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanRestartGame"; using Fn = Fn_get_IsCanRestartGame; };
    ::System::Boolean get_IsCanRestartGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROSHOOTINGMODULE_GET_ISCANRESTARTGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROSHOOTINGMODULE_GET_ISCANRESTARTGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroShootingModule) == 0x20, "WolfBroShootingModule size mismatch");
static_assert(offsetof(WolfBroShootingModule, WolfBroShootingBestScoreDict) == 0x10, "WolfBroShootingModule.WolfBroShootingBestScoreDict offset mismatch");
static_assert(offsetof(WolfBroShootingModule, m_IsCanRestartGame) == 0x18, "WolfBroShootingModule.m_IsCanRestartGame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
