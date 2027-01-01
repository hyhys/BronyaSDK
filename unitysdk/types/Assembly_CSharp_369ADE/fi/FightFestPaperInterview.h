#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE301D80)
#define RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_PAPERID_OFFSET UNITYSDK_OFFSET(0xE302A20)
#define RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_TEXTJOINITEMID_OFFSET UNITYSDK_OFFSET(0xE302A70)
#define RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xE30AB10)
#define RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE30B760)
#define RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE30B7B0)
#define RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_INFO_OFFSET UNITYSDK_OFFSET(0xE30B820)
#define RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_COMMENT_OFFSET UNITYSDK_OFFSET(0xE30B890)
#define RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_DETAIL_OFFSET UNITYSDK_OFFSET(0xE30B900)

namespace RPG::Client {
namespace offsets {
struct FightFestPaperInterview_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66810u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE301D80u;
    static constexpr ::std::uintptr_t kRva_get_PaperID = 0xE302A20u;
    static constexpr ::std::uintptr_t kRva_get_TextJoinItemID = 0xE302A70u;
    static constexpr ::std::uintptr_t kRva_get_SortWeight = 0xE30AB10u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE30B760u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE30B7B0u;
    static constexpr ::std::uintptr_t kRva_get_Info = 0xE30B820u;
    static constexpr ::std::uintptr_t kRva_get_Comment = 0xE30B890u;
    static constexpr ::std::uintptr_t kRva_get_Detail = 0xE30B900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestPaperInterview_TypeDefinitionIndex = 66810u;
#pragma pack(push, 1)
class FightFestPaperInterview : public ::Il2CppObject {
public:
    ::RPG::GameCore::FightFestPaperInterviewRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FightFestPaperInterviewRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE301D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FightFestPaperInterviewRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FightFestPaperInterviewRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PaperID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PaperID { static constexpr ::std::uintptr_t rva = 0xE302A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PaperID"; using Fn = Fn_get_PaperID; };
    ::System::UInt32 get_PaperID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_PAPERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_PAPERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextJoinItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextJoinItemID { static constexpr ::std::uintptr_t rva = 0xE302A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextJoinItemID"; using Fn = Fn_get_TextJoinItemID; };
    ::System::UInt32 get_TextJoinItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_TEXTJOINITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_TEXTJOINITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortWeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortWeight { static constexpr ::std::uintptr_t rva = 0xE30AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortWeight"; using Fn = Fn_get_SortWeight; };
    ::System::UInt32 get_SortWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_SORTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_SORTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE30B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE30B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Info = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Info { static constexpr ::std::uintptr_t rva = 0xE30B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Info"; using Fn = Fn_get_Info; };
    ::RPG::Client::TextID get_Info(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_INFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_INFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Comment = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Comment { static constexpr ::std::uintptr_t rva = 0xE30B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Comment"; using Fn = Fn_get_Comment; };
    ::RPG::Client::TextID get_Comment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_COMMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_COMMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Detail = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Detail { static constexpr ::std::uintptr_t rva = 0xE30B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Detail"; using Fn = Fn_get_Detail; };
    ::RPG::Client::TextID get_Detail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_DETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTPAPERINTERVIEW_GET_DETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestPaperInterview) == 0x18, "FightFestPaperInterview size mismatch");
static_assert(offsetof(FightFestPaperInterview, m_Row) == 0x10, "FightFestPaperInterview.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
