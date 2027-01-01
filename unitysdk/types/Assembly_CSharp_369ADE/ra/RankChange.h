#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_RANKCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF26FAC0)
#define RPG_CLIENT_RANKCHANGE_GET_RANK_OFFSET UNITYSDK_OFFSET(0xF26FAD0)
#define RPG_CLIENT_RANKCHANGE_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF26FB20)
#define RPG_CLIENT_RANKCHANGE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF26FB70)
#define RPG_CLIENT_RANKCHANGE_GET_DESCBEFORE_OFFSET UNITYSDK_OFFSET(0xF26FC10)
#define RPG_CLIENT_RANKCHANGE_GET_DESCAFTER_OFFSET UNITYSDK_OFFSET(0xF26FD40)
#define RPG_CLIENT_RANKCHANGE_GETCOMMENTS_OFFSET UNITYSDK_OFFSET(0xF26FE70)

namespace RPG::Client {
namespace offsets {
struct RankChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65082u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AfterRank = 0x10u;
    static constexpr ::std::size_t kField_BeforeRank = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF26FAC0u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xF26FAD0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF26FB20u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF26FB70u;
    static constexpr ::std::uintptr_t kRva_get_DescBefore = 0xF26FC10u;
    static constexpr ::std::uintptr_t kRva_get_DescAfter = 0xF26FD40u;
    static constexpr ::std::uintptr_t kRva_GetComments = 0xF26FE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RankChange_TypeDefinitionIndex = 65082u;
#pragma pack(push, 1)
class RankChange : public ::Il2CppObject {
public:
    ::RPG::GameCore::AvatarRankConfigRow* AfterRank; // 0x10
    ::RPG::GameCore::AvatarRankConfigRow* BeforeRank; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarRankConfigRow*, ::RPG::GameCore::AvatarRankConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF26FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarRankConfigRow* a1, ::RPG::GameCore::AvatarRankConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANKCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarRankConfigRow*, ::RPG::GameCore::AvatarRankConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANKCHANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xF26FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANKCHANGE_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANKCHANGE_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF26FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANKCHANGE_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANKCHANGE_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF26FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANKCHANGE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANKCHANGE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescBefore = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescBefore { static constexpr ::std::uintptr_t rva = 0xF26FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescBefore"; using Fn = Fn_get_DescBefore; };
    ::RPG::Client::TextID get_DescBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANKCHANGE_GET_DESCBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANKCHANGE_GET_DESCBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescAfter = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescAfter { static constexpr ::std::uintptr_t rva = 0xF26FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescAfter"; using Fn = Fn_get_DescAfter; };
    ::RPG::Client::TextID get_DescAfter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANKCHANGE_GET_DESCAFTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANKCHANGE_GET_DESCAFTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComments = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComments { static constexpr ::std::uintptr_t rva = 0xF26FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComments"; using Fn = Fn_GetComments; };
    ::Il2CppList<::RPG::Client::TextID>* GetComments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANKCHANGE_GETCOMMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANKCHANGE_GETCOMMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RankChange) == 0x20, "RankChange size mismatch");
static_assert(offsetof(RankChange, AfterRank) == 0x10, "RankChange.AfterRank offset mismatch");
static_assert(offsetof(RankChange, BeforeRank) == 0x18, "RankChange.BeforeRank offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
