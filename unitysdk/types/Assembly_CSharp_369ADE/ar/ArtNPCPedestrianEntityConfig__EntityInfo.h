#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ARTNPCPEDESTRIANENTITYCONFIG_ENTITYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E4EC0)

namespace RPG::Client {
namespace offsets {
struct ArtNPCPedestrianEntityConfig__EntityInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72395u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Comment = 0x10u;
    static constexpr ::std::size_t kField_NPCName = 0x18u;
    static constexpr ::std::size_t kField_ColliderInfo = 0x20u;
    static constexpr ::std::size_t kField_AttachPoints = 0x28u;
    static constexpr ::std::size_t kField_AnimatorPath = 0x30u;
    static constexpr ::std::size_t kField_Scale = 0x38u;
    static constexpr ::std::size_t kField_MoveCurve00 = 0x40u;
    static constexpr ::std::size_t kField_MoveCurve01 = 0x48u;
    static constexpr ::std::size_t kField_CapsuleOcclusionPresetPath = 0x50u;
    static constexpr ::std::size_t kField_AdventureCharacterConfigPath = 0x58u;
    static constexpr ::std::size_t kField_MeshLodRedirect = 0x60u;
    static constexpr ::std::size_t kField_ForbidDitherWithPlayer = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E4EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArtNPCPedestrianEntityConfig__EntityInfo_TypeDefinitionIndex = 72395u;
#pragma pack(push, 1)
class ArtNPCPedestrianEntityConfig__EntityInfo : public ::Il2CppObject {
public:
    ::System::String* Comment; // 0x10
    ::System::String* NPCName; // 0x18
    ::RPG::Client::AssemNPCColliderInfo* ColliderInfo; // 0x20
    ::Il2CppArray<::RPG::Client::AssemblyNPCAttachPointInfo*>* AttachPoints; // 0x28
    ::System::String* AnimatorPath; // 0x30
    ::System::Single Scale; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::AnimationCurve* MoveCurve00; // 0x40
    ::UnityEngine::AnimationCurve* MoveCurve01; // 0x48
    ::System::String* CapsuleOcclusionPresetPath; // 0x50
    ::System::String* AdventureCharacterConfigPath; // 0x58
    ::Il2CppArray<::System::Int32>* MeshLodRedirect; // 0x60
    ::System::Boolean ForbidDitherWithPlayer; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANENTITYCONFIG_ENTITYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANENTITYCONFIG_ENTITYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArtNPCPedestrianEntityConfig__EntityInfo) == 0x70, "ArtNPCPedestrianEntityConfig__EntityInfo size mismatch");
static_assert(offsetof(ArtNPCPedestrianEntityConfig__EntityInfo, Comment) == 0x10, "ArtNPCPedestrianEntityConfig__EntityInfo.Comment offset mismatch");
static_assert(offsetof(ArtNPCPedestrianEntityConfig__EntityInfo, NPCName) == 0x18, "ArtNPCPedestrianEntityConfig__EntityInfo.NPCName offset mismatch");
static_assert(offsetof(ArtNPCPedestrianEntityConfig__EntityInfo, ColliderInfo) == 0x20, "ArtNPCPedestrianEntityConfig__EntityInfo.ColliderInfo offset mismatch");
static_assert(offsetof(ArtNPCPedestrianEntityConfig__EntityInfo, AttachPoints) == 0x28, "ArtNPCPedestrianEntityConfig__EntityInfo.AttachPoints offset mismatch");
static_assert(offsetof(ArtNPCPedestrianEntityConfig__EntityInfo, AnimatorPath) == 0x30, "ArtNPCPedestrianEntityConfig__EntityInfo.AnimatorPath offset mismatch");
static_assert(offsetof(ArtNPCPedestrianEntityConfig__EntityInfo, Scale) == 0x38, "ArtNPCPedestrianEntityConfig__EntityInfo.Scale offset mismatch");
static_assert(offsetof(ArtNPCPedestrianEntityConfig__EntityInfo, MoveCurve00) == 0x40, "ArtNPCPedestrianEntityConfig__EntityInfo.MoveCurve00 offset mismatch");
static_assert(offsetof(ArtNPCPedestrianEntityConfig__EntityInfo, MoveCurve01) == 0x48, "ArtNPCPedestrianEntityConfig__EntityInfo.MoveCurve01 offset mismatch");
static_assert(offsetof(ArtNPCPedestrianEntityConfig__EntityInfo, CapsuleOcclusionPresetPath) == 0x50, "ArtNPCPedestrianEntityConfig__EntityInfo.CapsuleOcclusionPresetPath offset mismatch");
static_assert(offsetof(ArtNPCPedestrianEntityConfig__EntityInfo, AdventureCharacterConfigPath) == 0x58, "ArtNPCPedestrianEntityConfig__EntityInfo.AdventureCharacterConfigPath offset mismatch");
static_assert(offsetof(ArtNPCPedestrianEntityConfig__EntityInfo, MeshLodRedirect) == 0x60, "ArtNPCPedestrianEntityConfig__EntityInfo.MeshLodRedirect offset mismatch");
static_assert(offsetof(ArtNPCPedestrianEntityConfig__EntityInfo, ForbidDitherWithPlayer) == 0x68, "ArtNPCPedestrianEntityConfig__EntityInfo.ForbidDitherWithPlayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
