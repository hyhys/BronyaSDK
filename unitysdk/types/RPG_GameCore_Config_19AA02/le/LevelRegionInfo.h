#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELREGIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B6FC0)
#define RPG_GAMECORE_LEVELREGIONINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8B6DE0)

namespace RPG::GameCore {
namespace offsets {
struct LevelRegionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18178u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RegionID = 0x10u;
    static constexpr ::std::size_t kField_ConnectivityList = 0x18u;
    static constexpr ::std::size_t kField_StateConfigList = 0x20u;
    static constexpr ::std::size_t kField_DisableGroupLoadWhenHLOD = 0x28u;
    static constexpr ::std::size_t kField_InnerGraphEditorInfo = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B6FC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8B6DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelRegionInfo_TypeDefinitionIndex = 18178u;
#pragma pack(push, 1)
class LevelRegionInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 RegionID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::LevelRegionConnectivity*>* ConnectivityList; // 0x18
    ::Il2CppArray<::RPG::GameCore::LevelRegionStateConfig*>* StateConfigList; // 0x20
    ::System::Boolean DisableGroupLoadWhenHLOD; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LevelNavNodeInnerGraphEditorInfo*>* InnerGraphEditorInfo; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREGIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREGIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelRegionInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8B6DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelRegionInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELREGIONINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelRegionInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELREGIONINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelRegionInfo) == 0x38, "LevelRegionInfo size mismatch");
static_assert(offsetof(LevelRegionInfo, RegionID) == 0x10, "LevelRegionInfo.RegionID offset mismatch");
static_assert(offsetof(LevelRegionInfo, ConnectivityList) == 0x18, "LevelRegionInfo.ConnectivityList offset mismatch");
static_assert(offsetof(LevelRegionInfo, StateConfigList) == 0x20, "LevelRegionInfo.StateConfigList offset mismatch");
static_assert(offsetof(LevelRegionInfo, DisableGroupLoadWhenHLOD) == 0x28, "LevelRegionInfo.DisableGroupLoadWhenHLOD offset mismatch");
static_assert(offsetof(LevelRegionInfo, InnerGraphEditorInfo) == 0x30, "LevelRegionInfo.InnerGraphEditorInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
