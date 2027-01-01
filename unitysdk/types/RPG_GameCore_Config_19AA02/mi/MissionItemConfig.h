#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MISSIONITEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F94BF10)
#define RPG_GAMECORE_MISSIONITEMCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F94BE20)
#define RPG_GAMECORE_MISSIONITEMCONFIG_FROMJSON_OFFSET UNITYSDK_OFFSET(0x1F94BF20)

namespace RPG::GameCore {
namespace offsets {
struct MissionItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19791u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemID = 0x10u;
    static constexpr ::std::size_t kField_ItemNum = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F94BF10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F94BE20u;
    static constexpr ::std::uintptr_t kRva_FromJson = 0x1F94BF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionItemConfig_TypeDefinitionIndex = 19791u;
#pragma pack(push, 1)
class MissionItemConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ItemID; // 0x10
    ::System::UInt32 ItemNum; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F94BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONITEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONITEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionItemConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F94BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MissionItemConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONITEMCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionItemConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONITEMCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromJson = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::MissionItemConfig**, const ::MethodInfo*);
    struct Hook_FromJson { static constexpr ::std::uintptr_t rva = 0x1F94BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromJson"; using Fn = Fn_FromJson; };
    static ::System::Void FromJson(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::MissionItemConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONITEMCONFIG_FROMJSON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::MissionItemConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONITEMCONFIG_FROMJSON_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionItemConfig) == 0x18, "MissionItemConfig size mismatch");
static_assert(offsetof(MissionItemConfig, ItemID) == 0x10, "MissionItemConfig.ItemID offset mismatch");
static_assert(offsetof(MissionItemConfig, ItemNum) == 0x14, "MissionItemConfig.ItemNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
