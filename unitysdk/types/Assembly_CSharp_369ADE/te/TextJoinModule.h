#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_TEXTJOINMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF6BADF0)
#define RPG_CLIENT_TEXTJOINMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF6B8120)
#define RPG_CLIENT_TEXTJOINMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF6B8390)
#define RPG_CLIENT_TEXTJOINMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF6B83E0)
#define RPG_CLIENT_TEXTJOINMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF6B8420)
#define RPG_CLIENT_TEXTJOINMODULE_SENDTEXTJOINQUERYCSREQ_OFFSET UNITYSDK_OFFSET(0xF6B85B0)
#define RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINSELECTION_OFFSET UNITYSDK_OFFSET(0xF6B87B0)
#define RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINSELECTIONBATCH_OFFSET UNITYSDK_OFFSET(0xF6B8AE0)
#define RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINAVATARID_OFFSET UNITYSDK_OFFSET(0xF6B8CC0)
#define RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINAVATARIDBATCH_OFFSET UNITYSDK_OFFSET(0xF6B8F40)
#define RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINCUSTOMTEXT_OFFSET UNITYSDK_OFFSET(0xF6B9120)
#define RPG_CLIENT_TEXTJOINMODULE_GETSELECTIONPROTO_OFFSET UNITYSDK_OFFSET(0xF6B88B0)
#define RPG_CLIENT_TEXTJOINMODULE_GETAVATARIDPROTO_OFFSET UNITYSDK_OFFSET(0xF6B8DC0)
#define RPG_CLIENT_TEXTJOINMODULE_GETCUSTOMTEXTPROTO_OFFSET UNITYSDK_OFFSET(0xF6B9220)
#define RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINSELECTION_PERFORMANCEREPLAY_OFFSET UNITYSDK_OFFSET(0xF6B93D0)
#define RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINAVATARID_PERFORMANCEREPLAY_OFFSET UNITYSDK_OFFSET(0xF6B9710)
#define RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINCUSTOMTEXT_PERFORMANCEREPLAY_OFFSET UNITYSDK_OFFSET(0xF6B9790)
#define RPG_CLIENT_TEXTJOINMODULE_CLEARPERFORMANCEREPLAYTEXTJOIN_OFFSET UNITYSDK_OFFSET(0xF6B9810)
#define RPG_CLIENT_TEXTJOINMODULE_UPDATETEXTJOINDATA_PERFORMANCEREPLAY_OFFSET UNITYSDK_OFFSET(0xF6B9450)
#define RPG_CLIENT_TEXTJOINMODULE_GETTEXTJOINVALUE_OFFSET UNITYSDK_OFFSET(0xF6B98A0)
#define RPG_CLIENT_TEXTJOINMODULE_ISTEXTJOINITEMIDEQUAL_OFFSET UNITYSDK_OFFSET(0xF6B9B30)
#define RPG_CLIENT_TEXTJOINMODULE_HASSERVERVALUE_OFFSET UNITYSDK_OFFSET(0xF6B9D30)
#define RPG_CLIENT_TEXTJOINMODULE_GETTEXTJOINITEMID_OFFSET UNITYSDK_OFFSET(0xF6B9ED0)
#define RPG_CLIENT_TEXTJOINMODULE_GETAVATARID_OFFSET UNITYSDK_OFFSET(0xF6BA070)
#define RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINVALUES_OFFSET UNITYSDK_OFFSET(0xF6B8A10)
#define RPG_CLIENT_TEXTJOINMODULE_ONTEXTJOINBATCHSAVESCRSP_OFFSET UNITYSDK_OFFSET(0xF6BA230)
#define RPG_CLIENT_TEXTJOINMODULE_NOTIFYSAVERESULT_OFFSET UNITYSDK_OFFSET(0xF6BA840)
#define RPG_CLIENT_TEXTJOINMODULE_ONTEXTJOINQUERYSCRSP_OFFSET UNITYSDK_OFFSET(0xF6BA950)
#define RPG_CLIENT_TEXTJOINMODULE_UPDATEDATABYSERVER_OFFSET UNITYSDK_OFFSET(0xF6BA640)
#define RPG_CLIENT_TEXTJOINMODULE_INITTEXTJOINDATA_OFFSET UNITYSDK_OFFSET(0xF6B8170)

namespace RPG::Client {
namespace offsets {
struct TextJoinModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71287u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextJoinDataDict = 0x10u;
    static constexpr ::std::size_t kField_OnTextJoinChange = 0x18u;
    static constexpr ::std::size_t kField_m_TextJoinDataDict_PerformanceReplay = 0x20u;
    static constexpr ::std::size_t kField_CurOperateID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6BADF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF6B8120u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF6B8390u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF6B83E0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF6B8420u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_SendTextJoinQueryCsReq = 0xF6B85B0u;
    static constexpr ::std::uintptr_t kRva_SetTextJoinSelection = 0xF6B87B0u;
    static constexpr ::std::uintptr_t kRva_SetTextJoinSelectionBatch = 0xF6B8AE0u;
    static constexpr ::std::uintptr_t kRva_SetTextJoinAvatarId = 0xF6B8CC0u;
    static constexpr ::std::uintptr_t kRva_SetTextJoinAvatarIdBatch = 0xF6B8F40u;
    static constexpr ::std::uintptr_t kRva_SetTextJoinCustomText = 0xF6B9120u;
    static constexpr ::std::uintptr_t kRva_m_GetSelectionProto = 0xF6B88B0u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarIDProto = 0xF6B8DC0u;
    static constexpr ::std::uintptr_t kRva_m_GetCustomTextProto = 0xF6B9220u;
    static constexpr ::std::uintptr_t kRva_SetTextJoinSelection_PerformanceReplay = 0xF6B93D0u;
    static constexpr ::std::uintptr_t kRva_SetTextJoinAvatarId_PerformanceReplay = 0xF6B9710u;
    static constexpr ::std::uintptr_t kRva_SetTextJoinCustomText_PerformanceReplay = 0xF6B9790u;
    static constexpr ::std::uintptr_t kRva_ClearPerformanceReplayTextJoin = 0xF6B9810u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTextJoinData_PerformanceReplay = 0xF6B9450u;
    static constexpr ::std::uintptr_t kRva_GetTextJoinValue = 0xF6B98A0u;
    static constexpr ::std::uintptr_t kRva_IsTextJoinItemIdEqual = 0xF6B9B30u;
    static constexpr ::std::uintptr_t kRva_HasServerValue = 0xF6B9D30u;
    static constexpr ::std::uintptr_t kRva_GetTextJoinItemId = 0xF6B9ED0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarId = 0xF6BA070u;
    static constexpr ::std::uintptr_t kRva_m_SetTextJoinValues = 0xF6B8A10u;
    static constexpr ::std::uintptr_t kRva_m_OnTextJoinBatchSaveScRsp = 0xF6BA230u;
    static constexpr ::std::uintptr_t kRva_m_NotifySaveResult = 0xF6BA840u;
    static constexpr ::std::uintptr_t kRva_m_OnTextJoinQueryScRsp = 0xF6BA950u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDataByServer = 0xF6BA640u;
    static constexpr ::std::uintptr_t kRva_m_InitTextJoinData = 0xF6B8170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextJoinModule_TypeDefinitionIndex = 71287u;
#pragma pack(push, 1)
class TextJoinModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::OCIECNDOAKF*>* m_TextJoinDataDict; // 0x10
    ::Il2CppObject* OnTextJoinChange; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::OCIECNDOAKF*>* m_TextJoinDataDict_PerformanceReplay; // 0x20
    ::System::UInt32 CurOperateID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6BADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF6B8120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF6B8390u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF6B83E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF6B8420u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_SendTextJoinQueryCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendTextJoinQueryCsReq { static constexpr ::std::uintptr_t rva = 0xF6B85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTextJoinQueryCsReq"; using Fn = Fn_SendTextJoinQueryCsReq; };
    ::System::Void SendTextJoinQueryCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_SENDTEXTJOINQUERYCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_SENDTEXTJOINQUERYCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTextJoinSelection = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTextJoinSelection { static constexpr ::std::uintptr_t rva = 0xF6B87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextJoinSelection"; using Fn = Fn_SetTextJoinSelection; };
    ::System::Void SetTextJoinSelection(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINSELECTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTextJoinSelectionBatch = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SetTextJoinSelectionBatch { static constexpr ::std::uintptr_t rva = 0xF6B8AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextJoinSelectionBatch"; using Fn = Fn_SetTextJoinSelectionBatch; };
    ::System::Void SetTextJoinSelectionBatch(::Il2CppList<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINSELECTIONBATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINSELECTIONBATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTextJoinAvatarId = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetTextJoinAvatarId { static constexpr ::std::uintptr_t rva = 0xF6B8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextJoinAvatarId"; using Fn = Fn_SetTextJoinAvatarId; };
    ::System::Void SetTextJoinAvatarId(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINAVATARID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTextJoinAvatarIdBatch = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SetTextJoinAvatarIdBatch { static constexpr ::std::uintptr_t rva = 0xF6B8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextJoinAvatarIdBatch"; using Fn = Fn_SetTextJoinAvatarIdBatch; };
    ::System::Void SetTextJoinAvatarIdBatch(::Il2CppList<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINAVATARIDBATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINAVATARIDBATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTextJoinCustomText = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTextJoinCustomText { static constexpr ::std::uintptr_t rva = 0xF6B9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextJoinCustomText"; using Fn = Fn_SetTextJoinCustomText; };
    ::System::Void SetTextJoinCustomText(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINCUSTOMTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINCUSTOMTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSelectionProto = ::JCDNAGMDELF* (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetSelectionProto { static constexpr ::std::uintptr_t rva = 0xF6B88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSelectionProto"; using Fn = Fn_m_GetSelectionProto; };
    ::JCDNAGMDELF* m_GetSelectionProto(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_GETSELECTIONPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCDNAGMDELF* (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_GETSELECTIONPROTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAvatarIDProto = ::JCDNAGMDELF* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetAvatarIDProto { static constexpr ::std::uintptr_t rva = 0xF6B8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvatarIDProto"; using Fn = Fn_m_GetAvatarIDProto; };
    ::JCDNAGMDELF* m_GetAvatarIDProto(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_GETAVATARIDPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCDNAGMDELF* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_GETAVATARIDPROTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetCustomTextProto = ::JCDNAGMDELF* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetCustomTextProto { static constexpr ::std::uintptr_t rva = 0xF6B9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCustomTextProto"; using Fn = Fn_m_GetCustomTextProto; };
    ::JCDNAGMDELF* m_GetCustomTextProto(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_GETCUSTOMTEXTPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCDNAGMDELF* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_GETCUSTOMTEXTPROTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTextJoinSelection_PerformanceReplay = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTextJoinSelection_PerformanceReplay { static constexpr ::std::uintptr_t rva = 0xF6B93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextJoinSelection_PerformanceReplay"; using Fn = Fn_SetTextJoinSelection_PerformanceReplay; };
    ::System::Void SetTextJoinSelection_PerformanceReplay(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINSELECTION_PERFORMANCEREPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINSELECTION_PERFORMANCEREPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTextJoinAvatarId_PerformanceReplay = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetTextJoinAvatarId_PerformanceReplay { static constexpr ::std::uintptr_t rva = 0xF6B9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextJoinAvatarId_PerformanceReplay"; using Fn = Fn_SetTextJoinAvatarId_PerformanceReplay; };
    ::System::Void SetTextJoinAvatarId_PerformanceReplay(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINAVATARID_PERFORMANCEREPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINAVATARID_PERFORMANCEREPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTextJoinCustomText_PerformanceReplay = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTextJoinCustomText_PerformanceReplay { static constexpr ::std::uintptr_t rva = 0xF6B9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextJoinCustomText_PerformanceReplay"; using Fn = Fn_SetTextJoinCustomText_PerformanceReplay; };
    ::System::Void SetTextJoinCustomText_PerformanceReplay(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINCUSTOMTEXT_PERFORMANCEREPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINCUSTOMTEXT_PERFORMANCEREPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearPerformanceReplayTextJoin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPerformanceReplayTextJoin { static constexpr ::std::uintptr_t rva = 0xF6B9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPerformanceReplayTextJoin"; using Fn = Fn_ClearPerformanceReplayTextJoin; };
    ::System::Void ClearPerformanceReplayTextJoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_CLEARPERFORMANCEREPLAYTEXTJOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_CLEARPERFORMANCEREPLAYTEXTJOIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateTextJoinData_PerformanceReplay = ::System::Void (*)(void*, ::System::UInt32, ::JCDNAGMDELF*, const ::MethodInfo*);
    struct Hook_m_UpdateTextJoinData_PerformanceReplay { static constexpr ::std::uintptr_t rva = 0xF6B9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTextJoinData_PerformanceReplay"; using Fn = Fn_m_UpdateTextJoinData_PerformanceReplay; };
    ::System::Void m_UpdateTextJoinData_PerformanceReplay(::System::UInt32 a1, ::JCDNAGMDELF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_UPDATETEXTJOINDATA_PERFORMANCEREPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JCDNAGMDELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_UPDATETEXTJOINDATA_PERFORMANCEREPLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTextJoinValue = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTextJoinValue { static constexpr ::std::uintptr_t rva = 0xF6B98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextJoinValue"; using Fn = Fn_GetTextJoinValue; };
    ::System::String* GetTextJoinValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_GETTEXTJOINVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_GETTEXTJOINVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTextJoinItemIdEqual = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTextJoinItemIdEqual { static constexpr ::std::uintptr_t rva = 0xF6B9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTextJoinItemIdEqual"; using Fn = Fn_IsTextJoinItemIdEqual; };
    ::System::Boolean IsTextJoinItemIdEqual(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_ISTEXTJOINITEMIDEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_ISTEXTJOINITEMIDEQUAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasServerValue = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasServerValue { static constexpr ::std::uintptr_t rva = 0xF6B9D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasServerValue"; using Fn = Fn_HasServerValue; };
    ::System::Boolean HasServerValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_HASSERVERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_HASSERVERVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTextJoinItemId = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTextJoinItemId { static constexpr ::std::uintptr_t rva = 0xF6B9ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextJoinItemId"; using Fn = Fn_GetTextJoinItemId; };
    ::System::UInt32 GetTextJoinItemId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_GETTEXTJOINITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_GETTEXTJOINITEMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarId = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarId { static constexpr ::std::uintptr_t rva = 0xF6BA070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarId"; using Fn = Fn_GetAvatarId; };
    ::System::UInt32 GetAvatarId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_GETAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_GETAVATARID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetTextJoinValues = ::System::Void (*)(void*, ::Il2CppList<::JCDNAGMDELF*>*, const ::MethodInfo*);
    struct Hook_m_SetTextJoinValues { static constexpr ::std::uintptr_t rva = 0xF6B8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTextJoinValues"; using Fn = Fn_m_SetTextJoinValues; };
    ::System::Void m_SetTextJoinValues(::Il2CppList<::JCDNAGMDELF*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::JCDNAGMDELF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_SETTEXTJOINVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTextJoinBatchSaveScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTextJoinBatchSaveScRsp { static constexpr ::std::uintptr_t rva = 0xF6BA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTextJoinBatchSaveScRsp"; using Fn = Fn_m_OnTextJoinBatchSaveScRsp; };
    ::System::Void m_OnTextJoinBatchSaveScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_ONTEXTJOINBATCHSAVESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_ONTEXTJOINBATCHSAVESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_NotifySaveResult = ::System::Void (*)(void*, ::ANIFBDMGAIC*, const ::MethodInfo*);
    struct Hook_m_NotifySaveResult { static constexpr ::std::uintptr_t rva = 0xF6BA840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifySaveResult"; using Fn = Fn_m_NotifySaveResult; };
    ::System::Void m_NotifySaveResult(::ANIFBDMGAIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_NOTIFYSAVERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANIFBDMGAIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_NOTIFYSAVERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTextJoinQueryScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTextJoinQueryScRsp { static constexpr ::std::uintptr_t rva = 0xF6BA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTextJoinQueryScRsp"; using Fn = Fn_m_OnTextJoinQueryScRsp; };
    ::System::Void m_OnTextJoinQueryScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_ONTEXTJOINQUERYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_ONTEXTJOINQUERYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateDataByServer = ::System::Void (*)(void*, ::JCDNAGMDELF*, const ::MethodInfo*);
    struct Hook_m_UpdateDataByServer { static constexpr ::std::uintptr_t rva = 0xF6BA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDataByServer"; using Fn = Fn_m_UpdateDataByServer; };
    ::System::Void m_UpdateDataByServer(::JCDNAGMDELF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_UPDATEDATABYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCDNAGMDELF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_UPDATEDATABYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitTextJoinData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTextJoinData { static constexpr ::std::uintptr_t rva = 0xF6B8170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTextJoinData"; using Fn = Fn_m_InitTextJoinData; };
    ::System::Void m_InitTextJoinData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEXTJOINMODULE_INITTEXTJOINDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEXTJOINMODULE_INITTEXTJOINDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextJoinModule) == 0x30, "TextJoinModule size mismatch");
static_assert(offsetof(TextJoinModule, m_TextJoinDataDict) == 0x10, "TextJoinModule.m_TextJoinDataDict offset mismatch");
static_assert(offsetof(TextJoinModule, OnTextJoinChange) == 0x18, "TextJoinModule.OnTextJoinChange offset mismatch");
static_assert(offsetof(TextJoinModule, m_TextJoinDataDict_PerformanceReplay) == 0x20, "TextJoinModule.m_TextJoinDataDict_PerformanceReplay offset mismatch");
static_assert(offsetof(TextJoinModule, CurOperateID) == 0x28, "TextJoinModule.CurOperateID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
