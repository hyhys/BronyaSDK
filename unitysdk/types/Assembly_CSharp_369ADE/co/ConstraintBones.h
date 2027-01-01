#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CONSTRAINTBONES_CTOR_OFFSET UNITYSDK_OFFSET(0xF59E2C0)

namespace offsets {
struct ConstraintBones_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49315u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AdjustBones = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF59E2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstraintBones_TypeDefinitionIndex = 49315u;
#pragma pack(push, 1)
class ConstraintBones : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Transform*>* AdjustBones; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF59E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONSTRAINTBONES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONSTRAINTBONES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstraintBones) == 0x18, "ConstraintBones size mismatch");
static_assert(offsetof(ConstraintBones, AdjustBones) == 0x10, "ConstraintBones.AdjustBones offset mismatch");
UNITYSDK_DIAG_POP
