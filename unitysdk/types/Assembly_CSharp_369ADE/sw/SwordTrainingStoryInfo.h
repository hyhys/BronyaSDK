#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SWORDTRAININGSTORYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF627480)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF625660)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF625E20)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_CLEARSTORYFINISH_OFFSET UNITYSDK_OFFSET(0xF625FA0)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_SYNCSTORYINFO_OFFSET UNITYSDK_OFFSET(0xF6261B0)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_SYNCFINISHSTORY_OFFSET UNITYSDK_OFFSET(0xF626430)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_SYNCSTORYLINE_OFFSET UNITYSDK_OFFSET(0xF626650)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_SYNCFINISHEDSTORYLINE_OFFSET UNITYSDK_OFFSET(0xF626810)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_GETSTORYDATA_OFFSET UNITYSDK_OFFSET(0xF6265A0)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_GETFINISHSTORYDATALIST_OFFSET UNITYSDK_OFFSET(0xF623FC0)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_STARTSTORYBYLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xF626980)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_GETSTORYLINEDATABYSTORYLINEID_OFFSET UNITYSDK_OFFSET(0xF626B90)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_GETENDINGSTORYDATABYSTORYLINEID_OFFSET UNITYSDK_OFFSET(0xF626C90)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_GETCURRENTFINISHSTORYLINEEFFECTDESC_OFFSET UNITYSDK_OFFSET(0xF626ED0)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_INITSWORDTRAININGLINEDATALIST_OFFSET UNITYSDK_OFFSET(0xF625960)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_INITSWORDTRAININGSTORYDATADICT_OFFSET UNITYSDK_OFFSET(0xF6256C0)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_INITFINISHSTORYLINEEFFECTDESC_OFFSET UNITYSDK_OFFSET(0xF625B80)
#define RPG_CLIENT_SWORDTRAININGSTORYINFO_ONPERFORMANCEFINISH_OFFSET UNITYSDK_OFFSET(0xF627220)

namespace RPG::Client {
namespace offsets {
struct SwordTrainingStoryInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64582u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishStoryLineEffectDescDict = 0x10u;
    static constexpr ::std::size_t kField_m_FinishStoryDataList = 0x18u;
    static constexpr ::std::size_t kField_StoryLineDataList = 0x20u;
    static constexpr ::std::size_t kField_m_AllStoryDataDict = 0x28u;
    static constexpr ::std::size_t kField_m_ActiveStoryID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF627480u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF625660u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF625E20u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ClearStoryFinish = 0xF625FA0u;
    static constexpr ::std::uintptr_t kRva_SyncStoryInfo = 0xF6261B0u;
    static constexpr ::std::uintptr_t kRva_SyncFinishStory = 0xF626430u;
    static constexpr ::std::uintptr_t kRva_SyncStoryLine = 0xF626650u;
    static constexpr ::std::uintptr_t kRva_SyncFinishedStoryLine = 0xF626810u;
    static constexpr ::std::uintptr_t kRva_GetStoryData = 0xF6265A0u;
    static constexpr ::std::uintptr_t kRva_GetFinishStoryDataList = 0xF623FC0u;
    static constexpr ::std::uintptr_t kRva_StartStoryByLevelGraph = 0xF626980u;
    static constexpr ::std::uintptr_t kRva_GetStoryLineDataByStoryLineID = 0xF626B90u;
    static constexpr ::std::uintptr_t kRva_GetEndingStoryDataByStoryLineID = 0xF626C90u;
    static constexpr ::std::uintptr_t kRva_GetCurrentFinishStoryLineEffectDesc = 0xF626ED0u;
    static constexpr ::std::uintptr_t kRva_m_InitSwordTrainingLineDataList = 0xF625960u;
    static constexpr ::std::uintptr_t kRva_m_InitSwordTrainingStoryDataDict = 0xF6256C0u;
    static constexpr ::std::uintptr_t kRva_m_InitFinishStoryLineEffectDesc = 0xF625B80u;
    static constexpr ::std::uintptr_t kRva_m_OnPerformanceFinish = 0xF627220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingStoryInfo_TypeDefinitionIndex = 64582u;
#pragma pack(push, 1)
class SwordTrainingStoryInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TextID>*>* m_FinishStoryLineEffectDescDict; // 0x10
    ::Il2CppList<::RPG::Client::SwordTrainingStoryData*>* m_FinishStoryDataList; // 0x18
    ::Il2CppList<::RPG::Client::SwordTrainingStoryLineData*>* StoryLineDataList; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::SwordTrainingStoryData*>* m_AllStoryDataDict; // 0x28
    ::System::UInt32 m_ActiveStoryID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF627480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF625660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF625E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ClearStoryFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearStoryFinish { static constexpr ::std::uintptr_t rva = 0xF625FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearStoryFinish"; using Fn = Fn_ClearStoryFinish; };
    ::System::Void ClearStoryFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_CLEARSTORYFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_CLEARSTORYFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncStoryInfo = ::System::Void (*)(void*, ::HFKKEDPMKKF*, const ::MethodInfo*);
    struct Hook_SyncStoryInfo { static constexpr ::std::uintptr_t rva = 0xF6261B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncStoryInfo"; using Fn = Fn_SyncStoryInfo; };
    ::System::Void SyncStoryInfo(::HFKKEDPMKKF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_SYNCSTORYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFKKEDPMKKF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_SYNCSTORYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFinishStory = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncFinishStory { static constexpr ::std::uintptr_t rva = 0xF626430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFinishStory"; using Fn = Fn_SyncFinishStory; };
    ::System::Void SyncFinishStory(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_SYNCFINISHSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_SYNCFINISHSTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncStoryLine = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncStoryLine { static constexpr ::std::uintptr_t rva = 0xF626650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncStoryLine"; using Fn = Fn_SyncStoryLine; };
    ::System::Void SyncStoryLine(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_SYNCSTORYLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_SYNCSTORYLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFinishedStoryLine = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncFinishedStoryLine { static constexpr ::std::uintptr_t rva = 0xF626810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFinishedStoryLine"; using Fn = Fn_SyncFinishedStoryLine; };
    ::System::Void SyncFinishedStoryLine(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_SYNCFINISHEDSTORYLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_SYNCFINISHEDSTORYLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStoryData = ::RPG::Client::SwordTrainingStoryData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStoryData { static constexpr ::std::uintptr_t rva = 0xF6265A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStoryData"; using Fn = Fn_GetStoryData; };
    ::RPG::Client::SwordTrainingStoryData* GetStoryData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_GETSTORYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingStoryData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_GETSTORYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFinishStoryDataList = ::Il2CppList<::RPG::Client::SwordTrainingStoryData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishStoryDataList { static constexpr ::std::uintptr_t rva = 0xF623FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishStoryDataList"; using Fn = Fn_GetFinishStoryDataList; };
    ::Il2CppList<::RPG::Client::SwordTrainingStoryData*>* GetFinishStoryDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_GETFINISHSTORYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwordTrainingStoryData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_GETFINISHSTORYDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartStoryByLevelGraph = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartStoryByLevelGraph { static constexpr ::std::uintptr_t rva = 0xF626980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartStoryByLevelGraph"; using Fn = Fn_StartStoryByLevelGraph; };
    ::System::Void StartStoryByLevelGraph(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_STARTSTORYBYLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_STARTSTORYBYLEVELGRAPH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStoryLineDataByStoryLineID = ::RPG::Client::SwordTrainingStoryLineData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStoryLineDataByStoryLineID { static constexpr ::std::uintptr_t rva = 0xF626B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStoryLineDataByStoryLineID"; using Fn = Fn_GetStoryLineDataByStoryLineID; };
    ::RPG::Client::SwordTrainingStoryLineData* GetStoryLineDataByStoryLineID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_GETSTORYLINEDATABYSTORYLINEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTrainingStoryLineData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_GETSTORYLINEDATABYSTORYLINEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEndingStoryDataByStoryLineID = ::Il2CppList<::RPG::Client::SwordTrainingStoryData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEndingStoryDataByStoryLineID { static constexpr ::std::uintptr_t rva = 0xF626C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndingStoryDataByStoryLineID"; using Fn = Fn_GetEndingStoryDataByStoryLineID; };
    ::Il2CppList<::RPG::Client::SwordTrainingStoryData*>* GetEndingStoryDataByStoryLineID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_GETENDINGSTORYDATABYSTORYLINEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SwordTrainingStoryData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_GETENDINGSTORYDATABYSTORYLINEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentFinishStoryLineEffectDesc = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentFinishStoryLineEffectDesc { static constexpr ::std::uintptr_t rva = 0xF626ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentFinishStoryLineEffectDesc"; using Fn = Fn_GetCurrentFinishStoryLineEffectDesc; };
    ::Il2CppList<::RPG::Client::TextID>* GetCurrentFinishStoryLineEffectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_GETCURRENTFINISHSTORYLINEEFFECTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_GETCURRENTFINISHSTORYLINEEFFECTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSwordTrainingLineDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSwordTrainingLineDataList { static constexpr ::std::uintptr_t rva = 0xF625960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSwordTrainingLineDataList"; using Fn = Fn_m_InitSwordTrainingLineDataList; };
    ::System::Void m_InitSwordTrainingLineDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_INITSWORDTRAININGLINEDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_INITSWORDTRAININGLINEDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSwordTrainingStoryDataDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSwordTrainingStoryDataDict { static constexpr ::std::uintptr_t rva = 0xF6256C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSwordTrainingStoryDataDict"; using Fn = Fn_m_InitSwordTrainingStoryDataDict; };
    ::System::Void m_InitSwordTrainingStoryDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_INITSWORDTRAININGSTORYDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_INITSWORDTRAININGSTORYDATADICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFinishStoryLineEffectDesc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFinishStoryLineEffectDesc { static constexpr ::std::uintptr_t rva = 0xF625B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFinishStoryLineEffectDesc"; using Fn = Fn_m_InitFinishStoryLineEffectDesc; };
    ::System::Void m_InitFinishStoryLineEffectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_INITFINISHSTORYLINEEFFECTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_INITFINISHSTORYLINEEFFECTDESC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPerformanceFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPerformanceFinish { static constexpr ::std::uintptr_t rva = 0xF627220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPerformanceFinish"; using Fn = Fn_m_OnPerformanceFinish; };
    ::System::Void m_OnPerformanceFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAININGSTORYINFO_ONPERFORMANCEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAININGSTORYINFO_ONPERFORMANCEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingStoryInfo) == 0x38, "SwordTrainingStoryInfo size mismatch");
static_assert(offsetof(SwordTrainingStoryInfo, m_FinishStoryLineEffectDescDict) == 0x10, "SwordTrainingStoryInfo.m_FinishStoryLineEffectDescDict offset mismatch");
static_assert(offsetof(SwordTrainingStoryInfo, m_FinishStoryDataList) == 0x18, "SwordTrainingStoryInfo.m_FinishStoryDataList offset mismatch");
static_assert(offsetof(SwordTrainingStoryInfo, StoryLineDataList) == 0x20, "SwordTrainingStoryInfo.StoryLineDataList offset mismatch");
static_assert(offsetof(SwordTrainingStoryInfo, m_AllStoryDataDict) == 0x28, "SwordTrainingStoryInfo.m_AllStoryDataDict offset mismatch");
static_assert(offsetof(SwordTrainingStoryInfo, m_ActiveStoryID) == 0x30, "SwordTrainingStoryInfo.m_ActiveStoryID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
