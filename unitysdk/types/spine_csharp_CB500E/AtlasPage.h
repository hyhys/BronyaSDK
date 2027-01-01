#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/Format.h"
#include "unitysdk/types/spine_csharp_CB500E/TextureFilter.h"
#include "unitysdk/types/spine_csharp_CB500E/TextureWrap.h"

#define SPINE_ATLASPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E47920)
#define SPINE_ATLASPAGE_CLONE_OFFSET UNITYSDK_OFFSET(0x20E49930)

namespace Spine {
namespace offsets {
struct AtlasPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41234u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_rendererObject = 0x18u;
    static constexpr ::std::size_t kField_height = 0x20u;
    static constexpr ::std::size_t kField_magFilter = 0x24u;
    static constexpr ::std::size_t kField_width = 0x28u;
    static constexpr ::std::size_t kField_uWrap = 0x2Cu;
    static constexpr ::std::size_t kField_vWrap = 0x30u;
    static constexpr ::std::size_t kField_format = 0x34u;
    static constexpr ::std::size_t kField_pma = 0x38u;
    static constexpr ::std::size_t kField_minFilter = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E47920u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20E49930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AtlasPage_TypeDefinitionIndex = 41234u;
#pragma pack(push, 1)
class AtlasPage : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::Il2CppObject* rendererObject; // 0x18
    ::System::Int32 height; // 0x20
    ::Spine::TextureFilter magFilter; // 0x24
    ::System::Int32 width; // 0x28
    ::Spine::TextureWrap uWrap; // 0x2C
    ::Spine::TextureWrap vWrap; // 0x30
    ::Spine::Format format; // 0x34
    ::System::Boolean pma; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::Spine::TextureFilter minFilter; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E47920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::Spine::AtlasPage* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20E49930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Spine::AtlasPage* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASPAGE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasPage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASPAGE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AtlasPage) == 0x40, "AtlasPage size mismatch");
static_assert(offsetof(AtlasPage, name) == 0x10, "AtlasPage.name offset mismatch");
static_assert(offsetof(AtlasPage, rendererObject) == 0x18, "AtlasPage.rendererObject offset mismatch");
static_assert(offsetof(AtlasPage, height) == 0x20, "AtlasPage.height offset mismatch");
static_assert(offsetof(AtlasPage, magFilter) == 0x24, "AtlasPage.magFilter offset mismatch");
static_assert(offsetof(AtlasPage, width) == 0x28, "AtlasPage.width offset mismatch");
static_assert(offsetof(AtlasPage, uWrap) == 0x2C, "AtlasPage.uWrap offset mismatch");
static_assert(offsetof(AtlasPage, vWrap) == 0x30, "AtlasPage.vWrap offset mismatch");
static_assert(offsetof(AtlasPage, format) == 0x34, "AtlasPage.format offset mismatch");
static_assert(offsetof(AtlasPage, pma) == 0x38, "AtlasPage.pma offset mismatch");
static_assert(offsetof(AtlasPage, minFilter) == 0x3C, "AtlasPage.minFilter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
