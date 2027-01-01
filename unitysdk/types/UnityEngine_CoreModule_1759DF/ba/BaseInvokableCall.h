#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EVENTS_BASEINVOKABLECALL_CTOR_OFFSET UNITYSDK_OFFSET(0x21590B90)
#define UNITYENGINE_EVENTS_BASEINVOKABLECALL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21590BA0)
#define UNITYENGINE_EVENTS_BASEINVOKABLECALL_ALLOWINVOKE_OFFSET UNITYSDK_OFFSET(0x21590C40)

namespace UnityEngine::Events {
namespace offsets {
struct BaseInvokableCall_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4479u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21590B90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21590BA0u;
    static constexpr ::std::uintptr_t kRva_AllowInvoke = 0x21590C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseInvokableCall_TypeDefinitionIndex = 4479u;
#pragma pack(push, 1)
class BaseInvokableCall : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21590B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_BASEINVOKABLECALL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_BASEINVOKABLECALL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21590BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_BASEINVOKABLECALL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_BASEINVOKABLECALL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AllowInvoke = ::System::Boolean (*)(::System::Delegate*, const ::MethodInfo*);
    struct Hook_AllowInvoke { static constexpr ::std::uintptr_t rva = 0x21590C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllowInvoke"; using Fn = Fn_AllowInvoke; };
    static ::System::Boolean AllowInvoke(::System::Delegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTS_BASEINVOKABLECALL_ALLOWINVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Delegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTS_BASEINVOKABLECALL_ALLOWINVOKE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseInvokableCall) == 0x10, "BaseInvokableCall size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Events
