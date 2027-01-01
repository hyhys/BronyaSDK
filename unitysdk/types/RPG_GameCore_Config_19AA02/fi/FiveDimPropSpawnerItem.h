#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMPROPSPAWNERITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7753C0)
#define RPG_GAMECORE_FIVEDIMPROPSPAWNERITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F775240)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPropSpawnerItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19370u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PresetName = 0x10u;
    static constexpr ::std::size_t kField_UseDefaultSpawnParam = 0x18u;
    static constexpr ::std::size_t kField_SpawnParam = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7753C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F775240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPropSpawnerItem_TypeDefinitionIndex = 19370u;
#pragma pack(push, 1)
class FiveDimPropSpawnerItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PresetName; // 0x10
    ::System::Boolean UseDefaultSpawnParam; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::FiveDimPropSpawnerParam* SpawnParam; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7753C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPROPSPAWNERITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPROPSPAWNERITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPropSpawnerItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F775240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPropSpawnerItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPROPSPAWNERITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPropSpawnerItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPROPSPAWNERITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPropSpawnerItem) == 0x28, "FiveDimPropSpawnerItem size mismatch");
static_assert(offsetof(FiveDimPropSpawnerItem, PresetName) == 0x10, "FiveDimPropSpawnerItem.PresetName offset mismatch");
static_assert(offsetof(FiveDimPropSpawnerItem, UseDefaultSpawnParam) == 0x18, "FiveDimPropSpawnerItem.UseDefaultSpawnParam offset mismatch");
static_assert(offsetof(FiveDimPropSpawnerItem, SpawnParam) == 0x20, "FiveDimPropSpawnerItem.SpawnParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
