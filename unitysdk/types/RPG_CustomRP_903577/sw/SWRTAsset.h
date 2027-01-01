#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SWRTASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC932D0)
#define SWRTASSET_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EC930D0)

namespace offsets {
struct SWRTAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39071u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IndicesList = 0x18u;
    static constexpr ::std::size_t kField_m_PositionList = 0x20u;
    static constexpr ::std::size_t kField_m_NormalList = 0x28u;
    static constexpr ::std::size_t kField_m_TangentList = 0x30u;
    static constexpr ::std::size_t kField_m_UVList = 0x38u;
    static constexpr ::std::size_t kField_m_BVHNodes8 = 0x40u;
    static constexpr ::std::size_t kField_m_TriangleIndex8 = 0x48u;
    static constexpr ::std::size_t kField_m_Triangle8 = 0x50u;
    static constexpr ::std::size_t kField_m_BlasOffsets8 = 0x58u;
    static constexpr ::std::size_t kField_m_RendererIndex8 = 0x60u;
    static constexpr ::std::size_t kField_m_BlasIndex = 0x68u;
    static constexpr ::std::size_t kField_m_Materials = 0x70u;
    static constexpr ::std::size_t kField_m_TexAlbedos = 0x78u;
    static constexpr ::std::size_t kField_m_TexNormals = 0x80u;
    static constexpr ::std::size_t kField_m_LocalToWorlds = 0x88u;
    static constexpr ::std::size_t kField_m_WorldToLocals = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC932D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EC930D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SWRTAsset_TypeDefinitionIndex = 39071u;
#pragma pack(push, 1)
class SWRTAsset : public ::UnityEngine::ScriptableObject {
public:
    using RTTriangle = ::SWRTAsset__RTTriangle;
    using RTMaterial = ::SWRTAsset__RTMaterial;
    ::Il2CppList<::System::Int32>* m_IndicesList; // 0x18
    ::Il2CppList<::UnityEngine::Vector3>* m_PositionList; // 0x20
    ::Il2CppList<::UnityEngine::Vector3>* m_NormalList; // 0x28
    ::Il2CppList<::UnityEngine::Vector4>* m_TangentList; // 0x30
    ::Il2CppList<::UnityEngine::Vector2>* m_UVList; // 0x38
    ::Il2CppList<::SWRT::BVH8__CWNode>* m_BVHNodes8; // 0x40
    ::Il2CppList<::System::Int32>* m_TriangleIndex8; // 0x48
    ::Il2CppList<::SWRTAsset__RTTriangle>* m_Triangle8; // 0x50
    ::Il2CppList<::UnityEngine::Vector2Int>* m_BlasOffsets8; // 0x58
    ::Il2CppList<::System::Int32>* m_RendererIndex8; // 0x60
    ::Il2CppList<::System::Int32>* m_BlasIndex; // 0x68
    ::Il2CppList<::SWRTAsset__RTMaterial>* m_Materials; // 0x70
    ::Il2CppList<::UnityEngine::Texture*>* m_TexAlbedos; // 0x78
    ::Il2CppList<::UnityEngine::Texture*>* m_TexNormals; // 0x80
    ::Il2CppList<::UnityEngine::Matrix4x4>* m_LocalToWorlds; // 0x88
    ::Il2CppList<::UnityEngine::Matrix4x4>* m_WorldToLocals; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC932D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRTASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRTASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EC930D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRTASSET_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRTASSET_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SWRTAsset) == 0x98, "SWRTAsset size mismatch");
static_assert(offsetof(SWRTAsset, m_IndicesList) == 0x18, "SWRTAsset.m_IndicesList offset mismatch");
static_assert(offsetof(SWRTAsset, m_PositionList) == 0x20, "SWRTAsset.m_PositionList offset mismatch");
static_assert(offsetof(SWRTAsset, m_NormalList) == 0x28, "SWRTAsset.m_NormalList offset mismatch");
static_assert(offsetof(SWRTAsset, m_TangentList) == 0x30, "SWRTAsset.m_TangentList offset mismatch");
static_assert(offsetof(SWRTAsset, m_UVList) == 0x38, "SWRTAsset.m_UVList offset mismatch");
static_assert(offsetof(SWRTAsset, m_BVHNodes8) == 0x40, "SWRTAsset.m_BVHNodes8 offset mismatch");
static_assert(offsetof(SWRTAsset, m_TriangleIndex8) == 0x48, "SWRTAsset.m_TriangleIndex8 offset mismatch");
static_assert(offsetof(SWRTAsset, m_Triangle8) == 0x50, "SWRTAsset.m_Triangle8 offset mismatch");
static_assert(offsetof(SWRTAsset, m_BlasOffsets8) == 0x58, "SWRTAsset.m_BlasOffsets8 offset mismatch");
static_assert(offsetof(SWRTAsset, m_RendererIndex8) == 0x60, "SWRTAsset.m_RendererIndex8 offset mismatch");
static_assert(offsetof(SWRTAsset, m_BlasIndex) == 0x68, "SWRTAsset.m_BlasIndex offset mismatch");
static_assert(offsetof(SWRTAsset, m_Materials) == 0x70, "SWRTAsset.m_Materials offset mismatch");
static_assert(offsetof(SWRTAsset, m_TexAlbedos) == 0x78, "SWRTAsset.m_TexAlbedos offset mismatch");
static_assert(offsetof(SWRTAsset, m_TexNormals) == 0x80, "SWRTAsset.m_TexNormals offset mismatch");
static_assert(offsetof(SWRTAsset, m_LocalToWorlds) == 0x88, "SWRTAsset.m_LocalToWorlds offset mismatch");
static_assert(offsetof(SWRTAsset, m_WorldToLocals) == 0x90, "SWRTAsset.m_WorldToLocals offset mismatch");
UNITYSDK_DIAG_POP
