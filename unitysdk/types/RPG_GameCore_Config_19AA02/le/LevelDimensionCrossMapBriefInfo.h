#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELDIMENSIONCROSSMAPBRIEFINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8968A0)
#define RPG_GAMECORE_LEVELDIMENSIONCROSSMAPBRIEFINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F896640)

namespace RPG::GameCore {
namespace offsets {
struct LevelDimensionCrossMapBriefInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17947u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_GroupIndexList = 0x18u;
    static constexpr ::std::size_t kField_StartGroupIndex = 0x20u;
    static constexpr ::std::size_t kField_StartAnchorID = 0x24u;
    static constexpr ::std::size_t kField_ConstValues = 0x28u;
    static constexpr ::std::size_t kField_DefaultEnviroProfile = 0x30u;
    static constexpr ::std::size_t kField_TagContainer = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8968A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F896640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelDimensionCrossMapBriefInfo_TypeDefinitionIndex = 17947u;
#pragma pack(push, 1)
class LevelDimensionCrossMapBriefInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::UInt32>* GroupIndexList; // 0x18
    ::System::UInt32 StartGroupIndex; // 0x20
    ::System::UInt32 StartAnchorID; // 0x24
    ::Il2CppArray<::RPG::GameCore::FloorCustomValueConfig*>* ConstValues; // 0x28
    ::System::String* DefaultEnviroProfile; // 0x30
    ::RPG::GameCore::HoyoTagContainer* TagContainer; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8968A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONCROSSMAPBRIEFINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONCROSSMAPBRIEFINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionCrossMapBriefInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F896640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelDimensionCrossMapBriefInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONCROSSMAPBRIEFINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionCrossMapBriefInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONCROSSMAPBRIEFINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelDimensionCrossMapBriefInfo) == 0x40, "LevelDimensionCrossMapBriefInfo size mismatch");
static_assert(offsetof(LevelDimensionCrossMapBriefInfo, ID) == 0x10, "LevelDimensionCrossMapBriefInfo.ID offset mismatch");
static_assert(offsetof(LevelDimensionCrossMapBriefInfo, GroupIndexList) == 0x18, "LevelDimensionCrossMapBriefInfo.GroupIndexList offset mismatch");
static_assert(offsetof(LevelDimensionCrossMapBriefInfo, StartGroupIndex) == 0x20, "LevelDimensionCrossMapBriefInfo.StartGroupIndex offset mismatch");
static_assert(offsetof(LevelDimensionCrossMapBriefInfo, StartAnchorID) == 0x24, "LevelDimensionCrossMapBriefInfo.StartAnchorID offset mismatch");
static_assert(offsetof(LevelDimensionCrossMapBriefInfo, ConstValues) == 0x28, "LevelDimensionCrossMapBriefInfo.ConstValues offset mismatch");
static_assert(offsetof(LevelDimensionCrossMapBriefInfo, DefaultEnviroProfile) == 0x30, "LevelDimensionCrossMapBriefInfo.DefaultEnviroProfile offset mismatch");
static_assert(offsetof(LevelDimensionCrossMapBriefInfo, TagContainer) == 0x38, "LevelDimensionCrossMapBriefInfo.TagContainer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
