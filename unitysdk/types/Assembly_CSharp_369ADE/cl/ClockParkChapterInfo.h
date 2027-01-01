#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE207B0)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDE20300)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_ONCHAPTERCHANGED_OFFSET UNITYSDK_OFFSET(0xDE203D0)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_CHAPTERINDEX_OFFSET UNITYSDK_OFFSET(0xDE20620)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_CHAPTERINDEX_OFFSET UNITYSDK_OFFSET(0xDE20630)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_ROUNDINDEX_OFFSET UNITYSDK_OFFSET(0xDE20640)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_ROUNDINDEX_OFFSET UNITYSDK_OFFSET(0xDE20650)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_ROUNDINFO_OFFSET UNITYSDK_OFFSET(0xDE20660)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_ROUNDINFO_OFFSET UNITYSDK_OFFSET(0xDE20670)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_TOTALROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xDE20680)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_TOTALROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xDE20690)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_CHECKPOINTINFO_OFFSET UNITYSDK_OFFSET(0xDE206A0)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_CHECKPOINTINFO_OFFSET UNITYSDK_OFFSET(0xDE206B0)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_CHECKATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xDE206C0)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_CHECKATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xDE206D0)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDE206E0)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_ROW_OFFSET UNITYSDK_OFFSET(0xDE206F0)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_CHAPTERID_OFFSET UNITYSDK_OFFSET(0xDE20700)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_ISENDCHAPTER_OFFSET UNITYSDK_OFFSET(0xDE205C0)
#define RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_ISTRUEENDING_OFFSET UNITYSDK_OFFSET(0xDE20750)

namespace RPG::Client {
namespace offsets {
struct ClockParkChapterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64048u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CheckAttribute_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RoundInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CheckPointInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ChapterIndex_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RoundIndex_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_TotalRoundCount_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE207B0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDE20300u;
    static constexpr ::std::uintptr_t kRva_m_OnChapterChanged = 0xDE203D0u;
    static constexpr ::std::uintptr_t kRva_get_ChapterIndex = 0xDE20620u;
    static constexpr ::std::uintptr_t kRva_set_ChapterIndex = 0xDE20630u;
    static constexpr ::std::uintptr_t kRva_get_RoundIndex = 0xDE20640u;
    static constexpr ::std::uintptr_t kRva_set_RoundIndex = 0xDE20650u;
    static constexpr ::std::uintptr_t kRva_get_RoundInfo = 0xDE20660u;
    static constexpr ::std::uintptr_t kRva_set_RoundInfo = 0xDE20670u;
    static constexpr ::std::uintptr_t kRva_get_TotalRoundCount = 0xDE20680u;
    static constexpr ::std::uintptr_t kRva_set_TotalRoundCount = 0xDE20690u;
    static constexpr ::std::uintptr_t kRva_get_CheckPointInfo = 0xDE206A0u;
    static constexpr ::std::uintptr_t kRva_set_CheckPointInfo = 0xDE206B0u;
    static constexpr ::std::uintptr_t kRva_get_CheckAttribute = 0xDE206C0u;
    static constexpr ::std::uintptr_t kRva_set_CheckAttribute = 0xDE206D0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xDE206E0u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xDE206F0u;
    static constexpr ::std::uintptr_t kRva_get_ChapterID = 0xDE20700u;
    static constexpr ::std::uintptr_t kRva_get_IsEndChapter = 0xDE205C0u;
    static constexpr ::std::uintptr_t kRva_get_IsTrueEnding = 0xDE20750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkChapterInfo_TypeDefinitionIndex = 64048u;
#pragma pack(push, 1)
class ClockParkChapterInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::UInt32>* m_CheckAttribute_k_u_BackingField; // 0x10
    ::RPG::Client::ClockParkRoundInfo* m_RoundInfo_k_u_BackingField; // 0x18
    ::RPG::GameCore::ClockParkChapterConfigRow* m_Row_k_u_BackingField; // 0x20
    ::RPG::Client::ClockParkCheckPointInfo* m_CheckPointInfo_k_u_BackingField; // 0x28
    ::System::Int32 m_ChapterIndex_k_u_BackingField; // 0x30
    ::System::UInt32 m_RoundIndex_k_u_BackingField; // 0x34
    ::System::Int32 m_TotalRoundCount_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE207B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDE20300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_OnChapterChanged = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnChapterChanged { static constexpr ::std::uintptr_t rva = 0xDE203D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChapterChanged"; using Fn = Fn_m_OnChapterChanged; };
    ::System::Void m_OnChapterChanged(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_ONCHAPTERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_ONCHAPTERCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChapterIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterIndex { static constexpr ::std::uintptr_t rva = 0xDE20620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterIndex"; using Fn = Fn_get_ChapterIndex; };
    ::System::Int32 get_ChapterIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_CHAPTERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_CHAPTERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChapterIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ChapterIndex { static constexpr ::std::uintptr_t rva = 0xDE20630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChapterIndex"; using Fn = Fn_set_ChapterIndex; };
    ::System::Void set_ChapterIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_CHAPTERINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_CHAPTERINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoundIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIndex { static constexpr ::std::uintptr_t rva = 0xDE20640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundIndex"; using Fn = Fn_get_RoundIndex; };
    ::System::UInt32 get_RoundIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_ROUNDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_ROUNDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoundIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoundIndex { static constexpr ::std::uintptr_t rva = 0xDE20650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoundIndex"; using Fn = Fn_set_RoundIndex; };
    ::System::Void set_RoundIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_ROUNDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_ROUNDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoundInfo = ::RPG::Client::ClockParkRoundInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundInfo { static constexpr ::std::uintptr_t rva = 0xDE20660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundInfo"; using Fn = Fn_get_RoundInfo; };
    ::RPG::Client::ClockParkRoundInfo* get_RoundInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_ROUNDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkRoundInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_ROUNDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoundInfo = ::System::Void (*)(void*, ::RPG::Client::ClockParkRoundInfo*, const ::MethodInfo*);
    struct Hook_set_RoundInfo { static constexpr ::std::uintptr_t rva = 0xDE20670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoundInfo"; using Fn = Fn_set_RoundInfo; };
    ::System::Void set_RoundInfo(::RPG::Client::ClockParkRoundInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_ROUNDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkRoundInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_ROUNDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalRoundCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalRoundCount { static constexpr ::std::uintptr_t rva = 0xDE20680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalRoundCount"; using Fn = Fn_get_TotalRoundCount; };
    ::System::Int32 get_TotalRoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_TOTALROUNDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_TOTALROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalRoundCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalRoundCount { static constexpr ::std::uintptr_t rva = 0xDE20690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalRoundCount"; using Fn = Fn_set_TotalRoundCount; };
    ::System::Void set_TotalRoundCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_TOTALROUNDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_TOTALROUNDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CheckPointInfo = ::RPG::Client::ClockParkCheckPointInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheckPointInfo { static constexpr ::std::uintptr_t rva = 0xDE206A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheckPointInfo"; using Fn = Fn_get_CheckPointInfo; };
    ::RPG::Client::ClockParkCheckPointInfo* get_CheckPointInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_CHECKPOINTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkCheckPointInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_CHECKPOINTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CheckPointInfo = ::System::Void (*)(void*, ::RPG::Client::ClockParkCheckPointInfo*, const ::MethodInfo*);
    struct Hook_set_CheckPointInfo { static constexpr ::std::uintptr_t rva = 0xDE206B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CheckPointInfo"; using Fn = Fn_set_CheckPointInfo; };
    ::System::Void set_CheckPointInfo(::RPG::Client::ClockParkCheckPointInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_CHECKPOINTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkCheckPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_CHECKPOINTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CheckAttribute = ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheckAttribute { static constexpr ::std::uintptr_t rva = 0xDE206C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheckAttribute"; using Fn = Fn_get_CheckAttribute; };
    ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::UInt32>* get_CheckAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_CHECKATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_CHECKATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CheckAttribute = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_CheckAttribute { static constexpr ::std::uintptr_t rva = 0xDE206D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CheckAttribute"; using Fn = Fn_set_CheckAttribute; };
    ::System::Void set_CheckAttribute(::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_CHECKATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_CHECKATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::ClockParkChapterConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xDE206E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::ClockParkChapterConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ClockParkChapterConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::ClockParkChapterConfigRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xDE206F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::ClockParkChapterConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ClockParkChapterConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterID { static constexpr ::std::uintptr_t rva = 0xDE20700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterID"; using Fn = Fn_get_ChapterID; };
    ::System::UInt32 get_ChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_CHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_CHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEndChapter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEndChapter { static constexpr ::std::uintptr_t rva = 0xDE205C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEndChapter"; using Fn = Fn_get_IsEndChapter; };
    ::System::Boolean get_IsEndChapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_ISENDCHAPTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_ISENDCHAPTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTrueEnding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrueEnding { static constexpr ::std::uintptr_t rva = 0xDE20750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrueEnding"; using Fn = Fn_get_IsTrueEnding; };
    ::System::Boolean get_IsTrueEnding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_ISTRUEENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKCHAPTERINFO_GET_ISTRUEENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkChapterInfo) == 0x40, "ClockParkChapterInfo size mismatch");
static_assert(offsetof(ClockParkChapterInfo, m_CheckAttribute_k_u_BackingField) == 0x10, "ClockParkChapterInfo.m_CheckAttribute_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkChapterInfo, m_RoundInfo_k_u_BackingField) == 0x18, "ClockParkChapterInfo.m_RoundInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkChapterInfo, m_Row_k_u_BackingField) == 0x20, "ClockParkChapterInfo.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkChapterInfo, m_CheckPointInfo_k_u_BackingField) == 0x28, "ClockParkChapterInfo.m_CheckPointInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkChapterInfo, m_ChapterIndex_k_u_BackingField) == 0x30, "ClockParkChapterInfo.m_ChapterIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkChapterInfo, m_RoundIndex_k_u_BackingField) == 0x34, "ClockParkChapterInfo.m_RoundIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkChapterInfo, m_TotalRoundCount_k_u_BackingField) == 0x38, "ClockParkChapterInfo.m_TotalRoundCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
