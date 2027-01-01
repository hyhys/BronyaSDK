#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_TEXTUREREGION_CTOR_OFFSET UNITYSDK_OFFSET(0x20E95E50)
#define SPINE_TEXTUREREGION_GET_ORIGINALWIDTH_OFFSET UNITYSDK_OFFSET(0x20E95E30)
#define SPINE_TEXTUREREGION_GET_ORIGINALHEIGHT_OFFSET UNITYSDK_OFFSET(0x20E95E40)

namespace Spine {
namespace offsets {
struct TextureRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41290u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u = 0x10u;
    static constexpr ::std::size_t kField_u2 = 0x14u;
    static constexpr ::std::size_t kField_height = 0x18u;
    static constexpr ::std::size_t kField_v2 = 0x1Cu;
    static constexpr ::std::size_t kField_width = 0x20u;
    static constexpr ::std::size_t kField_v = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E95E50u;
    static constexpr ::std::uintptr_t kRva_get_OriginalWidth = 0x20E95E30u;
    static constexpr int kSlot_get_OriginalWidth = 4;
    static constexpr ::std::uintptr_t kRva_get_OriginalHeight = 0x20E95E40u;
    static constexpr int kSlot_get_OriginalHeight = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextureRegion_TypeDefinitionIndex = 41290u;
#pragma pack(push, 1)
class TextureRegion : public ::Il2CppObject {
public:
    ::System::Single u; // 0x10
    ::System::Single u2; // 0x14
    ::System::Int32 height; // 0x18
    ::System::Single v2; // 0x1C
    ::System::Int32 width; // 0x20
    ::System::Single v; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E95E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TEXTUREREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TEXTUREREGION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginalWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginalWidth { static constexpr ::std::uintptr_t rva = 0x20E95E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OriginalWidth"; using Fn = Fn_get_OriginalWidth; };
    ::System::Int32 get_OriginalWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TEXTUREREGION_GET_ORIGINALWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TEXTUREREGION_GET_ORIGINALWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OriginalWidth() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_OriginalHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginalHeight { static constexpr ::std::uintptr_t rva = 0x20E95E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_OriginalHeight"; using Fn = Fn_get_OriginalHeight; };
    ::System::Int32 get_OriginalHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_TEXTUREREGION_GET_ORIGINALHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_TEXTUREREGION_GET_ORIGINALHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OriginalHeight() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextureRegion) == 0x28, "TextureRegion size mismatch");
static_assert(offsetof(TextureRegion, u) == 0x10, "TextureRegion.u offset mismatch");
static_assert(offsetof(TextureRegion, u2) == 0x14, "TextureRegion.u2 offset mismatch");
static_assert(offsetof(TextureRegion, height) == 0x18, "TextureRegion.height offset mismatch");
static_assert(offsetof(TextureRegion, v2) == 0x1C, "TextureRegion.v2 offset mismatch");
static_assert(offsetof(TextureRegion, width) == 0x20, "TextureRegion.width offset mismatch");
static_assert(offsetof(TextureRegion, v) == 0x24, "TextureRegion.v offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
