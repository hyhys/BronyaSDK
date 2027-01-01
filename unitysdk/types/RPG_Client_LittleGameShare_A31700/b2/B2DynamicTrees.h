#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AABB.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2TreeStats.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E7F8630)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2ISLEAF_OFFSET UNITYSDK_OFFSET(0x1E7F31D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2ISALLOCATED_OFFSET UNITYSDK_OFFSET(0x1E7F31E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2MAXUINT16_OFFSET UNITYSDK_OFFSET(0x1E7F31F0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_CREATE_OFFSET UNITYSDK_OFFSET(0x1E7C0DD0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_DESTROY_OFFSET UNITYSDK_OFFSET(0x1E7C11A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2ALLOCATENODE_OFFSET UNITYSDK_OFFSET(0x1E7F3200)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2FREENODE_OFFSET UNITYSDK_OFFSET(0x1E7F33C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2FINDBESTSIBLING_OFFSET UNITYSDK_OFFSET(0x1E7F3420)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2ROTATENODES_OFFSET UNITYSDK_OFFSET(0x1E7F3CA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2INSERTLEAF_OFFSET UNITYSDK_OFFSET(0x1E7F4FB0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2REMOVELEAF_OFFSET UNITYSDK_OFFSET(0x1E7F5500)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_CREATEPROXY_OFFSET UNITYSDK_OFFSET(0x1E7C15B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_DESTROYPROXY_OFFSET UNITYSDK_OFFSET(0x1E7C1790)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETPROXYCOUNT_OFFSET UNITYSDK_OFFSET(0x1E7F5870)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_MOVEPROXY_OFFSET UNITYSDK_OFFSET(0x1E7C1980)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_ENLARGEPROXY_OFFSET UNITYSDK_OFFSET(0x1E7C1B50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_SETCATEGORYBITS_OFFSET UNITYSDK_OFFSET(0x1E7F5890)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETCATEGORYBITS_OFFSET UNITYSDK_OFFSET(0x1E7F5930)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETHEIGHT_OFFSET UNITYSDK_OFFSET(0x1E7F5970)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETAREARATIO_OFFSET UNITYSDK_OFFSET(0x1E7F59C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETROOTBOUNDS_OFFSET UNITYSDK_OFFSET(0x1E7F5B60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_VALIDATE_OFFSET UNITYSDK_OFFSET(0x1E7C40A0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_VALIDATENOENLARGED_OFFSET UNITYSDK_OFFSET(0x1E7F5C00)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1E7F5C10)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETUSERDATA_OFFSET UNITYSDK_OFFSET(0x1E7F5C20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETAABB_OFFSET UNITYSDK_OFFSET(0x1E7F5C60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2PARTITIONMID_OFFSET UNITYSDK_OFFSET(0x1E7F5CA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2PARTITIONSAH_OFFSET UNITYSDK_OFFSET(0x1E7F6410)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2BUILDTREE_OFFSET UNITYSDK_OFFSET(0x1E7F7620)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_REBUILD_OFFSET UNITYSDK_OFFSET(0x1E7C3AC0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2DynamicTrees_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38252u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_b2_defaultTreeNode = 0x153E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E7F8630u;
    static constexpr ::std::uintptr_t kRva_b2IsLeaf = 0x1E7F31D0u;
    static constexpr ::std::uintptr_t kRva_b2IsAllocated = 0x1E7F31E0u;
    static constexpr ::std::uintptr_t kRva_b2MaxUInt16 = 0x1E7F31F0u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_Create = 0x1E7C0DD0u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_Destroy = 0x1E7C11A0u;
    static constexpr ::std::uintptr_t kRva_b2AllocateNode = 0x1E7F3200u;
    static constexpr ::std::uintptr_t kRva_b2FreeNode = 0x1E7F33C0u;
    static constexpr ::std::uintptr_t kRva_b2FindBestSibling = 0x1E7F3420u;
    static constexpr ::std::uintptr_t kRva_b2RotateNodes = 0x1E7F3CA0u;
    static constexpr ::std::uintptr_t kRva_b2InsertLeaf = 0x1E7F4FB0u;
    static constexpr ::std::uintptr_t kRva_b2RemoveLeaf = 0x1E7F5500u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_CreateProxy = 0x1E7C15B0u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_DestroyProxy = 0x1E7C1790u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_GetProxyCount = 0x1E7F5870u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_MoveProxy = 0x1E7C1980u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_EnlargeProxy = 0x1E7C1B50u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_SetCategoryBits = 0x1E7F5890u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_GetCategoryBits = 0x1E7F5930u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_GetHeight = 0x1E7F5970u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_GetAreaRatio = 0x1E7F59C0u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_GetRootBounds = 0x1E7F5B60u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_Validate = 0x1E7C40A0u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_ValidateNoEnlarged = 0x1E7F5C00u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_GetByteCount = 0x1E7F5C10u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_GetUserData = 0x1E7F5C20u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_GetAABB = 0x1E7F5C60u;
    static constexpr ::std::uintptr_t kRva_b2PartitionMid = 0x1E7F5CA0u;
    static constexpr ::std::uintptr_t kRva_b2PartitionSAH = 0x1E7F6410u;
    static constexpr ::std::uintptr_t kRva_b2BuildTree = 0x1E7F7620u;
    static constexpr ::std::uintptr_t kRva_b2DynamicTree_Rebuild = 0x1E7C3AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2DynamicTrees_TypeDefinitionIndex = 38252u;
#pragma pack(push, 1)
class B2DynamicTrees : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeNode* StaticGet_b2_defaultTreeNode() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeNode*>(::Il2CppClass::GetStaticFieldFromIndex(B2DynamicTrees_TypeDefinitionIndex, 0x153E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E7F8630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_b2IsLeaf = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeNode*, const ::MethodInfo*);
    struct Hook_b2IsLeaf { static constexpr ::std::uintptr_t rva = 0x1E7F31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2IsLeaf"; using Fn = Fn_b2IsLeaf; };
    static ::System::Boolean b2IsLeaf(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2ISLEAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2ISLEAF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2IsAllocated = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeNode*, const ::MethodInfo*);
    struct Hook_b2IsAllocated { static constexpr ::std::uintptr_t rva = 0x1E7F31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2IsAllocated"; using Fn = Fn_b2IsAllocated; };
    static ::System::Boolean b2IsAllocated(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2ISALLOCATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2ISALLOCATED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2MaxUInt16 = ::System::UInt16 (*)(::System::UInt16, ::System::UInt16, const ::MethodInfo*);
    struct Hook_b2MaxUInt16 { static constexpr ::std::uintptr_t rva = 0x1E7F31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2MaxUInt16"; using Fn = Fn_b2MaxUInt16; };
    static ::System::UInt16 b2MaxUInt16(::System::UInt16 a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2MAXUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::System::UInt16, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2MAXUINT16_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DynamicTree_Create = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* (*)(const ::MethodInfo*);
    struct Hook_b2DynamicTree_Create { static constexpr ::std::uintptr_t rva = 0x1E7C0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_Create"; using Fn = Fn_b2DynamicTree_Create; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* b2DynamicTree_Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DynamicTree_Destroy = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*);
    struct Hook_b2DynamicTree_Destroy { static constexpr ::std::uintptr_t rva = 0x1E7C11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_Destroy"; using Fn = Fn_b2DynamicTree_Destroy; };
    static ::System::Void b2DynamicTree_Destroy(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2AllocateNode = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*);
    struct Hook_b2AllocateNode { static constexpr ::std::uintptr_t rva = 0x1E7F3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AllocateNode"; using Fn = Fn_b2AllocateNode; };
    static ::System::Int32 b2AllocateNode(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2ALLOCATENODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2ALLOCATENODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2FreeNode = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2FreeNode { static constexpr ::std::uintptr_t rva = 0x1E7F33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2FreeNode"; using Fn = Fn_b2FreeNode; };
    static ::System::Void b2FreeNode(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2FREENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2FREENODE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2FindBestSibling = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*);
    struct Hook_b2FindBestSibling { static constexpr ::std::uintptr_t rva = 0x1E7F3420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2FindBestSibling"; using Fn = Fn_b2FindBestSibling; };
    static ::System::Int32 b2FindBestSibling(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2FINDBESTSIBLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2FINDBESTSIBLING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2RotateNodes = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2RotateNodes { static constexpr ::std::uintptr_t rva = 0x1E7F3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RotateNodes"; using Fn = Fn_b2RotateNodes; };
    static ::System::Void b2RotateNodes(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2ROTATENODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2ROTATENODES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2InsertLeaf = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2InsertLeaf { static constexpr ::std::uintptr_t rva = 0x1E7F4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2InsertLeaf"; using Fn = Fn_b2InsertLeaf; };
    static ::System::Void b2InsertLeaf(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2INSERTLEAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2INSERTLEAF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2RemoveLeaf = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2RemoveLeaf { static constexpr ::std::uintptr_t rva = 0x1E7F5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RemoveLeaf"; using Fn = Fn_b2RemoveLeaf; };
    static ::System::Void b2RemoveLeaf(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2REMOVELEAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2REMOVELEAF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DynamicTree_CreateProxy = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_b2DynamicTree_CreateProxy { static constexpr ::std::uintptr_t rva = 0x1E7C15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_CreateProxy"; using Fn = Fn_b2DynamicTree_CreateProxy; };
    static ::System::Int32 b2DynamicTree_CreateProxy(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a2, ::System::UInt64 a3, ::System::UInt64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_CREATEPROXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_CREATEPROXY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2DynamicTree_DestroyProxy = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2DynamicTree_DestroyProxy { static constexpr ::std::uintptr_t rva = 0x1E7C1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_DestroyProxy"; using Fn = Fn_b2DynamicTree_DestroyProxy; };
    static ::System::Void b2DynamicTree_DestroyProxy(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_DESTROYPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_DESTROYPROXY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DynamicTree_GetProxyCount = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*);
    struct Hook_b2DynamicTree_GetProxyCount { static constexpr ::std::uintptr_t rva = 0x1E7F5870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_GetProxyCount"; using Fn = Fn_b2DynamicTree_GetProxyCount; };
    static ::System::Int32 b2DynamicTree_GetProxyCount(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETPROXYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETPROXYCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DynamicTree_MoveProxy = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*);
    struct Hook_b2DynamicTree_MoveProxy { static constexpr ::std::uintptr_t rva = 0x1E7C1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_MoveProxy"; using Fn = Fn_b2DynamicTree_MoveProxy; };
    static ::System::Void b2DynamicTree_MoveProxy(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_MOVEPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_MOVEPROXY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2DynamicTree_EnlargeProxy = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*);
    struct Hook_b2DynamicTree_EnlargeProxy { static constexpr ::std::uintptr_t rva = 0x1E7C1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_EnlargeProxy"; using Fn = Fn_b2DynamicTree_EnlargeProxy; };
    static ::System::Void b2DynamicTree_EnlargeProxy(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, ::System::Int32 a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_ENLARGEPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_ENLARGEPROXY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2DynamicTree_SetCategoryBits = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_b2DynamicTree_SetCategoryBits { static constexpr ::std::uintptr_t rva = 0x1E7F5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_SetCategoryBits"; using Fn = Fn_b2DynamicTree_SetCategoryBits; };
    static ::System::Void b2DynamicTree_SetCategoryBits(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, ::System::Int32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_SETCATEGORYBITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_SETCATEGORYBITS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2DynamicTree_GetCategoryBits = ::System::UInt64 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2DynamicTree_GetCategoryBits { static constexpr ::std::uintptr_t rva = 0x1E7F5930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_GetCategoryBits"; using Fn = Fn_b2DynamicTree_GetCategoryBits; };
    static ::System::UInt64 b2DynamicTree_GetCategoryBits(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETCATEGORYBITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETCATEGORYBITS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DynamicTree_GetHeight = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*);
    struct Hook_b2DynamicTree_GetHeight { static constexpr ::std::uintptr_t rva = 0x1E7F5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_GetHeight"; using Fn = Fn_b2DynamicTree_GetHeight; };
    static ::System::Int32 b2DynamicTree_GetHeight(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETHEIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DynamicTree_GetAreaRatio = ::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*);
    struct Hook_b2DynamicTree_GetAreaRatio { static constexpr ::std::uintptr_t rva = 0x1E7F59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_GetAreaRatio"; using Fn = Fn_b2DynamicTree_GetAreaRatio; };
    static ::System::Single b2DynamicTree_GetAreaRatio(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETAREARATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETAREARATIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DynamicTree_GetRootBounds = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*);
    struct Hook_b2DynamicTree_GetRootBounds { static constexpr ::std::uintptr_t rva = 0x1E7F5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_GetRootBounds"; using Fn = Fn_b2DynamicTree_GetRootBounds; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB b2DynamicTree_GetRootBounds(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETROOTBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETROOTBOUNDS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DynamicTree_Validate = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*);
    struct Hook_b2DynamicTree_Validate { static constexpr ::std::uintptr_t rva = 0x1E7C40A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_Validate"; using Fn = Fn_b2DynamicTree_Validate; };
    static ::System::Void b2DynamicTree_Validate(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_VALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_VALIDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DynamicTree_ValidateNoEnlarged = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*);
    struct Hook_b2DynamicTree_ValidateNoEnlarged { static constexpr ::std::uintptr_t rva = 0x1E7F5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_ValidateNoEnlarged"; using Fn = Fn_b2DynamicTree_ValidateNoEnlarged; };
    static ::System::Void b2DynamicTree_ValidateNoEnlarged(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_VALIDATENOENLARGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_VALIDATENOENLARGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DynamicTree_GetByteCount = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*);
    struct Hook_b2DynamicTree_GetByteCount { static constexpr ::std::uintptr_t rva = 0x1E7F5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_GetByteCount"; using Fn = Fn_b2DynamicTree_GetByteCount; };
    static ::System::Int32 b2DynamicTree_GetByteCount(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETBYTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETBYTECOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DynamicTree_GetUserData = ::System::UInt64 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2DynamicTree_GetUserData { static constexpr ::std::uintptr_t rva = 0x1E7F5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_GetUserData"; using Fn = Fn_b2DynamicTree_GetUserData; };
    static ::System::UInt64 b2DynamicTree_GetUserData(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETUSERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETUSERDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DynamicTree_GetAABB = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2DynamicTree_GetAABB { static constexpr ::std::uintptr_t rva = 0x1E7F5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_GetAABB"; using Fn = Fn_b2DynamicTree_GetAABB; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB b2DynamicTree_GetAABB(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETAABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_GETAABB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2PartitionMid = ::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2PartitionMid { static constexpr ::std::uintptr_t rva = 0x1E7F5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PartitionMid"; using Fn = Fn_b2PartitionMid; };
    static ::System::Int32 b2PartitionMid(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2PARTITIONMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2PARTITIONMID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2PartitionSAH = ::System::Int32 (*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2PartitionSAH { static constexpr ::std::uintptr_t rva = 0x1E7F6410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2PartitionSAH"; using Fn = Fn_b2PartitionSAH; };
    static ::System::Int32 b2PartitionSAH(::Il2CppArray<::System::Int32>* a1, ::Il2CppArray<::System::Int32>* a2, ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2PARTITIONSAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2PARTITIONSAH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2BuildTree = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2BuildTree { static constexpr ::std::uintptr_t rva = 0x1E7F7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2BuildTree"; using Fn = Fn_b2BuildTree; };
    static ::System::Int32 b2BuildTree(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2BUILDTREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2BUILDTREE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2DynamicTree_Rebuild = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2DynamicTree_Rebuild { static constexpr ::std::uintptr_t rva = 0x1E7C3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DynamicTree_Rebuild"; using Fn = Fn_b2DynamicTree_Rebuild; };
    static ::System::Int32 b2DynamicTree_Rebuild(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_REBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2DynamicTree*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREES_B2DYNAMICTREE_REBUILD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2DynamicTrees) == 0x10, "B2DynamicTrees size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
