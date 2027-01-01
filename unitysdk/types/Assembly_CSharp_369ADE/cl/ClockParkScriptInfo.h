#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOCKPARKSCRIPTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE2C1D0)
#define RPG_CLIENT_CLOCKPARKSCRIPTINFO_SYNCCHAPTER_OFFSET UNITYSDK_OFFSET(0xDE2C290)
#define RPG_CLIENT_CLOCKPARKSCRIPTINFO_SYNCENDLESSSCORE_OFFSET UNITYSDK_OFFSET(0xDE2C350)
#define RPG_CLIENT_CLOCKPARKSCRIPTINFO_ISCHAPTERPASSED_OFFSET UNITYSDK_OFFSET(0xDE2C3B0)
#define RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_SCRIPTID_OFFSET UNITYSDK_OFFSET(0xDE2C730)
#define RPG_CLIENT_CLOCKPARKSCRIPTINFO_SET_SCRIPTID_OFFSET UNITYSDK_OFFSET(0xDE2C740)
#define RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_CHAPTERINFO_OFFSET UNITYSDK_OFFSET(0xDE2C750)
#define RPG_CLIENT_CLOCKPARKSCRIPTINFO_SET_CHAPTERINFO_OFFSET UNITYSDK_OFFSET(0xDE2C760)
#define RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_ISSHOWSCRIPTLOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xDE2C770)
#define RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_ISINENDLESS_OFFSET UNITYSDK_OFFSET(0xDE2C8D0)
#define RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_ENDLESSSCORE_OFFSET UNITYSDK_OFFSET(0xDE2C930)
#define RPG_CLIENT_CLOCKPARKSCRIPTINFO_SET_ENDLESSSCORE_OFFSET UNITYSDK_OFFSET(0xDE2C940)
#define RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_CHAPTERPATHLIST_OFFSET UNITYSDK_OFFSET(0xDE2C950)
#define RPG_CLIENT_CLOCKPARKSCRIPTINFO_SET_CHAPTERPATHLIST_OFFSET UNITYSDK_OFFSET(0xDE2C960)

namespace RPG::Client {
namespace offsets {
struct ClockParkScriptInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64054u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChapterPathList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChapterInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_DataRef = 0x20u;
    static constexpr ::std::size_t kField_m_EndlessScore_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ScriptID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE2C1D0u;
    static constexpr ::std::uintptr_t kRva_SyncChapter = 0xDE2C290u;
    static constexpr ::std::uintptr_t kRva_SyncEndlessScore = 0xDE2C350u;
    static constexpr ::std::uintptr_t kRva_IsChapterPassed = 0xDE2C3B0u;
    static constexpr ::std::uintptr_t kRva_get_ScriptID = 0xDE2C730u;
    static constexpr ::std::uintptr_t kRva_set_ScriptID = 0xDE2C740u;
    static constexpr ::std::uintptr_t kRva_get_ChapterInfo = 0xDE2C750u;
    static constexpr ::std::uintptr_t kRva_set_ChapterInfo = 0xDE2C760u;
    static constexpr ::std::uintptr_t kRva_get_IsShowScriptLoadingPage = 0xDE2C770u;
    static constexpr ::std::uintptr_t kRva_get_IsInEndless = 0xDE2C8D0u;
    static constexpr ::std::uintptr_t kRva_get_EndlessScore = 0xDE2C930u;
    static constexpr ::std::uintptr_t kRva_set_EndlessScore = 0xDE2C940u;
    static constexpr ::std::uintptr_t kRva_get_ChapterPathList = 0xDE2C950u;
    static constexpr ::std::uintptr_t kRva_set_ChapterPathList = 0xDE2C960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkScriptInfo_TypeDefinitionIndex = 64054u;
#pragma pack(push, 1)
class ClockParkScriptInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ChapterPathList_k_u_BackingField; // 0x10
    ::RPG::Client::ClockParkChapterInfo* m_ChapterInfo_k_u_BackingField; // 0x18
    ::RPG::Client::ClockParkScriptData* DataRef; // 0x20
    ::System::UInt32 m_EndlessScore_k_u_BackingField; // 0x28
    ::System::UInt32 m_ScriptID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE2C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncChapter = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncChapter { static constexpr ::std::uintptr_t rva = 0xDE2C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncChapter"; using Fn = Fn_SyncChapter; };
    ::System::Void SyncChapter(::System::UInt32 a1, ::Il2CppObject* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTINFO_SYNCCHAPTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTINFO_SYNCCHAPTER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SyncEndlessScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncEndlessScore { static constexpr ::std::uintptr_t rva = 0xDE2C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncEndlessScore"; using Fn = Fn_SyncEndlessScore; };
    ::System::Void SyncEndlessScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTINFO_SYNCENDLESSSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTINFO_SYNCENDLESSSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsChapterPassed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsChapterPassed { static constexpr ::std::uintptr_t rva = 0xDE2C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChapterPassed"; using Fn = Fn_IsChapterPassed; };
    ::System::Boolean IsChapterPassed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTINFO_ISCHAPTERPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTINFO_ISCHAPTERPASSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScriptID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScriptID { static constexpr ::std::uintptr_t rva = 0xDE2C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScriptID"; using Fn = Fn_get_ScriptID; };
    ::System::UInt32 get_ScriptID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_SCRIPTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_SCRIPTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScriptID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ScriptID { static constexpr ::std::uintptr_t rva = 0xDE2C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScriptID"; using Fn = Fn_set_ScriptID; };
    ::System::Void set_ScriptID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTINFO_SET_SCRIPTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTINFO_SET_SCRIPTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChapterInfo = ::RPG::Client::ClockParkChapterInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterInfo { static constexpr ::std::uintptr_t rva = 0xDE2C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterInfo"; using Fn = Fn_get_ChapterInfo; };
    ::RPG::Client::ClockParkChapterInfo* get_ChapterInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_CHAPTERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkChapterInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_CHAPTERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChapterInfo = ::System::Void (*)(void*, ::RPG::Client::ClockParkChapterInfo*, const ::MethodInfo*);
    struct Hook_set_ChapterInfo { static constexpr ::std::uintptr_t rva = 0xDE2C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChapterInfo"; using Fn = Fn_set_ChapterInfo; };
    ::System::Void set_ChapterInfo(::RPG::Client::ClockParkChapterInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTINFO_SET_CHAPTERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkChapterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTINFO_SET_CHAPTERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowScriptLoadingPage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowScriptLoadingPage { static constexpr ::std::uintptr_t rva = 0xDE2C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowScriptLoadingPage"; using Fn = Fn_get_IsShowScriptLoadingPage; };
    ::System::Boolean get_IsShowScriptLoadingPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_ISSHOWSCRIPTLOADINGPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_ISSHOWSCRIPTLOADINGPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInEndless = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInEndless { static constexpr ::std::uintptr_t rva = 0xDE2C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInEndless"; using Fn = Fn_get_IsInEndless; };
    ::System::Boolean get_IsInEndless(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_ISINENDLESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_ISINENDLESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndlessScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndlessScore { static constexpr ::std::uintptr_t rva = 0xDE2C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndlessScore"; using Fn = Fn_get_EndlessScore; };
    ::System::UInt32 get_EndlessScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_ENDLESSSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_ENDLESSSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndlessScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EndlessScore { static constexpr ::std::uintptr_t rva = 0xDE2C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndlessScore"; using Fn = Fn_set_EndlessScore; };
    ::System::Void set_EndlessScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTINFO_SET_ENDLESSSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTINFO_SET_ENDLESSSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChapterPathList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterPathList { static constexpr ::std::uintptr_t rva = 0xDE2C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterPathList"; using Fn = Fn_get_ChapterPathList; };
    ::Il2CppObject* get_ChapterPathList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_CHAPTERPATHLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTINFO_GET_CHAPTERPATHLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChapterPathList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ChapterPathList { static constexpr ::std::uintptr_t rva = 0xDE2C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChapterPathList"; using Fn = Fn_set_ChapterPathList; };
    ::System::Void set_ChapterPathList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTINFO_SET_CHAPTERPATHLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTINFO_SET_CHAPTERPATHLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkScriptInfo) == 0x30, "ClockParkScriptInfo size mismatch");
static_assert(offsetof(ClockParkScriptInfo, m_ChapterPathList_k_u_BackingField) == 0x10, "ClockParkScriptInfo.m_ChapterPathList_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkScriptInfo, m_ChapterInfo_k_u_BackingField) == 0x18, "ClockParkScriptInfo.m_ChapterInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkScriptInfo, DataRef) == 0x20, "ClockParkScriptInfo.DataRef offset mismatch");
static_assert(offsetof(ClockParkScriptInfo, m_EndlessScore_k_u_BackingField) == 0x28, "ClockParkScriptInfo.m_EndlessScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkScriptInfo, m_ScriptID_k_u_BackingField) == 0x2C, "ClockParkScriptInfo.m_ScriptID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
