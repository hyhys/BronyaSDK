#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODYIKEFFECTOROFFSET_CTOR_OFFSET UNITYSDK_OFFSET(0xE39E610)

namespace RPG::Client {
namespace offsets {
struct FullBodyIKEffectorOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71754u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_weight = 0x10u;
    static constexpr ::std::size_t kField_bodyOffset = 0x14u;
    static constexpr ::std::size_t kField_leftShoulderOffset = 0x20u;
    static constexpr ::std::size_t kField_rightShoulderOffset = 0x2Cu;
    static constexpr ::std::size_t kField_leftThighOffset = 0x38u;
    static constexpr ::std::size_t kField_rightThighOffset = 0x44u;
    static constexpr ::std::size_t kField_leftHandOffset = 0x50u;
    static constexpr ::std::size_t kField_rightHandOffset = 0x5Cu;
    static constexpr ::std::size_t kField_leftFootOffset = 0x68u;
    static constexpr ::std::size_t kField_rightFootOffset = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE39E610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FullBodyIKEffectorOffset_TypeDefinitionIndex = 71754u;
#pragma pack(push, 1)
class FullBodyIKEffectorOffset : public ::Il2CppObject {
public:
    ::System::Single weight; // 0x10
    ::UnityEngine::Vector3 bodyOffset; // 0x14
    ::UnityEngine::Vector3 leftShoulderOffset; // 0x20
    ::UnityEngine::Vector3 rightShoulderOffset; // 0x2C
    ::UnityEngine::Vector3 leftThighOffset; // 0x38
    ::UnityEngine::Vector3 rightThighOffset; // 0x44
    ::UnityEngine::Vector3 leftHandOffset; // 0x50
    ::UnityEngine::Vector3 rightHandOffset; // 0x5C
    ::UnityEngine::Vector3 leftFootOffset; // 0x68
    ::UnityEngine::Vector3 rightFootOffset; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE39E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODYIKEFFECTOROFFSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODYIKEFFECTOROFFSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FullBodyIKEffectorOffset) == 0x80, "FullBodyIKEffectorOffset size mismatch");
static_assert(offsetof(FullBodyIKEffectorOffset, weight) == 0x10, "FullBodyIKEffectorOffset.weight offset mismatch");
static_assert(offsetof(FullBodyIKEffectorOffset, bodyOffset) == 0x14, "FullBodyIKEffectorOffset.bodyOffset offset mismatch");
static_assert(offsetof(FullBodyIKEffectorOffset, leftShoulderOffset) == 0x20, "FullBodyIKEffectorOffset.leftShoulderOffset offset mismatch");
static_assert(offsetof(FullBodyIKEffectorOffset, rightShoulderOffset) == 0x2C, "FullBodyIKEffectorOffset.rightShoulderOffset offset mismatch");
static_assert(offsetof(FullBodyIKEffectorOffset, leftThighOffset) == 0x38, "FullBodyIKEffectorOffset.leftThighOffset offset mismatch");
static_assert(offsetof(FullBodyIKEffectorOffset, rightThighOffset) == 0x44, "FullBodyIKEffectorOffset.rightThighOffset offset mismatch");
static_assert(offsetof(FullBodyIKEffectorOffset, leftHandOffset) == 0x50, "FullBodyIKEffectorOffset.leftHandOffset offset mismatch");
static_assert(offsetof(FullBodyIKEffectorOffset, rightHandOffset) == 0x5C, "FullBodyIKEffectorOffset.rightHandOffset offset mismatch");
static_assert(offsetof(FullBodyIKEffectorOffset, leftFootOffset) == 0x68, "FullBodyIKEffectorOffset.leftFootOffset offset mismatch");
static_assert(offsetof(FullBodyIKEffectorOffset, rightFootOffset) == 0x74, "FullBodyIKEffectorOffset.rightFootOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
