#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEHELPER_BUILDDMGSOURCES_OFFSET UNITYSDK_OFFSET(0xE1F9260)
#define RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEHELPER_CREATEBUILDER_OFFSET UNITYSDK_OFFSET(0xE1F93D0)

namespace RPG::Client {
namespace offsets {
struct FateGameRoundSettleDmgSourceHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66694u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BuildDmgSources = 0xE1F9260u;
    static constexpr ::std::uintptr_t kRva_m_CreateBuilder = 0xE1F93D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameRoundSettleDmgSourceHelper_TypeDefinitionIndex = 66694u;
#pragma pack(push, 1)
class FateGameRoundSettleDmgSourceHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BuildDmgSources = ::Il2CppList<::RPG::Client::IFateGameRoundSettleDmgSourceItem*>* (*)(::RPG::Client::IFateGameMasterInfoItem*, ::RPG::Client::FateGameData*, const ::MethodInfo*);
    struct Hook_BuildDmgSources { static constexpr ::std::uintptr_t rva = 0xE1F9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildDmgSources"; using Fn = Fn_BuildDmgSources; };
    static ::Il2CppList<::RPG::Client::IFateGameRoundSettleDmgSourceItem*>* BuildDmgSources(::RPG::Client::IFateGameMasterInfoItem* a1, ::RPG::Client::FateGameData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEHELPER_BUILDDMGSOURCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IFateGameRoundSettleDmgSourceItem*>* (*)(::RPG::Client::IFateGameMasterInfoItem*, ::RPG::Client::FateGameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEHELPER_BUILDDMGSOURCES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateBuilder = ::MNGLFKPIDFH* (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*);
    struct Hook_m_CreateBuilder { static constexpr ::std::uintptr_t rva = 0xE1F93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateBuilder"; using Fn = Fn_m_CreateBuilder; };
    static ::MNGLFKPIDFH* m_CreateBuilder(::RPG::Client::IFateGameMasterInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEHELPER_CREATEBUILDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNGLFKPIDFH* (*)(::RPG::Client::IFateGameMasterInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEROUNDSETTLEDMGSOURCEHELPER_CREATEBUILDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameRoundSettleDmgSourceHelper) == 0x10, "FateGameRoundSettleDmgSourceHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
