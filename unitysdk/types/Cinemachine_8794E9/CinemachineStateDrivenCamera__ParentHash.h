#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_PARENTHASH_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)

namespace Cinemachine {
namespace offsets {
struct CinemachineStateDrivenCamera__ParentHash_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41340u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Hash = 0x0u;
    static constexpr ::std::size_t kField_m_ParentHash = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineStateDrivenCamera__ParentHash_TypeDefinitionIndex = 41340u;
#pragma pack(push, 1)
struct CinemachineStateDrivenCamera__ParentHash {
    ::System::Int32 m_Hash; // 0x0
    ::System::Int32 m_ParentHash; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_PARENTHASH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTATEDRIVENCAMERA_PARENTHASH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineStateDrivenCamera__ParentHash) == 0x8, "CinemachineStateDrivenCamera__ParentHash size mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera__ParentHash, m_Hash) == 0x0, "CinemachineStateDrivenCamera__ParentHash.m_Hash offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera__ParentHash, m_ParentHash) == 0x4, "CinemachineStateDrivenCamera__ParentHash.m_ParentHash offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
