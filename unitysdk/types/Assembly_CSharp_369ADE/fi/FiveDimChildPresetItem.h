#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONO_FIVEDIMCHILDPRESETITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6FB10)

namespace RPG::Client::Mono {
namespace offsets {
struct FiveDimChildPresetItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79596u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PresetName = 0x10u;
    static constexpr ::std::size_t kField_PresetTransform = 0x18u;
    static constexpr ::std::size_t kField_IsDynamicGridView = 0x20u;
    static constexpr ::std::size_t kField_GridSizeX = 0x24u;
    static constexpr ::std::size_t kField_GridSizeY = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6FB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimChildPresetItem_TypeDefinitionIndex = 79596u;
#pragma pack(push, 1)
class FiveDimChildPresetItem : public ::Il2CppObject {
public:
    ::System::String* PresetName; // 0x10
    ::UnityEngine::Transform* PresetTransform; // 0x18
    ::System::Boolean IsDynamicGridView; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 GridSizeX; // 0x24
    ::System::UInt32 GridSizeY; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMCHILDPRESETITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMCHILDPRESETITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimChildPresetItem) == 0x30, "FiveDimChildPresetItem size mismatch");
static_assert(offsetof(FiveDimChildPresetItem, PresetName) == 0x10, "FiveDimChildPresetItem.PresetName offset mismatch");
static_assert(offsetof(FiveDimChildPresetItem, PresetTransform) == 0x18, "FiveDimChildPresetItem.PresetTransform offset mismatch");
static_assert(offsetof(FiveDimChildPresetItem, IsDynamicGridView) == 0x20, "FiveDimChildPresetItem.IsDynamicGridView offset mismatch");
static_assert(offsetof(FiveDimChildPresetItem, GridSizeX) == 0x24, "FiveDimChildPresetItem.GridSizeX offset mismatch");
static_assert(offsetof(FiveDimChildPresetItem, GridSizeY) == 0x28, "FiveDimChildPresetItem.GridSizeY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Mono
