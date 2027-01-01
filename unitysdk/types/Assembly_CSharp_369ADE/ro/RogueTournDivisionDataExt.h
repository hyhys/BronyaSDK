#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNDIVISIONDATAEXT_CORRESPONDINGDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF40C3A0)

namespace RPG::Client {
namespace offsets {
struct RogueTournDivisionDataExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70741u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CorrespondingDifficulty = 0xF40C3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournDivisionDataExt_TypeDefinitionIndex = 70741u;
#pragma pack(push, 1)
class RogueTournDivisionDataExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CorrespondingDifficulty = ::RPG::Client::IRogueTournDifficultyWithDivision* (*)(::RPG::Client::RogueTournDivisionData*, const ::MethodInfo*);
    struct Hook_CorrespondingDifficulty { static constexpr ::std::uintptr_t rva = 0xF40C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CorrespondingDifficulty"; using Fn = Fn_CorrespondingDifficulty; };
    static ::RPG::Client::IRogueTournDifficultyWithDivision* CorrespondingDifficulty(::RPG::Client::RogueTournDivisionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIVISIONDATAEXT_CORRESPONDINGDIFFICULTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournDifficultyWithDivision* (*)(::RPG::Client::RogueTournDivisionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIVISIONDATAEXT_CORRESPONDINGDIFFICULTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournDivisionDataExt) == 0x10, "RogueTournDivisionDataExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
