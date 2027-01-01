#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bl/BlockNodeRegionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BLOCKNODECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F52D770)
#define RPG_GAMECORE_BLOCKNODECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F52D090)
#define RPG_GAMECORE_BLOCKNODECONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F52D780)
#define RPG_GAMECORE_BLOCKNODECONFIG_MDDLPALAJDC_OFFSET UNITYSDK_OFFSET(0x1F52EFF0)
#define RPG_GAMECORE_BLOCKNODECONFIG_FJMEKOEIMOM_OFFSET UNITYSDK_OFFSET(0x1F52F010)

namespace RPG::GameCore {
namespace offsets {
struct BlockNodeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19933u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MarkForDelete = 0x10u;
    static constexpr ::std::size_t kField_RuntimeEnable = 0x11u;
    static constexpr ::std::size_t kField_IsBetaShield = 0x12u;
    static constexpr ::std::size_t kField_Index = 0x14u;
    static constexpr ::std::size_t kField_BlockName = 0x18u;
    static constexpr ::std::size_t kField_BlockTag = 0x20u;
    static constexpr ::std::size_t kField_IslandID = 0x28u;
    static constexpr ::std::size_t kField_BlockRegionType = 0x2Cu;
    static constexpr ::std::size_t kField_StreamingLayerOverride = 0x30u;
    static constexpr ::std::size_t kField_Independent = 0x38u;
    static constexpr ::std::size_t kField_PcOnly = 0x39u;
    static constexpr ::std::size_t kField_PosX = 0x3Cu;
    static constexpr ::std::size_t kField_PosY = 0x40u;
    static constexpr ::std::size_t kField_PosZ = 0x44u;
    static constexpr ::std::size_t kField_RotY = 0x48u;
    static constexpr ::std::size_t kField_Alias = 0x50u;
    static constexpr ::std::size_t kField_HLODPath = 0x58u;
    static constexpr ::std::size_t kField_TagContainer = 0x60u;
    static constexpr ::std::size_t kField_BlockGrassQualityLowerBoundsOverride = 0x68u;
    static constexpr ::std::size_t kField_PrefabName = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F52D770u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F52D090u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F52D780u;
    static constexpr ::std::uintptr_t kRva_MDDLPALAJDC = 0x1F52EFF0u;
    static constexpr ::std::uintptr_t kRva_FJMEKOEIMOM = 0x1F52F010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlockNodeConfig_TypeDefinitionIndex = 19933u;
#pragma pack(push, 1)
class BlockNodeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean MarkForDelete; // 0x10
    ::System::Boolean RuntimeEnable; // 0x11
    ::System::Boolean IsBetaShield; // 0x12
    ::std::uint8_t _pad_0x13[0x1];
    ::System::Int32 Index; // 0x14
    ::System::String* BlockName; // 0x18
    ::System::String* BlockTag; // 0x20
    ::System::UInt32 IslandID; // 0x28
    ::RPG::GameCore::BlockNodeRegionType BlockRegionType; // 0x2C
    ::System::String* StreamingLayerOverride; // 0x30
    ::System::Boolean Independent; // 0x38
    ::System::Boolean PcOnly; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single PosX; // 0x3C
    ::System::Single PosY; // 0x40
    ::System::Single PosZ; // 0x44
    ::System::Single RotY; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* Alias; // 0x50
    ::System::String* HLODPath; // 0x58
    ::RPG::GameCore::HoyoTagContainer* TagContainer; // 0x60
    ::System::SByte BlockGrassQualityLowerBoundsOverride; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::System::String* PrefabName; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F52D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BLOCKNODECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BLOCKNODECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BlockNodeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F52D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BlockNodeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BLOCKNODECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BlockNodeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BLOCKNODECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::BlockNodeConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F52D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::BlockNodeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BLOCKNODECONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::BlockNodeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BLOCKNODECONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MDDLPALAJDC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MDDLPALAJDC { static constexpr ::std::uintptr_t rva = 0x1F52EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDDLPALAJDC"; using Fn = Fn_MDDLPALAJDC; };
    ::System::String* MDDLPALAJDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BLOCKNODECONFIG_MDDLPALAJDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BLOCKNODECONFIG_MDDLPALAJDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJMEKOEIMOM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FJMEKOEIMOM { static constexpr ::std::uintptr_t rva = 0x1F52F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJMEKOEIMOM"; using Fn = Fn_FJMEKOEIMOM; };
    ::System::Boolean FJMEKOEIMOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BLOCKNODECONFIG_FJMEKOEIMOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BLOCKNODECONFIG_FJMEKOEIMOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlockNodeConfig) == 0x78, "BlockNodeConfig size mismatch");
static_assert(offsetof(BlockNodeConfig, MarkForDelete) == 0x10, "BlockNodeConfig.MarkForDelete offset mismatch");
static_assert(offsetof(BlockNodeConfig, RuntimeEnable) == 0x11, "BlockNodeConfig.RuntimeEnable offset mismatch");
static_assert(offsetof(BlockNodeConfig, IsBetaShield) == 0x12, "BlockNodeConfig.IsBetaShield offset mismatch");
static_assert(offsetof(BlockNodeConfig, Index) == 0x14, "BlockNodeConfig.Index offset mismatch");
static_assert(offsetof(BlockNodeConfig, BlockName) == 0x18, "BlockNodeConfig.BlockName offset mismatch");
static_assert(offsetof(BlockNodeConfig, BlockTag) == 0x20, "BlockNodeConfig.BlockTag offset mismatch");
static_assert(offsetof(BlockNodeConfig, IslandID) == 0x28, "BlockNodeConfig.IslandID offset mismatch");
static_assert(offsetof(BlockNodeConfig, BlockRegionType) == 0x2C, "BlockNodeConfig.BlockRegionType offset mismatch");
static_assert(offsetof(BlockNodeConfig, StreamingLayerOverride) == 0x30, "BlockNodeConfig.StreamingLayerOverride offset mismatch");
static_assert(offsetof(BlockNodeConfig, Independent) == 0x38, "BlockNodeConfig.Independent offset mismatch");
static_assert(offsetof(BlockNodeConfig, PcOnly) == 0x39, "BlockNodeConfig.PcOnly offset mismatch");
static_assert(offsetof(BlockNodeConfig, PosX) == 0x3C, "BlockNodeConfig.PosX offset mismatch");
static_assert(offsetof(BlockNodeConfig, PosY) == 0x40, "BlockNodeConfig.PosY offset mismatch");
static_assert(offsetof(BlockNodeConfig, PosZ) == 0x44, "BlockNodeConfig.PosZ offset mismatch");
static_assert(offsetof(BlockNodeConfig, RotY) == 0x48, "BlockNodeConfig.RotY offset mismatch");
static_assert(offsetof(BlockNodeConfig, Alias) == 0x50, "BlockNodeConfig.Alias offset mismatch");
static_assert(offsetof(BlockNodeConfig, HLODPath) == 0x58, "BlockNodeConfig.HLODPath offset mismatch");
static_assert(offsetof(BlockNodeConfig, TagContainer) == 0x60, "BlockNodeConfig.TagContainer offset mismatch");
static_assert(offsetof(BlockNodeConfig, BlockGrassQualityLowerBoundsOverride) == 0x68, "BlockNodeConfig.BlockGrassQualityLowerBoundsOverride offset mismatch");
static_assert(offsetof(BlockNodeConfig, PrefabName) == 0x70, "BlockNodeConfig.PrefabName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
