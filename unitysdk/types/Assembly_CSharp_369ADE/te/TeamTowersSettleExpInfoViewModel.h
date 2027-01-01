#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF6A46D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_GET_EXPNUMVISIBLE_OFFSET UNITYSDK_OFFSET(0xF6A8220)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_GET_EXP_OFFSET UNITYSDK_OFFSET(0xF6A8280)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_GET_SOURCEID_OFFSET UNITYSDK_OFFSET(0xF6A82D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF6A8320)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_GET_PARAM_OFFSET UNITYSDK_OFFSET(0xF6A8390)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersSettleExpInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83754u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SettleExpInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6A46D0u;
    static constexpr ::std::uintptr_t kRva_get_ExpNumVisible = 0xF6A8220u;
    static constexpr ::std::uintptr_t kRva_get_Exp = 0xF6A8280u;
    static constexpr ::std::uintptr_t kRva_get_SourceID = 0xF6A82D0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF6A8320u;
    static constexpr ::std::uintptr_t kRva_get_Param = 0xF6A8390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersSettleExpInfoViewModel_TypeDefinitionIndex = 83754u;
#pragma pack(push, 1)
class TeamTowersSettleExpInfoViewModel : public ::Il2CppObject {
public:
    ::DCIAAMADOGH* m_SettleExpInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DCIAAMADOGH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6A46D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DCIAAMADOGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCIAAMADOGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpNumVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpNumVisible { static constexpr ::std::uintptr_t rva = 0xF6A8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpNumVisible"; using Fn = Fn_get_ExpNumVisible; };
    ::System::Boolean get_ExpNumVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_GET_EXPNUMVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_GET_EXPNUMVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Exp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exp { static constexpr ::std::uintptr_t rva = 0xF6A8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Exp"; using Fn = Fn_get_Exp; };
    ::System::UInt32 get_Exp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_GET_EXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_GET_EXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceID { static constexpr ::std::uintptr_t rva = 0xF6A82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceID"; using Fn = Fn_get_SourceID; };
    ::System::UInt32 get_SourceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_GET_SOURCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_GET_SOURCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF6A8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param { static constexpr ::std::uintptr_t rva = 0xF6A8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param"; using Fn = Fn_get_Param; };
    ::System::UInt32 get_Param(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_GET_PARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTLEEXPINFOVIEWMODEL_GET_PARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersSettleExpInfoViewModel) == 0x18, "TeamTowersSettleExpInfoViewModel size mismatch");
static_assert(offsetof(TeamTowersSettleExpInfoViewModel, m_SettleExpInfo) == 0x10, "TeamTowersSettleExpInfoViewModel.m_SettleExpInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
