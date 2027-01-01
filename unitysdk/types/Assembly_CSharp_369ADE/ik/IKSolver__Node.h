#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKSolver__Point.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_IKSOLVER_NODE_CTOR_OFFSET UNITYSDK_OFFSET(0xE390840)
#define RPG_CLIENT_FULLBODY_IKSOLVER_NODE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE375740)
#define RPG_CLIENT_FULLBODY_IKSOLVER_NODE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xE390860)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKSolver__Node_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77650u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_length = 0x58u;
    static constexpr ::std::size_t kField_effectorPositionWeight = 0x5Cu;
    static constexpr ::std::size_t kField_effectorRotationWeight = 0x60u;
    static constexpr ::std::size_t kField_offset = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE390840u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE375740u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xE390860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolver__Node_TypeDefinitionIndex = 77650u;
#pragma pack(push, 1)
class IKSolver__Node : public ::RPG::Client::FullBody::IKSolver__Point {
public:
    ::System::Single length; // 0x58
    ::System::Single effectorPositionWeight; // 0x5C
    ::System::Single effectorRotationWeight; // 0x60
    ::UnityEngine::Vector3 offset; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE390840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_NODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_NODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE375740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_NODE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_NODE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xE390860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::UnityEngine::Transform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_NODE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_NODE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolver__Node) == 0x70, "IKSolver__Node size mismatch");
static_assert(offsetof(IKSolver__Node, length) == 0x58, "IKSolver__Node.length offset mismatch");
static_assert(offsetof(IKSolver__Node, effectorPositionWeight) == 0x5C, "IKSolver__Node.effectorPositionWeight offset mismatch");
static_assert(offsetof(IKSolver__Node, effectorRotationWeight) == 0x60, "IKSolver__Node.effectorRotationWeight offset mismatch");
static_assert(offsetof(IKSolver__Node, offset) == 0x64, "IKSolver__Node.offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
