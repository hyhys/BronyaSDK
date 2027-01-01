#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE2B350)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDE2B4C0)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xDE2B5C0)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GETREACHEDENDCHAPTERCOUNT_OFFSET UNITYSDK_OFFSET(0xDE2B6D0)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_ISREACHEDTRUEENDING_OFFSET UNITYSDK_OFFSET(0xDE275D0)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_ISREACHEDFALSEENDING_OFFSET UNITYSDK_OFFSET(0xDE2B7B0)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_ISCHAPTERENDREACHED_OFFSET UNITYSDK_OFFSET(0xDE2B890)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GETCHAPTERINDEX_OFFSET UNITYSDK_OFFSET(0xDE2B950)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_INITCHAPTERSDATA_OFFSET UNITYSDK_OFFSET(0xDE2B400)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GETENDCHAPTERCOUNT_OFFSET UNITYSDK_OFFSET(0xDE2BB70)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GETCHAPTERDEPTH_OFFSET UNITYSDK_OFFSET(0xDE2BA80)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDE2BCD0)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xDE2BCE0)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xDE2BCF0)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_ISPLAYING_OFFSET UNITYSDK_OFFSET(0xDE2BD50)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_HASSCRIPTCHARACTERISTIC_OFFSET UNITYSDK_OFFSET(0xDE2BDF0)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_ISINFINITE_OFFSET UNITYSDK_OFFSET(0xDE2BEF0)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_HASSCRIPTGAMEPLAYDESC_OFFSET UNITYSDK_OFFSET(0xDE2BFA0)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_SCRIPTTYPE_OFFSET UNITYSDK_OFFSET(0xDE2C0A0)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDE2BA10)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_REACHEDCHAPTERLIST_OFFSET UNITYSDK_OFFSET(0xDE2C150)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_SET_REACHEDCHAPTERLIST_OFFSET UNITYSDK_OFFSET(0xDE2C160)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_CHAPTERLIST_OFFSET UNITYSDK_OFFSET(0xDE2C170)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_SET_CHAPTERLIST_OFFSET UNITYSDK_OFFSET(0xDE2C180)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_TOTALENDCHAPTERCOUNT_OFFSET UNITYSDK_OFFSET(0xDE2C190)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_SET_TOTALENDCHAPTERCOUNT_OFFSET UNITYSDK_OFFSET(0xDE2C1A0)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_MAXCHAPTERCOUNT_OFFSET UNITYSDK_OFFSET(0xDE2C1B0)
#define RPG_CLIENT_CLOCKPARKSCRIPTDATA_SET_MAXCHAPTERCOUNT_OFFSET UNITYSDK_OFFSET(0xDE2C1C0)

namespace RPG::Client {
namespace offsets {
struct ClockParkScriptData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64030u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReachedChapterList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_ChapterList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MaxChapterCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_TotalEndChapterCount_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE2B350u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDE2B4C0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDE2B5C0u;
    static constexpr ::std::uintptr_t kRva_GetReachedEndChapterCount = 0xDE2B6D0u;
    static constexpr ::std::uintptr_t kRva_IsReachedTrueEnding = 0xDE275D0u;
    static constexpr ::std::uintptr_t kRva_IsReachedFalseEnding = 0xDE2B7B0u;
    static constexpr ::std::uintptr_t kRva_IsChapterEndReached = 0xDE2B890u;
    static constexpr ::std::uintptr_t kRva_GetChapterIndex = 0xDE2B950u;
    static constexpr ::std::uintptr_t kRva_m_InitChaptersData = 0xDE2B400u;
    static constexpr ::std::uintptr_t kRva_m_GetEndChapterCount = 0xDE2BB70u;
    static constexpr ::std::uintptr_t kRva_m_GetChapterDepth = 0xDE2BA80u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDE2BCD0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xDE2BCE0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xDE2BCF0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlaying = 0xDE2BD50u;
    static constexpr ::std::uintptr_t kRva_get_HasScriptCharacteristic = 0xDE2BDF0u;
    static constexpr ::std::uintptr_t kRva_get_IsInfinite = 0xDE2BEF0u;
    static constexpr ::std::uintptr_t kRva_get_HasScriptGamePlayDesc = 0xDE2BFA0u;
    static constexpr ::std::uintptr_t kRva_get_ScriptType = 0xDE2C0A0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDE2BA10u;
    static constexpr ::std::uintptr_t kRva_get_ReachedChapterList = 0xDE2C150u;
    static constexpr ::std::uintptr_t kRva_set_ReachedChapterList = 0xDE2C160u;
    static constexpr ::std::uintptr_t kRva_get_ChapterList = 0xDE2C170u;
    static constexpr ::std::uintptr_t kRva_set_ChapterList = 0xDE2C180u;
    static constexpr ::std::uintptr_t kRva_get_TotalEndChapterCount = 0xDE2C190u;
    static constexpr ::std::uintptr_t kRva_set_TotalEndChapterCount = 0xDE2C1A0u;
    static constexpr ::std::uintptr_t kRva_get_MaxChapterCount = 0xDE2C1B0u;
    static constexpr ::std::uintptr_t kRva_set_MaxChapterCount = 0xDE2C1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkScriptData_TypeDefinitionIndex = 64030u;
#pragma pack(push, 1)
class ClockParkScriptData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_ReachedChapterList_k_u_BackingField; // 0x10
    ::RPG::GameCore::ClockParkScriptConfigRow* m_Row; // 0x18
    ::Il2CppList<::System::UInt32>* m_ChapterList_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::System::Int32 m_MaxChapterCount_k_u_BackingField; // 0x2C
    ::System::Int32 m_TotalEndChapterCount_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE2B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ClockParkScriptData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDE2B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ClockParkScriptData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkScriptData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DEGFFGKMFJJ*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDE2B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DEGFFGKMFJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEGFFGKMFJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetReachedEndChapterCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetReachedEndChapterCount { static constexpr ::std::uintptr_t rva = 0xDE2B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReachedEndChapterCount"; using Fn = Fn_GetReachedEndChapterCount; };
    ::System::Int32 GetReachedEndChapterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GETREACHEDENDCHAPTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GETREACHEDENDCHAPTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsReachedTrueEnding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsReachedTrueEnding { static constexpr ::std::uintptr_t rva = 0xDE275D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReachedTrueEnding"; using Fn = Fn_IsReachedTrueEnding; };
    ::System::Boolean IsReachedTrueEnding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_ISREACHEDTRUEENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_ISREACHEDTRUEENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsReachedFalseEnding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsReachedFalseEnding { static constexpr ::std::uintptr_t rva = 0xDE2B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReachedFalseEnding"; using Fn = Fn_IsReachedFalseEnding; };
    ::System::Boolean IsReachedFalseEnding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_ISREACHEDFALSEENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_ISREACHEDFALSEENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsChapterEndReached = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsChapterEndReached { static constexpr ::std::uintptr_t rva = 0xDE2B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChapterEndReached"; using Fn = Fn_IsChapterEndReached; };
    ::System::Boolean IsChapterEndReached(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_ISCHAPTERENDREACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_ISCHAPTERENDREACHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChapterIndex = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetChapterIndex { static constexpr ::std::uintptr_t rva = 0xDE2B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChapterIndex"; using Fn = Fn_GetChapterIndex; };
    ::System::Int32 GetChapterIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GETCHAPTERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GETCHAPTERINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitChaptersData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitChaptersData { static constexpr ::std::uintptr_t rva = 0xDE2B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitChaptersData"; using Fn = Fn_m_InitChaptersData; };
    ::System::Void m_InitChaptersData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_INITCHAPTERSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_INITCHAPTERSDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEndChapterCount = ::System::Int32 (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetEndChapterCount { static constexpr ::std::uintptr_t rva = 0xDE2BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEndChapterCount"; using Fn = Fn_m_GetEndChapterCount; };
    ::System::Int32 m_GetEndChapterCount(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GETENDCHAPTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GETENDCHAPTERCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetChapterDepth = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetChapterDepth { static constexpr ::std::uintptr_t rva = 0xDE2BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChapterDepth"; using Fn = Fn_m_GetChapterDepth; };
    ::System::Int32 m_GetChapterDepth(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GETCHAPTERDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GETCHAPTERDEPTH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDE2BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xDE2BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xDE2BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlaying { static constexpr ::std::uintptr_t rva = 0xDE2BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlaying"; using Fn = Fn_get_IsPlaying; };
    ::System::Boolean get_IsPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_ISPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_ISPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasScriptCharacteristic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasScriptCharacteristic { static constexpr ::std::uintptr_t rva = 0xDE2BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasScriptCharacteristic"; using Fn = Fn_get_HasScriptCharacteristic; };
    ::System::Boolean get_HasScriptCharacteristic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_HASSCRIPTCHARACTERISTIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_HASSCRIPTCHARACTERISTIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInfinite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInfinite { static constexpr ::std::uintptr_t rva = 0xDE2BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInfinite"; using Fn = Fn_get_IsInfinite; };
    ::System::Boolean get_IsInfinite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_ISINFINITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_ISINFINITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasScriptGamePlayDesc = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasScriptGamePlayDesc { static constexpr ::std::uintptr_t rva = 0xDE2BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasScriptGamePlayDesc"; using Fn = Fn_get_HasScriptGamePlayDesc; };
    ::System::Boolean get_HasScriptGamePlayDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_HASSCRIPTGAMEPLAYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_HASSCRIPTGAMEPLAYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScriptType = ::RPG::GameCore::ClockParkScriptType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScriptType { static constexpr ::std::uintptr_t rva = 0xDE2C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScriptType"; using Fn = Fn_get_ScriptType; };
    ::RPG::GameCore::ClockParkScriptType get_ScriptType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_SCRIPTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkScriptType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_SCRIPTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::ClockParkScriptConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDE2BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::ClockParkScriptConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkScriptConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReachedChapterList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReachedChapterList { static constexpr ::std::uintptr_t rva = 0xDE2C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReachedChapterList"; using Fn = Fn_get_ReachedChapterList; };
    ::Il2CppList<::System::UInt32>* get_ReachedChapterList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_REACHEDCHAPTERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_REACHEDCHAPTERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReachedChapterList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ReachedChapterList { static constexpr ::std::uintptr_t rva = 0xDE2C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReachedChapterList"; using Fn = Fn_set_ReachedChapterList; };
    ::System::Void set_ReachedChapterList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_SET_REACHEDCHAPTERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_SET_REACHEDCHAPTERLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChapterList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterList { static constexpr ::std::uintptr_t rva = 0xDE2C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterList"; using Fn = Fn_get_ChapterList; };
    ::Il2CppList<::System::UInt32>* get_ChapterList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_CHAPTERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_CHAPTERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChapterList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ChapterList { static constexpr ::std::uintptr_t rva = 0xDE2C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChapterList"; using Fn = Fn_set_ChapterList; };
    ::System::Void set_ChapterList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_SET_CHAPTERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_SET_CHAPTERLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalEndChapterCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalEndChapterCount { static constexpr ::std::uintptr_t rva = 0xDE2C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalEndChapterCount"; using Fn = Fn_get_TotalEndChapterCount; };
    ::System::Int32 get_TotalEndChapterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_TOTALENDCHAPTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_TOTALENDCHAPTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalEndChapterCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalEndChapterCount { static constexpr ::std::uintptr_t rva = 0xDE2C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalEndChapterCount"; using Fn = Fn_set_TotalEndChapterCount; };
    ::System::Void set_TotalEndChapterCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_SET_TOTALENDCHAPTERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_SET_TOTALENDCHAPTERCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxChapterCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxChapterCount { static constexpr ::std::uintptr_t rva = 0xDE2C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxChapterCount"; using Fn = Fn_get_MaxChapterCount; };
    ::System::Int32 get_MaxChapterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_MAXCHAPTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_GET_MAXCHAPTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxChapterCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxChapterCount { static constexpr ::std::uintptr_t rva = 0xDE2C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxChapterCount"; using Fn = Fn_set_MaxChapterCount; };
    ::System::Void set_MaxChapterCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSCRIPTDATA_SET_MAXCHAPTERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSCRIPTDATA_SET_MAXCHAPTERCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkScriptData) == 0x38, "ClockParkScriptData size mismatch");
static_assert(offsetof(ClockParkScriptData, m_ReachedChapterList_k_u_BackingField) == 0x10, "ClockParkScriptData.m_ReachedChapterList_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkScriptData, m_Row) == 0x18, "ClockParkScriptData.m_Row offset mismatch");
static_assert(offsetof(ClockParkScriptData, m_ChapterList_k_u_BackingField) == 0x20, "ClockParkScriptData.m_ChapterList_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkScriptData, m_ID_k_u_BackingField) == 0x28, "ClockParkScriptData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkScriptData, m_MaxChapterCount_k_u_BackingField) == 0x2C, "ClockParkScriptData.m_MaxChapterCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkScriptData, m_TotalEndChapterCount_k_u_BackingField) == 0x30, "ClockParkScriptData.m_TotalEndChapterCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
