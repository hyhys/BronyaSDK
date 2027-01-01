#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_DEFORMATIONCASTERTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA5630)

namespace RPG::Client {
namespace offsets {
struct DeformationCharacterCasterMonoPlugin__DeformationCasterTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73449u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttatchedBone = 0x10u;
    static constexpr ::std::size_t kField_CachedT = 0x18u;
    static constexpr ::std::size_t kField_CachedS = 0x24u;
    static constexpr ::std::size_t kField_CachedR = 0x30u;
    static constexpr ::std::size_t kField_CasterMesh = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA5630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeformationCharacterCasterMonoPlugin__DeformationCasterTransform_TypeDefinitionIndex = 73449u;
#pragma pack(push, 1)
class DeformationCharacterCasterMonoPlugin__DeformationCasterTransform : public ::Il2CppObject {
public:
    using Bone = ::RPG::Client::DeformationCharacterCasterMonoPlugin__DeformationCasterTransform__Bone;
    ::System::String* AttatchedBone; // 0x10
    ::UnityEngine::Vector3 CachedT; // 0x18
    ::UnityEngine::Vector3 CachedS; // 0x24
    ::UnityEngine::Quaternion CachedR; // 0x30
    ::UnityEngine::Mesh* CasterMesh; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_DEFORMATIONCASTERTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFORMATIONCHARACTERCASTERMONOPLUGIN_DEFORMATIONCASTERTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeformationCharacterCasterMonoPlugin__DeformationCasterTransform) == 0x48, "DeformationCharacterCasterMonoPlugin__DeformationCasterTransform size mismatch");
static_assert(offsetof(DeformationCharacterCasterMonoPlugin__DeformationCasterTransform, AttatchedBone) == 0x10, "DeformationCharacterCasterMonoPlugin__DeformationCasterTransform.AttatchedBone offset mismatch");
static_assert(offsetof(DeformationCharacterCasterMonoPlugin__DeformationCasterTransform, CachedT) == 0x18, "DeformationCharacterCasterMonoPlugin__DeformationCasterTransform.CachedT offset mismatch");
static_assert(offsetof(DeformationCharacterCasterMonoPlugin__DeformationCasterTransform, CachedS) == 0x24, "DeformationCharacterCasterMonoPlugin__DeformationCasterTransform.CachedS offset mismatch");
static_assert(offsetof(DeformationCharacterCasterMonoPlugin__DeformationCasterTransform, CachedR) == 0x30, "DeformationCharacterCasterMonoPlugin__DeformationCasterTransform.CachedR offset mismatch");
static_assert(offsetof(DeformationCharacterCasterMonoPlugin__DeformationCasterTransform, CasterMesh) == 0x40, "DeformationCharacterCasterMonoPlugin__DeformationCasterTransform.CasterMesh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
