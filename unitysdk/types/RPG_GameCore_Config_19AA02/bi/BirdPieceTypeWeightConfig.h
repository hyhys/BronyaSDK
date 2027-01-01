#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MATCH3_BIRDPIECETYPEWEIGHTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F90F820)
#define RPG_GAMECORE_MATCH3_BIRDPIECETYPEWEIGHTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F90F630)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct BirdPieceTypeWeightConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26074u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemPackCount = 0x10u;
    static constexpr ::std::size_t kField_UseWeight = 0x14u;
    static constexpr ::std::size_t kField_FruitWeight = 0x18u;
    static constexpr ::std::size_t kField_ItemPackWeight = 0x1Cu;
    static constexpr ::std::size_t kField_BreakCount = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F90F820u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F90F630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BirdPieceTypeWeightConfig_TypeDefinitionIndex = 26074u;
#pragma pack(push, 1)
class BirdPieceTypeWeightConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ItemPackCount; // 0x10
    ::System::Boolean UseWeight; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 FruitWeight; // 0x18
    ::System::UInt32 ItemPackWeight; // 0x1C
    ::System::UInt32 BreakCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F90F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_BIRDPIECETYPEWEIGHTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_BIRDPIECETYPEWEIGHTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::BirdPieceTypeWeightConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F90F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::BirdPieceTypeWeightConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_BIRDPIECETYPEWEIGHTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::BirdPieceTypeWeightConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_BIRDPIECETYPEWEIGHTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BirdPieceTypeWeightConfig) == 0x28, "BirdPieceTypeWeightConfig size mismatch");
static_assert(offsetof(BirdPieceTypeWeightConfig, ItemPackCount) == 0x10, "BirdPieceTypeWeightConfig.ItemPackCount offset mismatch");
static_assert(offsetof(BirdPieceTypeWeightConfig, UseWeight) == 0x14, "BirdPieceTypeWeightConfig.UseWeight offset mismatch");
static_assert(offsetof(BirdPieceTypeWeightConfig, FruitWeight) == 0x18, "BirdPieceTypeWeightConfig.FruitWeight offset mismatch");
static_assert(offsetof(BirdPieceTypeWeightConfig, ItemPackWeight) == 0x1C, "BirdPieceTypeWeightConfig.ItemPackWeight offset mismatch");
static_assert(offsetof(BirdPieceTypeWeightConfig, BreakCount) == 0x20, "BirdPieceTypeWeightConfig.BreakCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
