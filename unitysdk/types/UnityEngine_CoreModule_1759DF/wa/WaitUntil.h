#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cu/CustomYieldInstruction.h"

#define UNITYENGINE_WAITUNTIL_CTOR_OFFSET UNITYSDK_OFFSET(0x215E7B90)
#define UNITYENGINE_WAITUNTIL_GET_KEEPWAITING_OFFSET UNITYSDK_OFFSET(0x215E7B60)

namespace UnityEngine {
namespace offsets {
struct WaitUntil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4370u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Predicate = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215E7B90u;
    static constexpr ::std::uintptr_t kRva_get_keepWaiting = 0x215E7B60u;
    static constexpr int kSlot_get_keepWaiting = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitUntil_TypeDefinitionIndex = 4370u;
#pragma pack(push, 1)
class WaitUntil : public ::UnityEngine::CustomYieldInstruction {
public:
    ::Il2CppObject* m_Predicate; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215E7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WAITUNTIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WAITUNTIL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_keepWaiting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_keepWaiting { static constexpr ::std::uintptr_t rva = 0x215E7B60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_keepWaiting"; using Fn = Fn_get_keepWaiting; };
    ::System::Boolean get_keepWaiting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WAITUNTIL_GET_KEEPWAITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WAITUNTIL_GET_KEEPWAITING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_keepWaiting() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitUntil) == 0x18, "WaitUntil size mismatch");
static_assert(offsetof(WaitUntil, m_Predicate) == 0x10, "WaitUntil.m_Predicate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
