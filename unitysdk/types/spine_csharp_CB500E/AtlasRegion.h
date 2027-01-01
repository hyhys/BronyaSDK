#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/TextureRegion.h"

#define SPINE_ATLASREGION_CTOR_OFFSET UNITYSDK_OFFSET(0x20E47940)
#define SPINE_ATLASREGION_GET_PACKEDWIDTH_OFFSET UNITYSDK_OFFSET(0x20E49A10)
#define SPINE_ATLASREGION_SET_PACKEDWIDTH_OFFSET UNITYSDK_OFFSET(0x20E49A20)
#define SPINE_ATLASREGION_GET_PACKEDHEIGHT_OFFSET UNITYSDK_OFFSET(0x20E49A30)
#define SPINE_ATLASREGION_SET_PACKEDHEIGHT_OFFSET UNITYSDK_OFFSET(0x20E49A40)
#define SPINE_ATLASREGION_GET_ORIGINALWIDTH_OFFSET UNITYSDK_OFFSET(0x20E49A50)
#define SPINE_ATLASREGION_GET_ORIGINALHEIGHT_OFFSET UNITYSDK_OFFSET(0x20E49A60)
#define SPINE_ATLASREGION_CLONE_OFFSET UNITYSDK_OFFSET(0x20E49A70)

namespace Spine {
namespace offsets {
struct AtlasRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41235u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_values = 0x28u;
    static constexpr ::std::size_t kField_name = 0x30u;
    static constexpr ::std::size_t kField_names = 0x38u;
    static constexpr ::std::size_t kField_page = 0x40u;
    static constexpr ::std::size_t kField_offsetY = 0x48u;
    static constexpr ::std::size_t kField_x = 0x4Cu;
    static constexpr ::std::size_t kField_originalHeight = 0x50u;
    static constexpr ::std::size_t kField_rotate = 0x54u;
    static constexpr ::std::size_t kField_originalWidth = 0x58u;
    static constexpr ::std::size_t kField_degrees = 0x5Cu;
    static constexpr ::std::size_t kField_offsetX = 0x60u;
    static constexpr ::std::size_t kField_y = 0x64u;
    static constexpr ::std::size_t kField_index = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E47940u;
    static constexpr ::std::uintptr_t kRva_get_packedWidth = 0x20E49A10u;
    static constexpr ::std::uintptr_t kRva_set_packedWidth = 0x20E49A20u;
    static constexpr ::std::uintptr_t kRva_get_packedHeight = 0x20E49A30u;
    static constexpr ::std::uintptr_t kRva_set_packedHeight = 0x20E49A40u;
    static constexpr ::std::uintptr_t kRva_get_OriginalWidth = 0x20E49A50u;
    static constexpr int kSlot_get_OriginalWidth = 4;
    static constexpr ::std::uintptr_t kRva_get_OriginalHeight = 0x20E49A60u;
    static constexpr int kSlot_get_OriginalHeight = 5;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20E49A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AtlasRegion_TypeDefinitionIndex = 41235u;
#pragma pack(push, 1)
class AtlasRegion : public ::Spine::TextureRegion {
public:
    ::Il2CppArray<::Il2CppArray<::System::Int32>*>* values; // 0x28
    ::System::String* name; // 0x30
    ::Il2CppArray<::System::String*>* names; // 0x38
    ::Spine::AtlasPage* page; // 0x40
    ::System::Single offsetY; // 0x48
    ::System::Int32 x; // 0x4C
    ::System::Int32 originalHeight; // 0x50
    ::System::Boolean rotate; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Int32 originalWidth; // 0x58
    ::System::Int32 degrees; // 0x5C
    ::System::Single offsetX; // 0x60
    ::System::Int32 y; // 0x64
    ::System::Int32 index; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E47940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASREGION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_packedWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_packedWidth { static constexpr ::std::uintptr_t rva = 0x20E49A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_packedWidth"; using Fn = Fn_get_packedWidth; };
    ::System::Int32 get_packedWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASREGION_GET_PACKEDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASREGION_GET_PACKEDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_packedWidth = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_packedWidth { static constexpr ::std::uintptr_t rva = 0x20E49A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_packedWidth"; using Fn = Fn_set_packedWidth; };
    ::System::Void set_packedWidth(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASREGION_SET_PACKEDWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASREGION_SET_PACKEDWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_packedHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_packedHeight { static constexpr ::std::uintptr_t rva = 0x20E49A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_packedHeight"; using Fn = Fn_get_packedHeight; };
    ::System::Int32 get_packedHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASREGION_GET_PACKEDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASREGION_GET_PACKEDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_packedHeight = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_packedHeight { static constexpr ::std::uintptr_t rva = 0x20E49A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_packedHeight"; using Fn = Fn_set_packedHeight; };
    ::System::Void set_packedHeight(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASREGION_SET_PACKEDHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASREGION_SET_PACKEDHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OriginalWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginalWidth { static constexpr ::std::uintptr_t rva = 0x20E49A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OriginalWidth"; using Fn = Fn_get_OriginalWidth; };
    ::System::Int32 get_OriginalWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASREGION_GET_ORIGINALWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASREGION_GET_ORIGINALWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OriginalWidth() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_OriginalHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginalHeight { static constexpr ::std::uintptr_t rva = 0x20E49A60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_OriginalHeight"; using Fn = Fn_get_OriginalHeight; };
    ::System::Int32 get_OriginalHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASREGION_GET_ORIGINALHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASREGION_GET_ORIGINALHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OriginalHeight() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clone = ::Spine::AtlasRegion* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20E49A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Spine::AtlasRegion* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASREGION_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASREGION_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AtlasRegion) == 0x70, "AtlasRegion size mismatch");
static_assert(offsetof(AtlasRegion, values) == 0x28, "AtlasRegion.values offset mismatch");
static_assert(offsetof(AtlasRegion, name) == 0x30, "AtlasRegion.name offset mismatch");
static_assert(offsetof(AtlasRegion, names) == 0x38, "AtlasRegion.names offset mismatch");
static_assert(offsetof(AtlasRegion, page) == 0x40, "AtlasRegion.page offset mismatch");
static_assert(offsetof(AtlasRegion, offsetY) == 0x48, "AtlasRegion.offsetY offset mismatch");
static_assert(offsetof(AtlasRegion, x) == 0x4C, "AtlasRegion.x offset mismatch");
static_assert(offsetof(AtlasRegion, originalHeight) == 0x50, "AtlasRegion.originalHeight offset mismatch");
static_assert(offsetof(AtlasRegion, rotate) == 0x54, "AtlasRegion.rotate offset mismatch");
static_assert(offsetof(AtlasRegion, originalWidth) == 0x58, "AtlasRegion.originalWidth offset mismatch");
static_assert(offsetof(AtlasRegion, degrees) == 0x5C, "AtlasRegion.degrees offset mismatch");
static_assert(offsetof(AtlasRegion, offsetX) == 0x60, "AtlasRegion.offsetX offset mismatch");
static_assert(offsetof(AtlasRegion, y) == 0x64, "AtlasRegion.y offset mismatch");
static_assert(offsetof(AtlasRegion, index) == 0x68, "AtlasRegion.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
