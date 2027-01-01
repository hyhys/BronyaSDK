#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/VertexAttachment.h"

#define SPINE_MESHATTACHMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20E495D0)
#define SPINE_MESHATTACHMENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E513D0)
#define SPINE_MESHATTACHMENT_GET_REGION_OFFSET UNITYSDK_OFFSET(0x20E511B0)
#define SPINE_MESHATTACHMENT_SET_REGION_OFFSET UNITYSDK_OFFSET(0x20E49630)
#define SPINE_MESHATTACHMENT_GET_HULLLENGTH_OFFSET UNITYSDK_OFFSET(0x20E511C0)
#define SPINE_MESHATTACHMENT_SET_HULLLENGTH_OFFSET UNITYSDK_OFFSET(0x20E511D0)
#define SPINE_MESHATTACHMENT_GET_REGIONUVS_OFFSET UNITYSDK_OFFSET(0x20E511E0)
#define SPINE_MESHATTACHMENT_SET_REGIONUVS_OFFSET UNITYSDK_OFFSET(0x20E511F0)
#define SPINE_MESHATTACHMENT_GET_UVS_OFFSET UNITYSDK_OFFSET(0x20E51200)
#define SPINE_MESHATTACHMENT_SET_UVS_OFFSET UNITYSDK_OFFSET(0x20E51210)
#define SPINE_MESHATTACHMENT_GET_TRIANGLES_OFFSET UNITYSDK_OFFSET(0x20E51220)
#define SPINE_MESHATTACHMENT_SET_TRIANGLES_OFFSET UNITYSDK_OFFSET(0x20E51230)
#define SPINE_MESHATTACHMENT_GET_R_OFFSET UNITYSDK_OFFSET(0x20E51240)
#define SPINE_MESHATTACHMENT_SET_R_OFFSET UNITYSDK_OFFSET(0x20E51250)
#define SPINE_MESHATTACHMENT_GET_G_OFFSET UNITYSDK_OFFSET(0x20E51260)
#define SPINE_MESHATTACHMENT_SET_G_OFFSET UNITYSDK_OFFSET(0x20E51270)
#define SPINE_MESHATTACHMENT_GET_B_OFFSET UNITYSDK_OFFSET(0x20E51280)
#define SPINE_MESHATTACHMENT_SET_B_OFFSET UNITYSDK_OFFSET(0x20E51290)
#define SPINE_MESHATTACHMENT_GET_A_OFFSET UNITYSDK_OFFSET(0x20E512A0)
#define SPINE_MESHATTACHMENT_SET_A_OFFSET UNITYSDK_OFFSET(0x20E512B0)
#define SPINE_MESHATTACHMENT_GET_PATH_OFFSET UNITYSDK_OFFSET(0x20E512C0)
#define SPINE_MESHATTACHMENT_SET_PATH_OFFSET UNITYSDK_OFFSET(0x20E512D0)
#define SPINE_MESHATTACHMENT_GET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x20E512E0)
#define SPINE_MESHATTACHMENT_SET_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x20E512F0)
#define SPINE_MESHATTACHMENT_GET_PARENTMESH_OFFSET UNITYSDK_OFFSET(0x20E51300)
#define SPINE_MESHATTACHMENT_SET_PARENTMESH_OFFSET UNITYSDK_OFFSET(0x20E51310)
#define SPINE_MESHATTACHMENT_GET_EDGES_OFFSET UNITYSDK_OFFSET(0x20E51370)
#define SPINE_MESHATTACHMENT_SET_EDGES_OFFSET UNITYSDK_OFFSET(0x20E51380)
#define SPINE_MESHATTACHMENT_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x20E51390)
#define SPINE_MESHATTACHMENT_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x20E513A0)
#define SPINE_MESHATTACHMENT_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x20E513B0)
#define SPINE_MESHATTACHMENT_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x20E513C0)
#define SPINE_MESHATTACHMENT_UPDATEREGION_OFFSET UNITYSDK_OFFSET(0x20E517F0)
#define SPINE_MESHATTACHMENT_COMPUTEWORLDVERTICES_OFFSET UNITYSDK_OFFSET(0x20E51C30)
#define SPINE_MESHATTACHMENT_NEWLINKEDMESH_OFFSET UNITYSDK_OFFSET(0x20E51F80)
#define SPINE_MESHATTACHMENT_COPY_OFFSET UNITYSDK_OFFSET(0x20E52090)

namespace Spine {
namespace offsets {
struct MeshAttachment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41244u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parentMesh = 0x38u;
    static constexpr ::std::size_t kField_uvs = 0x40u;
    static constexpr ::std::size_t kField_triangles = 0x48u;
    static constexpr ::std::size_t kField_region = 0x50u;
    static constexpr ::std::size_t kField_regionUVs = 0x58u;
    static constexpr ::std::size_t kField_path = 0x60u;
    static constexpr ::std::size_t kField_m_Edges_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_sequence = 0x70u;
    static constexpr ::std::size_t kField_r = 0x78u;
    static constexpr ::std::size_t kField_hullLength = 0x7Cu;
    static constexpr ::std::size_t kField_m_Height_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_a = 0x84u;
    static constexpr ::std::size_t kField_m_Width_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_b = 0x8Cu;
    static constexpr ::std::size_t kField_g = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E495D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E513D0u;
    static constexpr ::std::uintptr_t kRva_get_Region = 0x20E511B0u;
    static constexpr int kSlot_get_Region = 8;
    static constexpr ::std::uintptr_t kRva_set_Region = 0x20E49630u;
    static constexpr int kSlot_set_Region = 9;
    static constexpr ::std::uintptr_t kRva_get_HullLength = 0x20E511C0u;
    static constexpr ::std::uintptr_t kRva_set_HullLength = 0x20E511D0u;
    static constexpr ::std::uintptr_t kRva_get_RegionUVs = 0x20E511E0u;
    static constexpr ::std::uintptr_t kRva_set_RegionUVs = 0x20E511F0u;
    static constexpr ::std::uintptr_t kRva_get_UVs = 0x20E51200u;
    static constexpr ::std::uintptr_t kRva_set_UVs = 0x20E51210u;
    static constexpr ::std::uintptr_t kRva_get_Triangles = 0x20E51220u;
    static constexpr ::std::uintptr_t kRva_set_Triangles = 0x20E51230u;
    static constexpr ::std::uintptr_t kRva_get_R = 0x20E51240u;
    static constexpr int kSlot_get_R = 11;
    static constexpr ::std::uintptr_t kRva_set_R = 0x20E51250u;
    static constexpr int kSlot_set_R = 12;
    static constexpr ::std::uintptr_t kRva_get_G = 0x20E51260u;
    static constexpr int kSlot_get_G = 13;
    static constexpr ::std::uintptr_t kRva_set_G = 0x20E51270u;
    static constexpr int kSlot_set_G = 14;
    static constexpr ::std::uintptr_t kRva_get_B = 0x20E51280u;
    static constexpr int kSlot_get_B = 15;
    static constexpr ::std::uintptr_t kRva_set_B = 0x20E51290u;
    static constexpr int kSlot_set_B = 16;
    static constexpr ::std::uintptr_t kRva_get_A = 0x20E512A0u;
    static constexpr int kSlot_get_A = 17;
    static constexpr ::std::uintptr_t kRva_set_A = 0x20E512B0u;
    static constexpr int kSlot_set_A = 18;
    static constexpr ::std::uintptr_t kRva_get_Path = 0x20E512C0u;
    static constexpr int kSlot_get_Path = 6;
    static constexpr ::std::uintptr_t kRva_set_Path = 0x20E512D0u;
    static constexpr int kSlot_set_Path = 7;
    static constexpr ::std::uintptr_t kRva_get_Sequence = 0x20E512E0u;
    static constexpr int kSlot_get_Sequence = 19;
    static constexpr ::std::uintptr_t kRva_set_Sequence = 0x20E512F0u;
    static constexpr int kSlot_set_Sequence = 20;
    static constexpr ::std::uintptr_t kRva_get_ParentMesh = 0x20E51300u;
    static constexpr ::std::uintptr_t kRva_set_ParentMesh = 0x20E51310u;
    static constexpr ::std::uintptr_t kRva_get_Edges = 0x20E51370u;
    static constexpr ::std::uintptr_t kRva_set_Edges = 0x20E51380u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0x20E51390u;
    static constexpr ::std::uintptr_t kRva_set_Width = 0x20E513A0u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0x20E513B0u;
    static constexpr ::std::uintptr_t kRva_set_Height = 0x20E513C0u;
    static constexpr ::std::uintptr_t kRva_UpdateRegion = 0x20E517F0u;
    static constexpr int kSlot_UpdateRegion = 10;
    static constexpr ::std::uintptr_t kRva_ComputeWorldVertices = 0x20E51C30u;
    static constexpr int kSlot_ComputeWorldVertices = 5;
    static constexpr ::std::uintptr_t kRva_NewLinkedMesh = 0x20E51F80u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x20E52090u;
    static constexpr int kSlot_Copy = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshAttachment_TypeDefinitionIndex = 41244u;
#pragma pack(push, 1)
class MeshAttachment : public ::Spine::VertexAttachment {
public:
    ::Spine::MeshAttachment* parentMesh; // 0x38
    ::Il2CppArray<::System::Single>* uvs; // 0x40
    ::Il2CppArray<::System::Int32>* triangles; // 0x48
    ::Spine::TextureRegion* region; // 0x50
    ::Il2CppArray<::System::Single>* regionUVs; // 0x58
    ::System::String* path; // 0x60
    ::Il2CppArray<::System::Int32>* m_Edges_k_u_BackingField; // 0x68
    ::Spine::Sequence* sequence; // 0x70
    ::System::Single r; // 0x78
    ::System::Int32 hullLength; // 0x7C
    ::System::Single m_Height_k_u_BackingField; // 0x80
    ::System::Single a; // 0x84
    ::System::Single m_Width_k_u_BackingField; // 0x88
    ::System::Single b; // 0x8C
    ::System::Single g; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E495D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::MeshAttachment*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E513D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::MeshAttachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::MeshAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Region = ::Spine::TextureRegion* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Region { static constexpr ::std::uintptr_t rva = 0x20E511B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Region"; using Fn = Fn_get_Region; };
    ::Spine::TextureRegion* get_Region(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_GET_REGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::TextureRegion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_GET_REGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::TextureRegion* CallVirtual_get_Region() {
        return ::unitysdk::invoke_virtual<::Spine::TextureRegion*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Region = ::System::Void (*)(void*, ::Spine::TextureRegion*, const ::MethodInfo*);
    struct Hook_set_Region { static constexpr ::std::uintptr_t rva = 0x20E49630u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_Region"; using Fn = Fn_set_Region; };
    ::System::Void set_Region(::Spine::TextureRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_SET_REGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::TextureRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_SET_REGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Region(::Spine::TextureRegion* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_HullLength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HullLength { static constexpr ::std::uintptr_t rva = 0x20E511C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HullLength"; using Fn = Fn_get_HullLength; };
    ::System::Int32 get_HullLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_GET_HULLLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_GET_HULLLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HullLength = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HullLength { static constexpr ::std::uintptr_t rva = 0x20E511D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HullLength"; using Fn = Fn_set_HullLength; };
    ::System::Void set_HullLength(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_SET_HULLLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_SET_HULLLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RegionUVs = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegionUVs { static constexpr ::std::uintptr_t rva = 0x20E511E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegionUVs"; using Fn = Fn_get_RegionUVs; };
    ::Il2CppArray<::System::Single>* get_RegionUVs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_GET_REGIONUVS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_GET_REGIONUVS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RegionUVs = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_set_RegionUVs { static constexpr ::std::uintptr_t rva = 0x20E511F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RegionUVs"; using Fn = Fn_set_RegionUVs; };
    ::System::Void set_RegionUVs(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_SET_REGIONUVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_SET_REGIONUVS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UVs = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UVs { static constexpr ::std::uintptr_t rva = 0x20E51200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UVs"; using Fn = Fn_get_UVs; };
    ::Il2CppArray<::System::Single>* get_UVs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_GET_UVS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_GET_UVS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UVs = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_set_UVs { static constexpr ::std::uintptr_t rva = 0x20E51210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UVs"; using Fn = Fn_set_UVs; };
    ::System::Void set_UVs(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_SET_UVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_SET_UVS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Triangles = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Triangles { static constexpr ::std::uintptr_t rva = 0x20E51220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Triangles"; using Fn = Fn_get_Triangles; };
    ::Il2CppArray<::System::Int32>* get_Triangles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_GET_TRIANGLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_GET_TRIANGLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Triangles = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_Triangles { static constexpr ::std::uintptr_t rva = 0x20E51230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Triangles"; using Fn = Fn_set_Triangles; };
    ::System::Void set_Triangles(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_SET_TRIANGLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_SET_TRIANGLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_R = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_R { static constexpr ::std::uintptr_t rva = 0x20E51240u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_R"; using Fn = Fn_get_R; };
    ::System::Single get_R(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_GET_R_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_GET_R_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_R() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_R = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_R { static constexpr ::std::uintptr_t rva = 0x20E51250u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_R"; using Fn = Fn_set_R; };
    ::System::Void set_R(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_SET_R_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_SET_R_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_R(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_G = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_G { static constexpr ::std::uintptr_t rva = 0x20E51260u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_G"; using Fn = Fn_get_G; };
    ::System::Single get_G(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_GET_G_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_GET_G_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_G() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_G = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_G { static constexpr ::std::uintptr_t rva = 0x20E51270u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_G"; using Fn = Fn_set_G; };
    ::System::Void set_G(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_SET_G_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_SET_G_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_G(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_B = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_B { static constexpr ::std::uintptr_t rva = 0x20E51280u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_B"; using Fn = Fn_get_B; };
    ::System::Single get_B(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_GET_B_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_GET_B_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_B() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_B = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_B { static constexpr ::std::uintptr_t rva = 0x20E51290u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_B"; using Fn = Fn_set_B; };
    ::System::Void set_B(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_SET_B_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_SET_B_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_B(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_A = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_A { static constexpr ::std::uintptr_t rva = 0x20E512A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_A"; using Fn = Fn_get_A; };
    ::System::Single get_A(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_GET_A_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_GET_A_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_A() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_A = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_A { static constexpr ::std::uintptr_t rva = 0x20E512B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "set_A"; using Fn = Fn_set_A; };
    ::System::Void set_A(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_SET_A_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_SET_A_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_A(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_get_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0x20E512C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::System::String* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Path() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Path = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Path { static constexpr ::std::uintptr_t rva = 0x20E512D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Path"; using Fn = Fn_set_Path; };
    ::System::Void set_Path(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Path(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Sequence = ::Spine::Sequence* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sequence { static constexpr ::std::uintptr_t rva = 0x20E512E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_Sequence"; using Fn = Fn_get_Sequence; };
    ::Spine::Sequence* get_Sequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_GET_SEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Sequence* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_GET_SEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Sequence* CallVirtual_get_Sequence() {
        return ::unitysdk::invoke_virtual<::Spine::Sequence*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_Sequence = ::System::Void (*)(void*, ::Spine::Sequence*, const ::MethodInfo*);
    struct Hook_set_Sequence { static constexpr ::std::uintptr_t rva = 0x20E512F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "set_Sequence"; using Fn = Fn_set_Sequence; };
    ::System::Void set_Sequence(::Spine::Sequence* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_SET_SEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Sequence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_SET_SEQUENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Sequence(::Spine::Sequence* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_get_ParentMesh = ::Spine::MeshAttachment* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentMesh { static constexpr ::std::uintptr_t rva = 0x20E51300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentMesh"; using Fn = Fn_get_ParentMesh; };
    ::Spine::MeshAttachment* get_ParentMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_GET_PARENTMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::MeshAttachment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_GET_PARENTMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParentMesh = ::System::Void (*)(void*, ::Spine::MeshAttachment*, const ::MethodInfo*);
    struct Hook_set_ParentMesh { static constexpr ::std::uintptr_t rva = 0x20E51310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParentMesh"; using Fn = Fn_set_ParentMesh; };
    ::System::Void set_ParentMesh(::Spine::MeshAttachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_SET_PARENTMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::MeshAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_SET_PARENTMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Edges = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Edges { static constexpr ::std::uintptr_t rva = 0x20E51370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Edges"; using Fn = Fn_get_Edges; };
    ::Il2CppArray<::System::Int32>* get_Edges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_GET_EDGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_GET_EDGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Edges = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_Edges { static constexpr ::std::uintptr_t rva = 0x20E51380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Edges"; using Fn = Fn_set_Edges; };
    ::System::Void set_Edges(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_SET_EDGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_SET_EDGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Width = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0x20E51390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Single get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Width = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Width { static constexpr ::std::uintptr_t rva = 0x20E513A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Width"; using Fn = Fn_set_Width; };
    ::System::Void set_Width(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0x20E513B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Single get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Height = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Height { static constexpr ::std::uintptr_t rva = 0x20E513C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Height"; using Fn = Fn_set_Height; };
    ::System::Void set_Height(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRegion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRegion { static constexpr ::std::uintptr_t rva = 0x20E517F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UpdateRegion"; using Fn = Fn_UpdateRegion; };
    ::System::Void UpdateRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_UPDATEREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_UPDATEREGION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRegion() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ComputeWorldVertices = ::System::Void (*)(void*, ::Spine::Slot*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ComputeWorldVertices { static constexpr ::std::uintptr_t rva = 0x20E51C30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ComputeWorldVertices"; using Fn = Fn_ComputeWorldVertices; };
    ::System::Void ComputeWorldVertices(::Spine::Slot* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Single>* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_COMPUTEWORLDVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Slot*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_COMPUTEWORLDVERTICES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Void CallVirtual_ComputeWorldVertices(::Spine::Slot* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Single>* a4, ::System::Int32 a5, ::System::Int32 a6) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5, a6);
    }
    using Fn_NewLinkedMesh = ::Spine::MeshAttachment* (*)(void*, const ::MethodInfo*);
    struct Hook_NewLinkedMesh { static constexpr ::std::uintptr_t rva = 0x20E51F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewLinkedMesh"; using Fn = Fn_NewLinkedMesh; };
    ::Spine::MeshAttachment* NewLinkedMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_NEWLINKEDMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::MeshAttachment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_NEWLINKEDMESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Copy = ::Spine::Attachment* (*)(void*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x20E52090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::Spine::Attachment* Copy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_MESHATTACHMENT_COPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_MESHATTACHMENT_COPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Spine::Attachment* CallVirtual_Copy() {
        return ::unitysdk::invoke_virtual<::Spine::Attachment*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshAttachment) == 0x98, "MeshAttachment size mismatch");
static_assert(offsetof(MeshAttachment, parentMesh) == 0x38, "MeshAttachment.parentMesh offset mismatch");
static_assert(offsetof(MeshAttachment, uvs) == 0x40, "MeshAttachment.uvs offset mismatch");
static_assert(offsetof(MeshAttachment, triangles) == 0x48, "MeshAttachment.triangles offset mismatch");
static_assert(offsetof(MeshAttachment, region) == 0x50, "MeshAttachment.region offset mismatch");
static_assert(offsetof(MeshAttachment, regionUVs) == 0x58, "MeshAttachment.regionUVs offset mismatch");
static_assert(offsetof(MeshAttachment, path) == 0x60, "MeshAttachment.path offset mismatch");
static_assert(offsetof(MeshAttachment, m_Edges_k_u_BackingField) == 0x68, "MeshAttachment.m_Edges_k_u_BackingField offset mismatch");
static_assert(offsetof(MeshAttachment, sequence) == 0x70, "MeshAttachment.sequence offset mismatch");
static_assert(offsetof(MeshAttachment, r) == 0x78, "MeshAttachment.r offset mismatch");
static_assert(offsetof(MeshAttachment, hullLength) == 0x7C, "MeshAttachment.hullLength offset mismatch");
static_assert(offsetof(MeshAttachment, m_Height_k_u_BackingField) == 0x80, "MeshAttachment.m_Height_k_u_BackingField offset mismatch");
static_assert(offsetof(MeshAttachment, a) == 0x84, "MeshAttachment.a offset mismatch");
static_assert(offsetof(MeshAttachment, m_Width_k_u_BackingField) == 0x88, "MeshAttachment.m_Width_k_u_BackingField offset mismatch");
static_assert(offsetof(MeshAttachment, b) == 0x8C, "MeshAttachment.b offset mismatch");
static_assert(offsetof(MeshAttachment, g) == 0x90, "MeshAttachment.g offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
