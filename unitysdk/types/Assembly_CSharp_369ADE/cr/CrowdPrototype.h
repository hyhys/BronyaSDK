#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE81000)
#define RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_GET_ISBAKEREQUIRED_OFFSET UNITYSDK_OFFSET(0xDE80D60)
#define RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_PLOEBGOINGM_OFFSET UNITYSDK_OFFSET(0xDE80DC0)
#define RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_BNDJCFINHCK_OFFSET UNITYSDK_OFFSET(0xDE80EF0)

namespace RPG::Client::CrowdAnimator {
namespace offsets {
struct CrowdPrototype_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77073u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prefabObjectPath = 0x18u;
    static constexpr ::std::size_t kField_rootBoneName = 0x20u;
    static constexpr ::std::size_t kField_frameRate = 0x28u;
    static constexpr ::std::size_t kField_useDualQuaternionSkinning = 0x2Cu;
    static constexpr ::std::size_t kField_clipInfos = 0x30u;
    static constexpr ::std::size_t kField_clipDataList = 0x38u;
    static constexpr ::std::size_t kField_skinnedMeshDataList = 0x40u;
    static constexpr ::std::size_t kField_boneDataList = 0x48u;
    static constexpr ::std::size_t kField_rootBoundMin = 0x50u;
    static constexpr ::std::size_t kField_rootBoundMax = 0x5Cu;
    static constexpr ::std::size_t kField_animationTexture = 0x68u;
    static constexpr ::std::size_t kField_totalFrameCount = 0x70u;
    static constexpr ::std::size_t kField_totalBoneCount = 0x74u;
    static constexpr ::std::size_t kField_textureSize = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE81000u;
    static constexpr ::std::uintptr_t kRva_get_IsBakeRequired = 0xDE80D60u;
    static constexpr ::std::uintptr_t kRva_PLOEBGOINGM = 0xDE80DC0u;
    static constexpr ::std::uintptr_t kRva_BNDJCFINHCK = 0xDE80EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CrowdPrototype_TypeDefinitionIndex = 77073u;
#pragma pack(push, 1)
class CrowdPrototype : public ::UnityEngine::ScriptableObject {
public:
    using AnimationClipInfo = ::RPG::Client::CrowdAnimator::CrowdPrototype__AnimationClipInfo;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::CrowdAnimator::CrowdPrototype__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::CrowdAnimator::CrowdPrototype__u_u_c_u_DisplayClass18_0;
    ::System::String* prefabObjectPath; // 0x18
    ::System::String* rootBoneName; // 0x20
    ::System::Int32 frameRate; // 0x28
    ::System::Boolean useDualQuaternionSkinning; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::Il2CppArray<::RPG::Client::CrowdAnimator::CrowdPrototype__AnimationClipInfo>* clipInfos; // 0x30
    ::Il2CppList<::RPG::Client::CrowdAnimator::ClipData*>* clipDataList; // 0x38
    ::Il2CppList<::RPG::Client::CrowdAnimator::SkinnedMeshData*>* skinnedMeshDataList; // 0x40
    ::Il2CppList<::RPG::Client::CrowdAnimator::BoneData*>* boneDataList; // 0x48
    ::UnityEngine::Vector3 rootBoundMin; // 0x50
    ::UnityEngine::Vector3 rootBoundMax; // 0x5C
    ::UnityEngine::Texture2D* animationTexture; // 0x68
    ::System::Int32 totalFrameCount; // 0x70
    ::System::Int32 totalBoneCount; // 0x74
    ::UnityEngine::Vector2Int textureSize; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE81000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBakeRequired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBakeRequired { static constexpr ::std::uintptr_t rva = 0xDE80D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBakeRequired"; using Fn = Fn_get_IsBakeRequired; };
    ::System::Boolean get_IsBakeRequired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_GET_ISBAKEREQUIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_GET_ISBAKEREQUIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLOEBGOINGM = ::RPG::Client::CrowdAnimator::BoneData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PLOEBGOINGM { static constexpr ::std::uintptr_t rva = 0xDE80DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLOEBGOINGM"; using Fn = Fn_PLOEBGOINGM; };
    ::RPG::Client::CrowdAnimator::BoneData* PLOEBGOINGM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_PLOEBGOINGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CrowdAnimator::BoneData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_PLOEBGOINGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNDJCFINHCK = ::RPG::Client::CrowdAnimator::SkinnedMeshData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BNDJCFINHCK { static constexpr ::std::uintptr_t rva = 0xDE80EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNDJCFINHCK"; using Fn = Fn_BNDJCFINHCK; };
    ::RPG::Client::CrowdAnimator::SkinnedMeshData* BNDJCFINHCK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_BNDJCFINHCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CrowdAnimator::SkinnedMeshData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDPROTOTYPE_BNDJCFINHCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CrowdPrototype) == 0x80, "CrowdPrototype size mismatch");
static_assert(offsetof(CrowdPrototype, prefabObjectPath) == 0x18, "CrowdPrototype.prefabObjectPath offset mismatch");
static_assert(offsetof(CrowdPrototype, rootBoneName) == 0x20, "CrowdPrototype.rootBoneName offset mismatch");
static_assert(offsetof(CrowdPrototype, frameRate) == 0x28, "CrowdPrototype.frameRate offset mismatch");
static_assert(offsetof(CrowdPrototype, useDualQuaternionSkinning) == 0x2C, "CrowdPrototype.useDualQuaternionSkinning offset mismatch");
static_assert(offsetof(CrowdPrototype, clipInfos) == 0x30, "CrowdPrototype.clipInfos offset mismatch");
static_assert(offsetof(CrowdPrototype, clipDataList) == 0x38, "CrowdPrototype.clipDataList offset mismatch");
static_assert(offsetof(CrowdPrototype, skinnedMeshDataList) == 0x40, "CrowdPrototype.skinnedMeshDataList offset mismatch");
static_assert(offsetof(CrowdPrototype, boneDataList) == 0x48, "CrowdPrototype.boneDataList offset mismatch");
static_assert(offsetof(CrowdPrototype, rootBoundMin) == 0x50, "CrowdPrototype.rootBoundMin offset mismatch");
static_assert(offsetof(CrowdPrototype, rootBoundMax) == 0x5C, "CrowdPrototype.rootBoundMax offset mismatch");
static_assert(offsetof(CrowdPrototype, animationTexture) == 0x68, "CrowdPrototype.animationTexture offset mismatch");
static_assert(offsetof(CrowdPrototype, totalFrameCount) == 0x70, "CrowdPrototype.totalFrameCount offset mismatch");
static_assert(offsetof(CrowdPrototype, totalBoneCount) == 0x74, "CrowdPrototype.totalBoneCount offset mismatch");
static_assert(offsetof(CrowdPrototype, textureSize) == 0x78, "CrowdPrototype.textureSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CrowdAnimator
