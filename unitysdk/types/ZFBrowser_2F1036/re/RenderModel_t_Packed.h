#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/re/RenderModel_t.h"

#define ZENFULCRUM_VR_OPENVRBINDING_RENDERMODEL_T_PACKED_CTOR_OFFSET UNITYSDK_OFFSET(0x3F31730)
#define ZENFULCRUM_VR_OPENVRBINDING_RENDERMODEL_T_PACKED_UNPACK_OFFSET UNITYSDK_OFFSET(0x3F31750)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct RenderModel_t_Packed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40911u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rVertexData = 0x0u;
    static constexpr ::std::size_t kField_unVertexCount = 0x8u;
    static constexpr ::std::size_t kField_rIndexData = 0xCu;
    static constexpr ::std::size_t kField_unTriangleCount = 0x14u;
    static constexpr ::std::size_t kField_diffuseTextureId = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F31730u;
    static constexpr ::std::uintptr_t kRva_Unpack = 0x3F31750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderModel_t_Packed_TypeDefinitionIndex = 40911u;
#pragma pack(push, 1)
struct RenderModel_t_Packed {
    ::System::IntPtr rVertexData; // 0x0
    ::System::UInt32 unVertexCount; // 0x8
    ::System::IntPtr rIndexData; // 0xC
    ::System::UInt32 unTriangleCount; // 0x14
    ::System::Int32 diffuseTextureId; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_t, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F31730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ZenFulcrum::VR::OpenVRBinding::RenderModel_t a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_RENDERMODEL_T_PACKED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_t, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_RENDERMODEL_T_PACKED_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Unpack = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_t*, const ::MethodInfo*);
    struct Hook_Unpack { static constexpr ::std::uintptr_t rva = 0x3F31750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unpack"; using Fn = Fn_Unpack; };
    ::System::Void Unpack(::ZenFulcrum::VR::OpenVRBinding::RenderModel_t* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_RENDERMODEL_T_PACKED_UNPACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::RenderModel_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_RENDERMODEL_T_PACKED_UNPACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderModel_t_Packed) == 0x20, "RenderModel_t_Packed size mismatch");
static_assert(offsetof(RenderModel_t_Packed, rVertexData) == 0x0, "RenderModel_t_Packed.rVertexData offset mismatch");
static_assert(offsetof(RenderModel_t_Packed, unVertexCount) == 0x8, "RenderModel_t_Packed.unVertexCount offset mismatch");
static_assert(offsetof(RenderModel_t_Packed, rIndexData) == 0xC, "RenderModel_t_Packed.rIndexData offset mismatch");
static_assert(offsetof(RenderModel_t_Packed, unTriangleCount) == 0x14, "RenderModel_t_Packed.unTriangleCount offset mismatch");
static_assert(offsetof(RenderModel_t_Packed, diffuseTextureId) == 0x18, "RenderModel_t_Packed.diffuseTextureId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
