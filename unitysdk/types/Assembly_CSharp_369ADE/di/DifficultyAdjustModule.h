#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDFCAF00)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_ISNPCDIFFICULTYADJUSTEASY_OFFSET UNITYSDK_OFFSET(0xDFC9390)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_ISRAIDDIFFICULTYADJUSTEASY_OFFSET UNITYSDK_OFFSET(0xDFC96B0)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_ISSTAGEDIFFICULTYADJUSTEASY_OFFSET UNITYSDK_OFFSET(0xDFC9860)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_GETEASYWORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xDFC99D0)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_CANRAIDADJUSTDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xDFC9760)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_CANSTAGEEVENTADJUSTDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xDFC9900)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_GETRAIDDIFFICULTYTYPE_OFFSET UNITYSDK_OFFSET(0xDFC95F0)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_GETSTAGEEVENTDIFFICULTYTYPE_OFFSET UNITYSDK_OFFSET(0xDFC9650)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_SENDRAIDDIFFICULTYUPDATEDATACSREQ_OFFSET UNITYSDK_OFFSET(0xDFC9B60)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_SENDSTAGEEVENTDIFFICULTYUPDATEDATACSREQ_OFFSET UNITYSDK_OFFSET(0xDFC9C70)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDFC9D80)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDFCA040)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDFCA240)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_SENDDIFFICULTYADJUSTMENTGETDATACSREQ_OFFSET UNITYSDK_OFFSET(0xDFCA3D0)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_ONCMDDIFFICULTYADJUSTMENTGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xDFCA490)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_ONCMDDIFFICULTYADJUSTMENTUPDATEDATASCRSP_OFFSET UNITYSDK_OFFSET(0xDFCAB00)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_ADDORREFRESHDIFFICULTYADJUSTDATA_OFFSET UNITYSDK_OFFSET(0xDFCA8F0)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_GETDIFFICULTYTYPE_OFFSET UNITYSDK_OFFSET(0xDFC9A90)
#define RPG_CLIENT_DIFFICULTYADJUSTMODULE_INITCANADJUSTMENTSTAGEEVENTIDS_OFFSET UNITYSDK_OFFSET(0xDFC9E60)

namespace RPG::Client {
namespace offsets {
struct DifficultyAdjustModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66197u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataCollections = 0x10u;
    static constexpr ::std::size_t kField_m_CanAdjustmentStageEventIDs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFCAF00u;
    static constexpr ::std::uintptr_t kRva_IsNpcDifficultyAdjustEasy = 0xDFC9390u;
    static constexpr ::std::uintptr_t kRva_IsRaidDifficultyAdjustEasy = 0xDFC96B0u;
    static constexpr ::std::uintptr_t kRva_IsStageDifficultyAdjustEasy = 0xDFC9860u;
    static constexpr ::std::uintptr_t kRva_GetEasyWorldLevel = 0xDFC99D0u;
    static constexpr ::std::uintptr_t kRva_CanRaidAdjustDifficulty = 0xDFC9760u;
    static constexpr ::std::uintptr_t kRva_CanStageEventAdjustDifficulty = 0xDFC9900u;
    static constexpr ::std::uintptr_t kRva_GetRaidDifficultyType = 0xDFC95F0u;
    static constexpr ::std::uintptr_t kRva_GetStageEventDifficultyType = 0xDFC9650u;
    static constexpr ::std::uintptr_t kRva_SendRaidDifficultyUpdateDataCsReq = 0xDFC9B60u;
    static constexpr ::std::uintptr_t kRva_SendStageEventDifficultyUpdateDataCsReq = 0xDFC9C70u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDFC9D80u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDFCA040u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDFCA240u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_SendDifficultyAdjustmentGetDataCsReq = 0xDFCA3D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdDifficultyAdjustmentGetDataScRsp = 0xDFCA490u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdDifficultyAdjustmentUpdateDataScRsp = 0xDFCAB00u;
    static constexpr ::std::uintptr_t kRva_m_AddOrRefreshDifficultyAdjustData = 0xDFCA8F0u;
    static constexpr ::std::uintptr_t kRva_GetDifficultyType = 0xDFC9A90u;
    static constexpr ::std::uintptr_t kRva_m_InitCanAdjustmentStageEventIDs = 0xDFC9E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DifficultyAdjustModule_TypeDefinitionIndex = 66197u;
#pragma pack(push, 1)
class DifficultyAdjustModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::CGOGDJKALMH, ::GCMJOOKAKGJ*>* m_DataCollections; // 0x10
    ::Il2CppObject* m_CanAdjustmentStageEventIDs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFCAF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNpcDifficultyAdjustEasy = ::System::Boolean (*)(void*, ::RPG::GameCore::NPCComponent*, const ::MethodInfo*);
    struct Hook_IsNpcDifficultyAdjustEasy { static constexpr ::std::uintptr_t rva = 0xDFC9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNpcDifficultyAdjustEasy"; using Fn = Fn_IsNpcDifficultyAdjustEasy; };
    ::System::Boolean IsNpcDifficultyAdjustEasy(::RPG::GameCore::NPCComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_ISNPCDIFFICULTYADJUSTEASY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::NPCComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_ISNPCDIFFICULTYADJUSTEASY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRaidDifficultyAdjustEasy = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRaidDifficultyAdjustEasy { static constexpr ::std::uintptr_t rva = 0xDFC96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRaidDifficultyAdjustEasy"; using Fn = Fn_IsRaidDifficultyAdjustEasy; };
    ::System::Boolean IsRaidDifficultyAdjustEasy(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_ISRAIDDIFFICULTYADJUSTEASY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_ISRAIDDIFFICULTYADJUSTEASY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsStageDifficultyAdjustEasy = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsStageDifficultyAdjustEasy { static constexpr ::std::uintptr_t rva = 0xDFC9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStageDifficultyAdjustEasy"; using Fn = Fn_IsStageDifficultyAdjustEasy; };
    ::System::Boolean IsStageDifficultyAdjustEasy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_ISSTAGEDIFFICULTYADJUSTEASY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_ISSTAGEDIFFICULTYADJUSTEASY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEasyWorldLevel = ::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEasyWorldLevel { static constexpr ::std::uintptr_t rva = 0xDFC99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEasyWorldLevel"; using Fn = Fn_GetEasyWorldLevel; };
    ::System::UInt32 GetEasyWorldLevel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_GETEASYWORLDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_GETEASYWORLDLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanRaidAdjustDifficulty = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanRaidAdjustDifficulty { static constexpr ::std::uintptr_t rva = 0xDFC9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanRaidAdjustDifficulty"; using Fn = Fn_CanRaidAdjustDifficulty; };
    ::System::Boolean CanRaidAdjustDifficulty(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_CANRAIDADJUSTDIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_CANRAIDADJUSTDIFFICULTY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanStageEventAdjustDifficulty = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanStageEventAdjustDifficulty { static constexpr ::std::uintptr_t rva = 0xDFC9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanStageEventAdjustDifficulty"; using Fn = Fn_CanStageEventAdjustDifficulty; };
    ::System::Boolean CanStageEventAdjustDifficulty(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_CANSTAGEEVENTADJUSTDIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_CANSTAGEEVENTADJUSTDIFFICULTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRaidDifficultyType = ::JNECPMMFEKP (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRaidDifficultyType { static constexpr ::std::uintptr_t rva = 0xDFC95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRaidDifficultyType"; using Fn = Fn_GetRaidDifficultyType; };
    ::JNECPMMFEKP GetRaidDifficultyType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_GETRAIDDIFFICULTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JNECPMMFEKP (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_GETRAIDDIFFICULTYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStageEventDifficultyType = ::JNECPMMFEKP (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStageEventDifficultyType { static constexpr ::std::uintptr_t rva = 0xDFC9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageEventDifficultyType"; using Fn = Fn_GetStageEventDifficultyType; };
    ::JNECPMMFEKP GetStageEventDifficultyType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_GETSTAGEEVENTDIFFICULTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JNECPMMFEKP (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_GETSTAGEEVENTDIFFICULTYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendRaidDifficultyUpdateDataCsReq = ::System::Void (*)(void*, ::System::UInt32, ::JNECPMMFEKP, const ::MethodInfo*);
    struct Hook_SendRaidDifficultyUpdateDataCsReq { static constexpr ::std::uintptr_t rva = 0xDFC9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendRaidDifficultyUpdateDataCsReq"; using Fn = Fn_SendRaidDifficultyUpdateDataCsReq; };
    ::System::Void SendRaidDifficultyUpdateDataCsReq(::System::UInt32 a1, ::JNECPMMFEKP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_SENDRAIDDIFFICULTYUPDATEDATACSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JNECPMMFEKP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_SENDRAIDDIFFICULTYUPDATEDATACSREQ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendStageEventDifficultyUpdateDataCsReq = ::System::Void (*)(void*, ::System::UInt32, ::JNECPMMFEKP, const ::MethodInfo*);
    struct Hook_SendStageEventDifficultyUpdateDataCsReq { static constexpr ::std::uintptr_t rva = 0xDFC9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendStageEventDifficultyUpdateDataCsReq"; using Fn = Fn_SendStageEventDifficultyUpdateDataCsReq; };
    ::System::Void SendStageEventDifficultyUpdateDataCsReq(::System::UInt32 a1, ::JNECPMMFEKP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_SENDSTAGEEVENTDIFFICULTYUPDATEDATACSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::JNECPMMFEKP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_SENDSTAGEEVENTDIFFICULTYUPDATEDATACSREQ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDFC9D80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDFCA040u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDFCA240u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SendDifficultyAdjustmentGetDataCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendDifficultyAdjustmentGetDataCsReq { static constexpr ::std::uintptr_t rva = 0xDFCA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendDifficultyAdjustmentGetDataCsReq"; using Fn = Fn_m_SendDifficultyAdjustmentGetDataCsReq; };
    ::System::Void m_SendDifficultyAdjustmentGetDataCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_SENDDIFFICULTYADJUSTMENTGETDATACSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_SENDDIFFICULTYADJUSTMENTGETDATACSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdDifficultyAdjustmentGetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdDifficultyAdjustmentGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xDFCA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdDifficultyAdjustmentGetDataScRsp"; using Fn = Fn_m_OnCmdDifficultyAdjustmentGetDataScRsp; };
    ::System::Void m_OnCmdDifficultyAdjustmentGetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_ONCMDDIFFICULTYADJUSTMENTGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_ONCMDDIFFICULTYADJUSTMENTGETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdDifficultyAdjustmentUpdateDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdDifficultyAdjustmentUpdateDataScRsp { static constexpr ::std::uintptr_t rva = 0xDFCAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdDifficultyAdjustmentUpdateDataScRsp"; using Fn = Fn_m_OnCmdDifficultyAdjustmentUpdateDataScRsp; };
    ::System::Void m_OnCmdDifficultyAdjustmentUpdateDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_ONCMDDIFFICULTYADJUSTMENTUPDATEDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_ONCMDDIFFICULTYADJUSTMENTUPDATEDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddOrRefreshDifficultyAdjustData = ::System::Void (*)(void*, ::AMKBFMCOIHK*, const ::MethodInfo*);
    struct Hook_m_AddOrRefreshDifficultyAdjustData { static constexpr ::std::uintptr_t rva = 0xDFCA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddOrRefreshDifficultyAdjustData"; using Fn = Fn_m_AddOrRefreshDifficultyAdjustData; };
    ::System::Void m_AddOrRefreshDifficultyAdjustData(::AMKBFMCOIHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_ADDORREFRESHDIFFICULTYADJUSTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMKBFMCOIHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_ADDORREFRESHDIFFICULTYADJUSTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDifficultyType = ::JNECPMMFEKP (*)(void*, ::CGOGDJKALMH, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDifficultyType { static constexpr ::std::uintptr_t rva = 0xDFC9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDifficultyType"; using Fn = Fn_GetDifficultyType; };
    ::JNECPMMFEKP GetDifficultyType(::CGOGDJKALMH a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_GETDIFFICULTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JNECPMMFEKP (*)(void*, ::CGOGDJKALMH, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_GETDIFFICULTYTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitCanAdjustmentStageEventIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCanAdjustmentStageEventIDs { static constexpr ::std::uintptr_t rva = 0xDFC9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCanAdjustmentStageEventIDs"; using Fn = Fn_m_InitCanAdjustmentStageEventIDs; };
    ::System::Void m_InitCanAdjustmentStageEventIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIFFICULTYADJUSTMODULE_INITCANADJUSTMENTSTAGEEVENTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIFFICULTYADJUSTMODULE_INITCANADJUSTMENTSTAGEEVENTIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DifficultyAdjustModule) == 0x20, "DifficultyAdjustModule size mismatch");
static_assert(offsetof(DifficultyAdjustModule, m_DataCollections) == 0x10, "DifficultyAdjustModule.m_DataCollections offset mismatch");
static_assert(offsetof(DifficultyAdjustModule, m_CanAdjustmentStageEventIDs) == 0x18, "DifficultyAdjustModule.m_CanAdjustmentStageEventIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
