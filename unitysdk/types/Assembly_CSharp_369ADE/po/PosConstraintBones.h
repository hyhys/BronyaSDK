#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_POSCONSTRAINTBONES_CTOR_OFFSET UNITYSDK_OFFSET(0xF0584B0)

namespace RPG::Client {
namespace offsets {
struct PosConstraintBones_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73422u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AdjustBone = 0x10u;
    static constexpr ::std::size_t kField_PosOffset = 0x18u;
    static constexpr ::std::size_t kField_RotOffset = 0x24u;
    static constexpr ::std::size_t kField_Weight = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0584B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PosConstraintBones_TypeDefinitionIndex = 73422u;
#pragma pack(push, 1)
class PosConstraintBones : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* AdjustBone; // 0x10
    ::UnityEngine::Vector3 PosOffset; // 0x18
    ::UnityEngine::Quaternion RotOffset; // 0x24
    ::System::Single Weight; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0584B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POSCONSTRAINTBONES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POSCONSTRAINTBONES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PosConstraintBones) == 0x38, "PosConstraintBones size mismatch");
static_assert(offsetof(PosConstraintBones, AdjustBone) == 0x10, "PosConstraintBones.AdjustBone offset mismatch");
static_assert(offsetof(PosConstraintBones, PosOffset) == 0x18, "PosConstraintBones.PosOffset offset mismatch");
static_assert(offsetof(PosConstraintBones, RotOffset) == 0x24, "PosConstraintBones.RotOffset offset mismatch");
static_assert(offsetof(PosConstraintBones, Weight) == 0x34, "PosConstraintBones.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
