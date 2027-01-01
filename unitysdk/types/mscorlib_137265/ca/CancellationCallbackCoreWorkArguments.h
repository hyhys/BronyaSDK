#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_CANCELLATIONCALLBACKCOREWORKARGUMENTS_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)

namespace System::Threading {
namespace offsets {
struct CancellationCallbackCoreWorkArguments_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 801u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_currArrayFragment = 0x0u;
    static constexpr ::std::size_t kField_m_currArrayIndex = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CancellationCallbackCoreWorkArguments_TypeDefinitionIndex = 801u;
#pragma pack(push, 1)
struct CancellationCallbackCoreWorkArguments {
    ::Il2CppObject* m_currArrayFragment; // 0x0
    ::System::Int32 m_currArrayIndex; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONCALLBACKCOREWORKARGUMENTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONCALLBACKCOREWORKARGUMENTS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CancellationCallbackCoreWorkArguments) == 0x10, "CancellationCallbackCoreWorkArguments size mismatch");
static_assert(offsetof(CancellationCallbackCoreWorkArguments, m_currArrayFragment) == 0x0, "CancellationCallbackCoreWorkArguments.m_currArrayFragment offset mismatch");
static_assert(offsetof(CancellationCallbackCoreWorkArguments, m_currArrayIndex) == 0x8, "CancellationCallbackCoreWorkArguments.m_currArrayIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
