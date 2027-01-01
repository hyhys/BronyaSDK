#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionCustomValuePairType.h"

#define RPG_GAMECORE_MISSIONCUSTOMVALUEPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F94A620)
#define RPG_GAMECORE_MISSIONCUSTOMVALUEPAIR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F94A480)

namespace RPG::GameCore {
namespace offsets {
struct MissionCustomValuePair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19798u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_DirectValue = 0x14u;
    static constexpr ::std::size_t kField_MainMissionID = 0x18u;
    static constexpr ::std::size_t kField_MissionCustomValue = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F94A620u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F94A480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionCustomValuePair_TypeDefinitionIndex = 19798u;
#pragma pack(push, 1)
class MissionCustomValuePair : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::MissionCustomValuePairType Type; // 0x10
    ::System::UInt32 DirectValue; // 0x14
    ::System::UInt32 MainMissionID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::MissionCustomValue* MissionCustomValue; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F94A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONCUSTOMVALUEPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONCUSTOMVALUEPAIR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionCustomValuePair**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F94A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MissionCustomValuePair** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONCUSTOMVALUEPAIR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionCustomValuePair**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONCUSTOMVALUEPAIR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionCustomValuePair) == 0x28, "MissionCustomValuePair size mismatch");
static_assert(offsetof(MissionCustomValuePair, Type) == 0x10, "MissionCustomValuePair.Type offset mismatch");
static_assert(offsetof(MissionCustomValuePair, DirectValue) == 0x14, "MissionCustomValuePair.DirectValue offset mismatch");
static_assert(offsetof(MissionCustomValuePair, MainMissionID) == 0x18, "MissionCustomValuePair.MainMissionID offset mismatch");
static_assert(offsetof(MissionCustomValuePair, MissionCustomValue) == 0x20, "MissionCustomValuePair.MissionCustomValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
