#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_TRYGETFIRSTSKILLDATA_OFFSET UNITYSDK_OFFSET(0xE70EDC0)
#define RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_TRYGETSHOPSKILLDATA_OFFSET UNITYSDK_OFFSET(0xE70F020)
#define RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_TRYGETBATTLESKILLDATA_OFFSET UNITYSDK_OFFSET(0xE70F170)
#define RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_TRYGETSKILLDATAFORDISPLAY_OFFSET UNITYSDK_OFFSET(0xE70F2C0)

namespace RPG::Client {
namespace offsets {
struct IChimeraDuelLevelDataExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65968u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_m_TryGetFirstSkillData = 0xE70EDC0u;
    static constexpr ::std::uintptr_t kRva_TryGetShopSkillData = 0xE70F020u;
    static constexpr ::std::uintptr_t kRva_TryGetBattleSkillData = 0xE70F170u;
    static constexpr ::std::uintptr_t kRva_TryGetSkillDataForDisplay = 0xE70F2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IChimeraDuelLevelDataExtensions_TypeDefinitionIndex = 65968u;
#pragma pack(push, 1)
class IChimeraDuelLevelDataExtensions : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::IChimeraDuelLevelDataExtensions__u_u_c;
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::IChimeraDuelLevelDataExtensions__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_m_TryGetFirstSkillData = ::RPG::Client::IChimeraDuelSkillData* (*)(::RPG::Client::IChimeraDuelChimeraLevelData*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TryGetFirstSkillData { static constexpr ::std::uintptr_t rva = 0xE70EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetFirstSkillData"; using Fn = Fn_m_TryGetFirstSkillData; };
    static ::RPG::Client::IChimeraDuelSkillData* m_TryGetFirstSkillData(::RPG::Client::IChimeraDuelChimeraLevelData* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_TRYGETFIRSTSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelSkillData* (*)(::RPG::Client::IChimeraDuelChimeraLevelData*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_TRYGETFIRSTSKILLDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryGetShopSkillData = ::RPG::Client::IChimeraDuelSkillData* (*)(::RPG::Client::IChimeraDuelChimeraLevelData*, const ::MethodInfo*);
    struct Hook_TryGetShopSkillData { static constexpr ::std::uintptr_t rva = 0xE70F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetShopSkillData"; using Fn = Fn_TryGetShopSkillData; };
    static ::RPG::Client::IChimeraDuelSkillData* TryGetShopSkillData(::RPG::Client::IChimeraDuelChimeraLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_TRYGETSHOPSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelSkillData* (*)(::RPG::Client::IChimeraDuelChimeraLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_TRYGETSHOPSKILLDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetBattleSkillData = ::RPG::Client::IChimeraDuelSkillData* (*)(::RPG::Client::IChimeraDuelChimeraLevelData*, const ::MethodInfo*);
    struct Hook_TryGetBattleSkillData { static constexpr ::std::uintptr_t rva = 0xE70F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetBattleSkillData"; using Fn = Fn_TryGetBattleSkillData; };
    static ::RPG::Client::IChimeraDuelSkillData* TryGetBattleSkillData(::RPG::Client::IChimeraDuelChimeraLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_TRYGETBATTLESKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelSkillData* (*)(::RPG::Client::IChimeraDuelChimeraLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_TRYGETBATTLESKILLDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetSkillDataForDisplay = ::RPG::Client::IChimeraDuelSkillData* (*)(::RPG::Client::IChimeraDuelChimeraLevelData*, const ::MethodInfo*);
    struct Hook_TryGetSkillDataForDisplay { static constexpr ::std::uintptr_t rva = 0xE70F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSkillDataForDisplay"; using Fn = Fn_TryGetSkillDataForDisplay; };
    static ::RPG::Client::IChimeraDuelSkillData* TryGetSkillDataForDisplay(::RPG::Client::IChimeraDuelChimeraLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_TRYGETSKILLDATAFORDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelSkillData* (*)(::RPG::Client::IChimeraDuelChimeraLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ICHIMERADUELLEVELDATAEXTENSIONS_TRYGETSKILLDATAFORDISPLAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IChimeraDuelLevelDataExtensions) == 0x10, "IChimeraDuelLevelDataExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
