#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ROGUEARCADEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF35CFD0)
#define RPG_CLIENT_ROGUEARCADEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF35BA80)
#define RPG_CLIENT_ROGUEARCADEMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF35BB70)
#define RPG_CLIENT_ROGUEARCADEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF35BBC0)
#define RPG_CLIENT_ROGUEARCADEMODULE_ONROGUEADVENTUREROOMGAMEFINISH_OFFSET UNITYSDK_OFFSET(0xF35BC90)
#define RPG_CLIENT_ROGUEARCADEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF35BD60)
#define RPG_CLIENT_ROGUEARCADEMODULE_ONROGUEARCADESTARTSCRSP_OFFSET UNITYSDK_OFFSET(0xF35C020)
#define RPG_CLIENT_ROGUEARCADEMODULE_ONROGUEARCADELEAVESCRSP_OFFSET UNITYSDK_OFFSET(0xF35C2B0)
#define RPG_CLIENT_ROGUEARCADEMODULE_ONROGUEARCADERESTARTSCRSP_OFFSET UNITYSDK_OFFSET(0xF35C440)
#define RPG_CLIENT_ROGUEARCADEMODULE_ONROGUEARCADEGETINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF35C4B0)
#define RPG_CLIENT_ROGUEARCADEMODULE_SENDMODULEINITREQUEST_OFFSET UNITYSDK_OFFSET(0xF35C5B0)
#define RPG_CLIENT_ROGUEARCADEMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xF35C6A0)
#define RPG_CLIENT_ROGUEARCADEMODULE_STARTARCADE_OFFSET UNITYSDK_OFFSET(0xF35C7A0)
#define RPG_CLIENT_ROGUEARCADEMODULE_LEAVEARCADE_OFFSET UNITYSDK_OFFSET(0xF35CDE0)
#define RPG_CLIENT_ROGUEARCADEMODULE_RESTARTARCADE_OFFSET UNITYSDK_OFFSET(0xF35CEC0)
#define RPG_CLIENT_ROGUEARCADEMODULE_SWITCHSCENE_OFFSET UNITYSDK_OFFSET(0xF35C190)
#define RPG_CLIENT_ROGUEARCADEMODULE_RANDOMGETROOMID_OFFSET UNITYSDK_OFFSET(0xF35CAF0)
#define RPG_CLIENT_ROGUEARCADEMODULE_GET_CURRENTROOMDATA_OFFSET UNITYSDK_OFFSET(0xF35CFB0)
#define RPG_CLIENT_ROGUEARCADEMODULE_SET_CURRENTROOMDATA_OFFSET UNITYSDK_OFFSET(0xF35CFC0)

namespace RPG::Client {
namespace offsets {
struct RogueArcadeModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70511u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentRoomData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ValidRoomIDListCache = 0x18u;
    static constexpr ::std::size_t kField_m_LogicRandom = 0x20u;
    static constexpr ::std::size_t kField_m_AutoShowEntranceID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF35CFD0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF35BA80u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF35BB70u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF35BBC0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnRogueAdventureRoomGameFinish = 0xF35BC90u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF35BD60u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnRogueArcadeStartScRsp = 0xF35C020u;
    static constexpr ::std::uintptr_t kRva_m_OnRogueArcadeLeaveScRsp = 0xF35C2B0u;
    static constexpr ::std::uintptr_t kRva_m_OnRogueArcadeRestartScRsp = 0xF35C440u;
    static constexpr ::std::uintptr_t kRva_m_OnRogueArcadeGetInfoScRsp = 0xF35C4B0u;
    static constexpr ::std::uintptr_t kRva_SendModuleInitRequest = 0xF35C5B0u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xF35C6A0u;
    static constexpr ::std::uintptr_t kRva_StartArcade = 0xF35C7A0u;
    static constexpr ::std::uintptr_t kRva_LeaveArcade = 0xF35CDE0u;
    static constexpr ::std::uintptr_t kRva_RestartArcade = 0xF35CEC0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchScene = 0xF35C190u;
    static constexpr ::std::uintptr_t kRva_m_RandomGetRoomID = 0xF35CAF0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRoomData = 0xF35CFB0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentRoomData = 0xF35CFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueArcadeModule_TypeDefinitionIndex = 70511u;
#pragma pack(push, 1)
class RogueArcadeModule : public ::RPG::Client::BaseModule {
public:
    ::RPG::Client::RogueArcadeRoomData* m_CurrentRoomData_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_ValidRoomIDListCache; // 0x18
    ::DEEJKBIMHAA* m_LogicRandom; // 0x20
    ::System::UInt32 m_AutoShowEntranceID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF35CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF35BA80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF35BB70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF35BBC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnRogueAdventureRoomGameFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRogueAdventureRoomGameFinish { static constexpr ::std::uintptr_t rva = 0xF35BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRogueAdventureRoomGameFinish"; using Fn = Fn_m_OnRogueAdventureRoomGameFinish; };
    ::System::Void m_OnRogueAdventureRoomGameFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_ONROGUEADVENTUREROOMGAMEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_ONROGUEADVENTUREROOMGAMEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF35BD60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnRogueArcadeStartScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRogueArcadeStartScRsp { static constexpr ::std::uintptr_t rva = 0xF35C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRogueArcadeStartScRsp"; using Fn = Fn_m_OnRogueArcadeStartScRsp; };
    ::System::Void m_OnRogueArcadeStartScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_ONROGUEARCADESTARTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_ONROGUEARCADESTARTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRogueArcadeLeaveScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRogueArcadeLeaveScRsp { static constexpr ::std::uintptr_t rva = 0xF35C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRogueArcadeLeaveScRsp"; using Fn = Fn_m_OnRogueArcadeLeaveScRsp; };
    ::System::Void m_OnRogueArcadeLeaveScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_ONROGUEARCADELEAVESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_ONROGUEARCADELEAVESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRogueArcadeRestartScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRogueArcadeRestartScRsp { static constexpr ::std::uintptr_t rva = 0xF35C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRogueArcadeRestartScRsp"; using Fn = Fn_m_OnRogueArcadeRestartScRsp; };
    ::System::Void m_OnRogueArcadeRestartScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_ONROGUEARCADERESTARTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_ONROGUEARCADERESTARTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRogueArcadeGetInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRogueArcadeGetInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF35C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRogueArcadeGetInfoScRsp"; using Fn = Fn_m_OnRogueArcadeGetInfoScRsp; };
    ::System::Void m_OnRogueArcadeGetInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_ONROGUEARCADEGETINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_ONROGUEARCADEGETINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendModuleInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendModuleInitRequest { static constexpr ::std::uintptr_t rva = 0xF35C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendModuleInitRequest"; using Fn = Fn_SendModuleInitRequest; };
    ::System::Void SendModuleInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_SENDMODULEINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_SENDMODULEINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xF35C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartArcade = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartArcade { static constexpr ::std::uintptr_t rva = 0xF35C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartArcade"; using Fn = Fn_StartArcade; };
    ::System::Void StartArcade(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_STARTARCADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_STARTARCADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LeaveArcade = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LeaveArcade { static constexpr ::std::uintptr_t rva = 0xF35CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveArcade"; using Fn = Fn_LeaveArcade; };
    ::System::Void LeaveArcade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_LEAVEARCADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_LEAVEARCADE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RestartArcade = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartArcade { static constexpr ::std::uintptr_t rva = 0xF35CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartArcade"; using Fn = Fn_RestartArcade; };
    ::System::Void RestartArcade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_RESTARTARCADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_RESTARTARCADE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchScene = ::System::Void (*)(void*, ::GCPGBPNGOFF*, const ::MethodInfo*);
    struct Hook_m_SwitchScene { static constexpr ::std::uintptr_t rva = 0xF35C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchScene"; using Fn = Fn_m_SwitchScene; };
    ::System::Void m_SwitchScene(::GCPGBPNGOFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_SWITCHSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCPGBPNGOFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_SWITCHSCENE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RandomGetRoomID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RandomGetRoomID { static constexpr ::std::uintptr_t rva = 0xF35CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RandomGetRoomID"; using Fn = Fn_m_RandomGetRoomID; };
    ::System::UInt32 m_RandomGetRoomID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_RANDOMGETROOMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_RANDOMGETROOMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentRoomData = ::RPG::Client::RogueArcadeRoomData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRoomData { static constexpr ::std::uintptr_t rva = 0xF35CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRoomData"; using Fn = Fn_get_CurrentRoomData; };
    ::RPG::Client::RogueArcadeRoomData* get_CurrentRoomData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_GET_CURRENTROOMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueArcadeRoomData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_GET_CURRENTROOMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentRoomData = ::System::Void (*)(void*, ::RPG::Client::RogueArcadeRoomData*, const ::MethodInfo*);
    struct Hook_set_CurrentRoomData { static constexpr ::std::uintptr_t rva = 0xF35CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentRoomData"; using Fn = Fn_set_CurrentRoomData; };
    ::System::Void set_CurrentRoomData(::RPG::Client::RogueArcadeRoomData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEARCADEMODULE_SET_CURRENTROOMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueArcadeRoomData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEARCADEMODULE_SET_CURRENTROOMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueArcadeModule) == 0x30, "RogueArcadeModule size mismatch");
static_assert(offsetof(RogueArcadeModule, m_CurrentRoomData_k_u_BackingField) == 0x10, "RogueArcadeModule.m_CurrentRoomData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueArcadeModule, m_ValidRoomIDListCache) == 0x18, "RogueArcadeModule.m_ValidRoomIDListCache offset mismatch");
static_assert(offsetof(RogueArcadeModule, m_LogicRandom) == 0x20, "RogueArcadeModule.m_LogicRandom offset mismatch");
static_assert(offsetof(RogueArcadeModule, m_AutoShowEntranceID) == 0x28, "RogueArcadeModule.m_AutoShowEntranceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
