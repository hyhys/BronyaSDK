#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODETYPEEXTENSIONS_TOCLIENT_OFFSET UNITYSDK_OFFSET(0xEEDE2E0)
#define RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODETYPEEXTENSIONS_TOGAMECORE_OFFSET UNITYSDK_OFFSET(0xEEDE330)

namespace RPG::Client::PetMarble::Level {
namespace offsets {
struct PetMarbleLevelModeTypeExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78140u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToClient = 0xEEDE2E0u;
    static constexpr ::std::uintptr_t kRva_ToGameCore = 0xEEDE330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleLevelModeTypeExtensions_TypeDefinitionIndex = 78140u;
#pragma pack(push, 1)
class PetMarbleLevelModeTypeExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToClient = ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType (*)(::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*);
    struct Hook_ToClient { static constexpr ::std::uintptr_t rva = 0xEEDE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToClient"; using Fn = Fn_ToClient; };
    static ::RPG::Client::PetMarble::Level::PetMarbleLevelModeType ToClient(::RPG::GameCore::PetMarbleLevelMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODETYPEEXTENSIONS_TOCLIENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::Level::PetMarbleLevelModeType (*)(::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODETYPEEXTENSIONS_TOCLIENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToGameCore = ::RPG::GameCore::PetMarbleLevelMode (*)(::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, const ::MethodInfo*);
    struct Hook_ToGameCore { static constexpr ::std::uintptr_t rva = 0xEEDE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToGameCore"; using Fn = Fn_ToGameCore; };
    static ::RPG::GameCore::PetMarbleLevelMode ToGameCore(::RPG::Client::PetMarble::Level::PetMarbleLevelModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODETYPEEXTENSIONS_TOGAMECORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetMarbleLevelMode (*)(::RPG::Client::PetMarble::Level::PetMarbleLevelModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_LEVEL_PETMARBLELEVELMODETYPEEXTENSIONS_TOGAMECORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleLevelModeTypeExtensions) == 0x10, "PetMarbleLevelModeTypeExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble::Level
