#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/yi/YieldInstruction.h"

#define UNITYENGINE_COROUTINE_CTOR_OFFSET UNITYSDK_OFFSET(0x21585B70)
#define UNITYENGINE_COROUTINE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21585B80)
#define UNITYENGINE_COROUTINE_RELEASECOROUTINE_OFFSET UNITYSDK_OFFSET(0x21585BF0)

namespace UnityEngine {
namespace offsets {
struct Coroutine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4321u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21585B70u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21585B80u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_ReleaseCoroutine = 0x21585BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Coroutine_TypeDefinitionIndex = 4321u;
#pragma pack(push, 1)
class Coroutine : public ::UnityEngine::YieldInstruction {
public:
    ::System::IntPtr m_Ptr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21585B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COROUTINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COROUTINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21585B80u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COROUTINE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COROUTINE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_ReleaseCoroutine = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_ReleaseCoroutine { static constexpr ::std::uintptr_t rva = 0x21585BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseCoroutine"; using Fn = Fn_ReleaseCoroutine; };
    static ::System::Void ReleaseCoroutine(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COROUTINE_RELEASECOROUTINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COROUTINE_RELEASECOROUTINE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Coroutine) == 0x18, "Coroutine size mismatch");
static_assert(offsetof(Coroutine, m_Ptr) == 0x10, "Coroutine.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
