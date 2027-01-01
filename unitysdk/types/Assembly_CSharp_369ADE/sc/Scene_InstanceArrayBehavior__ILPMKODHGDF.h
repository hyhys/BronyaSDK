#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShadowCastingMode.h"

#define RPG_CLIENT_SCENE_INSTANCEARRAYBEHAVIOR_ILPMKODHGDF_CTOR_OFFSET UNITYSDK_OFFSET(0xF4BD600)

namespace RPG::Client {
namespace offsets {
struct Scene_InstanceArrayBehavior__ILPMKODHGDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74041u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGNMFMAOECP = 0x10u;
    static constexpr ::std::size_t kField_AEBACOLPEOF = 0x18u;
    static constexpr ::std::size_t kField_CPMAKJCNCKC = 0x20u;
    static constexpr ::std::size_t kField_BBBBPICMJMN = 0x28u;
    static constexpr ::std::size_t kField_PCANJIIKLDC = 0x30u;
    static constexpr ::std::size_t kField_BGJEJINPPGG = 0x38u;
    static constexpr ::std::size_t kField_FOKCDJELBFP = 0x40u;
    static constexpr ::std::size_t kField_FIOBBLNAIKA = 0x48u;
    static constexpr ::std::size_t kField_EPBJMODAAEO = 0x50u;
    static constexpr ::std::size_t kField_PDHOJECNGIC = 0x58u;
    static constexpr ::std::size_t kField_LDGOKGNBPPP = 0x5Cu;
    static constexpr ::std::size_t kField_GPJONLFBGKF = 0x60u;
    static constexpr ::std::size_t kField_NFLMENFMMOK = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4BD600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Scene_InstanceArrayBehavior__ILPMKODHGDF_TypeDefinitionIndex = 74041u;
#pragma pack(push, 1)
class Scene_InstanceArrayBehavior__ILPMKODHGDF : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::SceneQuadDeformData>* FGNMFMAOECP; // 0x10
    ::Il2CppArray<::RPG::Client::SceneLinearDeformData>* AEBACOLPEOF; // 0x18
    ::Il2CppArray<::RPG::Client::Scene_InstanceArrayElementDataMonoBase*>* CPMAKJCNCKC; // 0x20
    ::UnityEngine::Mesh* BBBBPICMJMN; // 0x28
    ::UnityEngine::Material* PCANJIIKLDC; // 0x30
    ::Il2CppArray<::UnityEngine::Transform*>* BGJEJINPPGG; // 0x38
    ::Il2CppArray<::UnityEngine::Matrix4x4>* FOKCDJELBFP; // 0x40
    ::Il2CppArray<::UnityEngine::Vector3>* FIOBBLNAIKA; // 0x48
    ::Il2CppArray<::UnityEngine::Matrix4x4>* EPBJMODAAEO; // 0x50
    ::System::Int32 PDHOJECNGIC; // 0x58
    ::System::Boolean LDGOKGNBPPP; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::UnityEngine::Rendering::ShadowCastingMode GPJONLFBGKF; // 0x60
    ::System::UInt32 NFLMENFMMOK; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4BD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENE_INSTANCEARRAYBEHAVIOR_ILPMKODHGDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENE_INSTANCEARRAYBEHAVIOR_ILPMKODHGDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Scene_InstanceArrayBehavior__ILPMKODHGDF) == 0x68, "Scene_InstanceArrayBehavior__ILPMKODHGDF size mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__ILPMKODHGDF, FGNMFMAOECP) == 0x10, "Scene_InstanceArrayBehavior__ILPMKODHGDF.FGNMFMAOECP offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__ILPMKODHGDF, AEBACOLPEOF) == 0x18, "Scene_InstanceArrayBehavior__ILPMKODHGDF.AEBACOLPEOF offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__ILPMKODHGDF, CPMAKJCNCKC) == 0x20, "Scene_InstanceArrayBehavior__ILPMKODHGDF.CPMAKJCNCKC offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__ILPMKODHGDF, BBBBPICMJMN) == 0x28, "Scene_InstanceArrayBehavior__ILPMKODHGDF.BBBBPICMJMN offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__ILPMKODHGDF, PCANJIIKLDC) == 0x30, "Scene_InstanceArrayBehavior__ILPMKODHGDF.PCANJIIKLDC offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__ILPMKODHGDF, BGJEJINPPGG) == 0x38, "Scene_InstanceArrayBehavior__ILPMKODHGDF.BGJEJINPPGG offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__ILPMKODHGDF, FOKCDJELBFP) == 0x40, "Scene_InstanceArrayBehavior__ILPMKODHGDF.FOKCDJELBFP offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__ILPMKODHGDF, FIOBBLNAIKA) == 0x48, "Scene_InstanceArrayBehavior__ILPMKODHGDF.FIOBBLNAIKA offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__ILPMKODHGDF, EPBJMODAAEO) == 0x50, "Scene_InstanceArrayBehavior__ILPMKODHGDF.EPBJMODAAEO offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__ILPMKODHGDF, PDHOJECNGIC) == 0x58, "Scene_InstanceArrayBehavior__ILPMKODHGDF.PDHOJECNGIC offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__ILPMKODHGDF, LDGOKGNBPPP) == 0x5C, "Scene_InstanceArrayBehavior__ILPMKODHGDF.LDGOKGNBPPP offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__ILPMKODHGDF, GPJONLFBGKF) == 0x60, "Scene_InstanceArrayBehavior__ILPMKODHGDF.GPJONLFBGKF offset mismatch");
static_assert(offsetof(Scene_InstanceArrayBehavior__ILPMKODHGDF, NFLMENFMMOK) == 0x64, "Scene_InstanceArrayBehavior__ILPMKODHGDF.NFLMENFMMOK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
