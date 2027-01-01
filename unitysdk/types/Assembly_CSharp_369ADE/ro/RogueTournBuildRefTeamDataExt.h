#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3FD540)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_ISCONTAINAVATAR_OFFSET UNITYSDK_OFFSET(0xF3EC760)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_CLEARANDRELEASETEAMS_OFFSET UNITYSDK_OFFSET(0xF3FC760)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_GETRECOMRESULT_OFFSET UNITYSDK_OFFSET(0xF3FCD10)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_GETRECOMMEMBERS_OFFSET UNITYSDK_OFFSET(0xF3F6680)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_ISALLSLOTHASRECOM_OFFSET UNITYSDK_OFFSET(0xF3FCE30)
#define RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_GETRECOMDISPLAYMEMBERS_OFFSET UNITYSDK_OFFSET(0xF3FD090)

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefTeamDataExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70681u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_RecomStrategy = 0x768E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3FD540u;
    static constexpr ::std::uintptr_t kRva_IsContainAvatar = 0xF3EC760u;
    static constexpr ::std::uintptr_t kRva_ClearAndReleaseTeams = 0xF3FC760u;
    static constexpr ::std::uintptr_t kRva_GetRecomResult = 0xF3FCD10u;
    static constexpr ::std::uintptr_t kRva_GetRecomMembers = 0xF3F6680u;
    static constexpr ::std::uintptr_t kRva_IsAllSlotHasRecom = 0xF3FCE30u;
    static constexpr ::std::uintptr_t kRva_GetRecomDisplayMembers = 0xF3FD090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefTeamDataExt_TypeDefinitionIndex = 70681u;
#pragma pack(push, 1)
class RogueTournBuildRefTeamDataExt : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournBuildRefTeamDataExt__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FJLMHMNAILH** StaticGet_m_RecomStrategy() noexcept {
        return reinterpret_cast<::FJLMHMNAILH**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournBuildRefTeamDataExt_TypeDefinitionIndex, 0x768E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3FD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsContainAvatar = ::System::Boolean (*)(::RPG::Client::RogueTournBuildRefTeamData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsContainAvatar { static constexpr ::std::uintptr_t rva = 0xF3EC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContainAvatar"; using Fn = Fn_IsContainAvatar; };
    static ::System::Boolean IsContainAvatar(::RPG::Client::RogueTournBuildRefTeamData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_ISCONTAINAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RogueTournBuildRefTeamData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_ISCONTAINAVATAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearAndReleaseTeams = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ClearAndReleaseTeams { static constexpr ::std::uintptr_t rva = 0xF3FC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAndReleaseTeams"; using Fn = Fn_ClearAndReleaseTeams; };
    static ::System::Void ClearAndReleaseTeams(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_CLEARANDRELEASETEAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_CLEARANDRELEASETEAMS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRecomResult = ::RPG::Client::RogueTournBuildRefTeamRecomResult* (*)(::RPG::Client::RogueTournBuildRefTeamData*, const ::MethodInfo*);
    struct Hook_GetRecomResult { static constexpr ::std::uintptr_t rva = 0xF3FCD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecomResult"; using Fn = Fn_GetRecomResult; };
    static ::RPG::Client::RogueTournBuildRefTeamRecomResult* GetRecomResult(::RPG::Client::RogueTournBuildRefTeamData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_GETRECOMRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefTeamRecomResult* (*)(::RPG::Client::RogueTournBuildRefTeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_GETRECOMRESULT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRecomMembers = ::Il2CppObject* (*)(::RPG::Client::RogueTournBuildRefTeamData*, const ::MethodInfo*);
    struct Hook_GetRecomMembers { static constexpr ::std::uintptr_t rva = 0xF3F6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecomMembers"; using Fn = Fn_GetRecomMembers; };
    static ::Il2CppObject* GetRecomMembers(::RPG::Client::RogueTournBuildRefTeamData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_GETRECOMMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::RogueTournBuildRefTeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_GETRECOMMEMBERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAllSlotHasRecom = ::System::Boolean (*)(::RPG::Client::RogueTournBuildRefTeamData*, const ::MethodInfo*);
    struct Hook_IsAllSlotHasRecom { static constexpr ::std::uintptr_t rva = 0xF3FCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllSlotHasRecom"; using Fn = Fn_IsAllSlotHasRecom; };
    static ::System::Boolean IsAllSlotHasRecom(::RPG::Client::RogueTournBuildRefTeamData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_ISALLSLOTHASRECOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RogueTournBuildRefTeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_ISALLSLOTHASRECOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRecomDisplayMembers = ::Il2CppList<::RPG::Client::RogueTournBuildRefTeamDisplayMember>* (*)(::RPG::Client::RogueTournBuildRefTeamData*, const ::MethodInfo*);
    struct Hook_GetRecomDisplayMembers { static constexpr ::std::uintptr_t rva = 0xF3FD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecomDisplayMembers"; using Fn = Fn_GetRecomDisplayMembers; };
    static ::Il2CppList<::RPG::Client::RogueTournBuildRefTeamDisplayMember>* GetRecomDisplayMembers(::RPG::Client::RogueTournBuildRefTeamData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_GETRECOMDISPLAYMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournBuildRefTeamDisplayMember>* (*)(::RPG::Client::RogueTournBuildRefTeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFTEAMDATAEXT_GETRECOMDISPLAYMEMBERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefTeamDataExt) == 0x10, "RogueTournBuildRefTeamDataExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
