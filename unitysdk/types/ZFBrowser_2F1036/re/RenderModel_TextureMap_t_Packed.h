#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/re/RenderModel_TextureMap_t.h"

#define ZENFULCRUM_VR_OPENVRBINDING_RENDERMODEL_TEXTUREMAP_T_PACKED_CTOR_OFFSET UNITYSDK_OFFSET(0x3F31710)
#define ZENFULCRUM_VR_OPENVRBINDING_RENDERMODEL_TEXTUREMAP_T_PACKED_UNPACK_OFFSET UNITYSDK_OFFSET(0x3F31720)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct RenderModel_TextureMap_t_Packed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40909u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unWidth = 0x0u;
    static constexpr ::std::size_t kField_unHeight = 0x2u;
    static constexpr ::std::size_t kField_rubTextureMapData = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F31710u;
    static constexpr ::std::uintptr_t kRva_Unpack = 0x3F31720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderModel_TextureMap_t_Packed_TypeDefinitionIndex = 40909u;
#pragma pack(push, 1)
struct RenderModel_TextureMap_t_Packed {
    ::System::Char unWidth; // 0x0
    ::System::Char unHeight; // 0x2
    ::System::IntPtr rubTextureMapData; // 0x4
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_TextureMap_t, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F31710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ZenFulcrum::VR::OpenVRBinding::RenderModel_TextureMap_t a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_RENDERMODEL_TEXTUREMAP_T_PACKED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_TextureMap_t, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_RENDERMODEL_TEXTUREMAP_T_PACKED_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Unpack = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_TextureMap_t*, const ::MethodInfo*);
    struct Hook_Unpack { static constexpr ::std::uintptr_t rva = 0x3F31720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unpack"; using Fn = Fn_Unpack; };
    ::System::Void Unpack(::ZenFulcrum::VR::OpenVRBinding::RenderModel_TextureMap_t* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_RENDERMODEL_TEXTUREMAP_T_PACKED_UNPACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_TextureMap_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_RENDERMODEL_TEXTUREMAP_T_PACKED_UNPACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderModel_TextureMap_t_Packed) == 0x10, "RenderModel_TextureMap_t_Packed size mismatch");
static_assert(offsetof(RenderModel_TextureMap_t_Packed, unWidth) == 0x0, "RenderModel_TextureMap_t_Packed.unWidth offset mismatch");
static_assert(offsetof(RenderModel_TextureMap_t_Packed, unHeight) == 0x2, "RenderModel_TextureMap_t_Packed.unHeight offset mismatch");
static_assert(offsetof(RenderModel_TextureMap_t_Packed, rubTextureMapData) == 0x4, "RenderModel_TextureMap_t_Packed.rubTextureMapData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
