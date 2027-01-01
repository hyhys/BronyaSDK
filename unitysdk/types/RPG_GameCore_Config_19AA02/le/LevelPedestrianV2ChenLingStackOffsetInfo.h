#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2CHENLINGSTACKOFFSETINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B01B0)
#define RPG_GAMECORE_LEVELPEDESTRIANV2CHENLINGSTACKOFFSETINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B0080)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2ChenLingStackOffsetInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18109u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OffsetPosition = 0x10u;
    static constexpr ::std::size_t kField_OffsetRotation = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B01B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B0080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2ChenLingStackOffsetInfo_TypeDefinitionIndex = 18109u;
#pragma pack(push, 1)
class LevelPedestrianV2ChenLingStackOffsetInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 OffsetPosition; // 0x10
    ::RPG::MVector3 OffsetRotation; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2CHENLINGSTACKOFFSETINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2CHENLINGSTACKOFFSETINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2ChenLingStackOffsetInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2ChenLingStackOffsetInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2CHENLINGSTACKOFFSETINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2ChenLingStackOffsetInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2CHENLINGSTACKOFFSETINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2ChenLingStackOffsetInfo) == 0x28, "LevelPedestrianV2ChenLingStackOffsetInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2ChenLingStackOffsetInfo, OffsetPosition) == 0x10, "LevelPedestrianV2ChenLingStackOffsetInfo.OffsetPosition offset mismatch");
static_assert(offsetof(LevelPedestrianV2ChenLingStackOffsetInfo, OffsetRotation) == 0x1C, "LevelPedestrianV2ChenLingStackOffsetInfo.OffsetRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
