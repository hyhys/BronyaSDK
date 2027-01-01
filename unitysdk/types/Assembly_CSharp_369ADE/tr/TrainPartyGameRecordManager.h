#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF74D110)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF74B8E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF74B920)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_ONEXITGAME_OFFSET UNITYSDK_OFFSET(0xF74B9C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_BEGINRECORDGROUP_OFFSET UNITYSDK_OFFSET(0xF74BB20)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_ENDRECORDGROUP_OFFSET UNITYSDK_OFFSET(0xF74BC00)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0xF74BA80)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_RECORDDATABYLOGINFO_OFFSET UNITYSDK_OFFSET(0xF74BE00)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_RECYCLEALLRECORDINFOFROMGROUP_OFFSET UNITYSDK_OFFSET(0xF74CAB0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_RECYCLERECORDINFO_OFFSET UNITYSDK_OFFSET(0xF74CCF0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_CREATERECORDGROUP_OFFSET UNITYSDK_OFFSET(0xF74BB70)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_CREATERECORDINFO_OFFSET UNITYSDK_OFFSET(0xF74C700)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_PUSHRECORD_OFFSET UNITYSDK_OFFSET(0xF74CA50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_GETPASSENGERNAME_OFFSET UNITYSDK_OFFSET(0xF74C840)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_GETGRIDTYPENAME_OFFSET UNITYSDK_OFFSET(0xF74C8D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_GETCARDNAME_OFFSET UNITYSDK_OFFSET(0xF74C990)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyGameRecordManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77749u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurRecordGroup = 0x10u;
    static constexpr ::std::size_t kField_m_ReuseRecordInfoQueue = 0x18u;
    static constexpr ::std::size_t kField_m_PamStaminaLowDesRatio = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF74D110u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF74B8E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF74B920u;
    static constexpr ::std::uintptr_t kRva_OnExitGame = 0xF74B9C0u;
    static constexpr ::std::uintptr_t kRva_BeginRecordGroup = 0xF74BB20u;
    static constexpr ::std::uintptr_t kRva_EndRecordGroup = 0xF74BC00u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF74BA80u;
    static constexpr ::std::uintptr_t kRva_RecordDataByLogInfo = 0xF74BE00u;
    static constexpr ::std::uintptr_t kRva_m_RecycleAllRecordInfoFromGroup = 0xF74CAB0u;
    static constexpr ::std::uintptr_t kRva_m_RecycleRecordInfo = 0xF74CCF0u;
    static constexpr ::std::uintptr_t kRva_m_CreateRecordGroup = 0xF74BB70u;
    static constexpr ::std::uintptr_t kRva_m_CreateRecordInfo = 0xF74C700u;
    static constexpr ::std::uintptr_t kRva_m_PushRecord = 0xF74CA50u;
    static constexpr ::std::uintptr_t kRva_m_GetPassengerName = 0xF74C840u;
    static constexpr ::std::uintptr_t kRva_m_GetGridTypeName = 0xF74C8D0u;
    static constexpr ::std::uintptr_t kRva_m_GetCardName = 0xF74C990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyGameRecordManager_TypeDefinitionIndex = 77749u;
#pragma pack(push, 1)
class TrainPartyGameRecordManager : public ::Il2CppObject {
public:
    ::RPG::Client::TrainParty::TrainPartyRecordGroup* m_CurRecordGroup; // 0x10
    ::Il2CppObject* m_ReuseRecordInfoQueue; // 0x18
    ::System::Int32 m_PamStaminaLowDesRatio; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF74D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF74B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF74B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnExitGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitGame { static constexpr ::std::uintptr_t rva = 0xF74B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExitGame"; using Fn = Fn_OnExitGame; };
    ::System::Void OnExitGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_ONEXITGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_ONEXITGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginRecordGroup = ::RPG::Client::TrainParty::TrainPartyRecordGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_BeginRecordGroup { static constexpr ::std::uintptr_t rva = 0xF74BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginRecordGroup"; using Fn = Fn_BeginRecordGroup; };
    ::RPG::Client::TrainParty::TrainPartyRecordGroup* BeginRecordGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_BEGINRECORDGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyRecordGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_BEGINRECORDGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EndRecordGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndRecordGroup { static constexpr ::std::uintptr_t rva = 0xF74BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndRecordGroup"; using Fn = Fn_EndRecordGroup; };
    ::System::Void EndRecordGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_ENDRECORDGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_ENDRECORDGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF74BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordDataByLogInfo = ::System::Void (*)(void*, ::CEFEIJFPCKE*, const ::MethodInfo*);
    struct Hook_RecordDataByLogInfo { static constexpr ::std::uintptr_t rva = 0xF74BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordDataByLogInfo"; using Fn = Fn_RecordDataByLogInfo; };
    ::System::Void RecordDataByLogInfo(::CEFEIJFPCKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_RECORDDATABYLOGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEFEIJFPCKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_RECORDDATABYLOGINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecycleAllRecordInfoFromGroup = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyRecordGroup*, const ::MethodInfo*);
    struct Hook_m_RecycleAllRecordInfoFromGroup { static constexpr ::std::uintptr_t rva = 0xF74CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecycleAllRecordInfoFromGroup"; using Fn = Fn_m_RecycleAllRecordInfoFromGroup; };
    ::System::Void m_RecycleAllRecordInfoFromGroup(::RPG::Client::TrainParty::TrainPartyRecordGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_RECYCLEALLRECORDINFOFROMGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyRecordGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_RECYCLEALLRECORDINFOFROMGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecycleRecordInfo = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyRecordInfo*, const ::MethodInfo*);
    struct Hook_m_RecycleRecordInfo { static constexpr ::std::uintptr_t rva = 0xF74CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecycleRecordInfo"; using Fn = Fn_m_RecycleRecordInfo; };
    ::System::Void m_RecycleRecordInfo(::RPG::Client::TrainParty::TrainPartyRecordInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_RECYCLERECORDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyRecordInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_RECYCLERECORDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateRecordGroup = ::RPG::Client::TrainParty::TrainPartyRecordGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateRecordGroup { static constexpr ::std::uintptr_t rva = 0xF74BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRecordGroup"; using Fn = Fn_m_CreateRecordGroup; };
    ::RPG::Client::TrainParty::TrainPartyRecordGroup* m_CreateRecordGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_CREATERECORDGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyRecordGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_CREATERECORDGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateRecordInfo = ::RPG::Client::TrainParty::TrainPartyRecordInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateRecordInfo { static constexpr ::std::uintptr_t rva = 0xF74C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRecordInfo"; using Fn = Fn_m_CreateRecordInfo; };
    ::RPG::Client::TrainParty::TrainPartyRecordInfo* m_CreateRecordInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_CREATERECORDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyRecordInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_CREATERECORDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PushRecord = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyRecordInfo*, const ::MethodInfo*);
    struct Hook_m_PushRecord { static constexpr ::std::uintptr_t rva = 0xF74CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PushRecord"; using Fn = Fn_m_PushRecord; };
    ::System::Void m_PushRecord(::RPG::Client::TrainParty::TrainPartyRecordInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_PUSHRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyRecordInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_PUSHRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPassengerName = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPassengerName { static constexpr ::std::uintptr_t rva = 0xF74C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPassengerName"; using Fn = Fn_m_GetPassengerName; };
    ::System::String* m_GetPassengerName(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_GETPASSENGERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_GETPASSENGERNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGridTypeName = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetGridTypeName { static constexpr ::std::uintptr_t rva = 0xF74C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGridTypeName"; using Fn = Fn_m_GetGridTypeName; };
    ::System::String* m_GetGridTypeName(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_GETGRIDTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_GETGRIDTYPENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCardName = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetCardName { static constexpr ::std::uintptr_t rva = 0xF74C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCardName"; using Fn = Fn_m_GetCardName; };
    ::System::String* m_GetCardName(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_GETCARDNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYGAMERECORDMANAGER_GETCARDNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyGameRecordManager) == 0x28, "TrainPartyGameRecordManager size mismatch");
static_assert(offsetof(TrainPartyGameRecordManager, m_CurRecordGroup) == 0x10, "TrainPartyGameRecordManager.m_CurRecordGroup offset mismatch");
static_assert(offsetof(TrainPartyGameRecordManager, m_ReuseRecordInfoQueue) == 0x18, "TrainPartyGameRecordManager.m_ReuseRecordInfoQueue offset mismatch");
static_assert(offsetof(TrainPartyGameRecordManager, m_PamStaminaLowDesRatio) == 0x20, "TrainPartyGameRecordManager.m_PamStaminaLowDesRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
