#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MIGNJKKCDBA__TransformIndexPath.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_SKIRTIKCONFIG_TRANSFORMLUT_CTOR_OFFSET UNITYSDK_OFFSET(0xF50B970)

namespace RPG::Client {
namespace offsets {
struct SkirtIKConfig_TransformLUT_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71529u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkirtLUTEnable = 0x18u;
    static constexpr ::std::size_t kField_SourcePrefab = 0x20u;
    static constexpr ::std::size_t kField_left_HipL_Path = 0x28u;
    static constexpr ::std::size_t kField_left_KneeL_Path = 0x38u;
    static constexpr ::std::size_t kField_LSkirtBone = 0x48u;
    static constexpr ::std::size_t kField_right_HipR_Path = 0x50u;
    static constexpr ::std::size_t kField_right_KneeR_Path = 0x60u;
    static constexpr ::std::size_t kField_RSkirtBone = 0x70u;
    static constexpr ::std::size_t kField_HairBone = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF50B970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkirtIKConfig_TransformLUT_TypeDefinitionIndex = 71529u;
#pragma pack(push, 1)
class SkirtIKConfig_TransformLUT : public ::UnityEngine::ScriptableObject {
public:
    ::System::Boolean SkirtLUTEnable; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::GameObject* SourcePrefab; // 0x20
    ::MIGNJKKCDBA__TransformIndexPath left_HipL_Path; // 0x28
    ::MIGNJKKCDBA__TransformIndexPath left_KneeL_Path; // 0x38
    ::Il2CppArray<::MIGNJKKCDBA__TransformIndexPath>* LSkirtBone; // 0x48
    ::MIGNJKKCDBA__TransformIndexPath right_HipR_Path; // 0x50
    ::MIGNJKKCDBA__TransformIndexPath right_KneeR_Path; // 0x60
    ::Il2CppArray<::MIGNJKKCDBA__TransformIndexPath>* RSkirtBone; // 0x70
    ::Il2CppArray<::MIGNJKKCDBA__TransformIndexPath>* HairBone; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF50B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKIRTIKCONFIG_TRANSFORMLUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKIRTIKCONFIG_TRANSFORMLUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkirtIKConfig_TransformLUT) == 0x80, "SkirtIKConfig_TransformLUT size mismatch");
static_assert(offsetof(SkirtIKConfig_TransformLUT, SkirtLUTEnable) == 0x18, "SkirtIKConfig_TransformLUT.SkirtLUTEnable offset mismatch");
static_assert(offsetof(SkirtIKConfig_TransformLUT, SourcePrefab) == 0x20, "SkirtIKConfig_TransformLUT.SourcePrefab offset mismatch");
static_assert(offsetof(SkirtIKConfig_TransformLUT, left_HipL_Path) == 0x28, "SkirtIKConfig_TransformLUT.left_HipL_Path offset mismatch");
static_assert(offsetof(SkirtIKConfig_TransformLUT, left_KneeL_Path) == 0x38, "SkirtIKConfig_TransformLUT.left_KneeL_Path offset mismatch");
static_assert(offsetof(SkirtIKConfig_TransformLUT, LSkirtBone) == 0x48, "SkirtIKConfig_TransformLUT.LSkirtBone offset mismatch");
static_assert(offsetof(SkirtIKConfig_TransformLUT, right_HipR_Path) == 0x50, "SkirtIKConfig_TransformLUT.right_HipR_Path offset mismatch");
static_assert(offsetof(SkirtIKConfig_TransformLUT, right_KneeR_Path) == 0x60, "SkirtIKConfig_TransformLUT.right_KneeR_Path offset mismatch");
static_assert(offsetof(SkirtIKConfig_TransformLUT, RSkirtBone) == 0x70, "SkirtIKConfig_TransformLUT.RSkirtBone offset mismatch");
static_assert(offsetof(SkirtIKConfig_TransformLUT, HairBone) == 0x78, "SkirtIKConfig_TransformLUT.HairBone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
