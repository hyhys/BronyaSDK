#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_SETUPCOROUTINE_INVOKEMOVENEXT_OFFSET UNITYSDK_OFFSET(0x215D2DE0)
#define UNITYENGINE_SETUPCOROUTINE_INVOKEMEMBER_OFFSET UNITYSDK_OFFSET(0x215D2F20)

namespace UnityEngine {
namespace offsets {
struct SetupCoroutine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4322u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_InvokeMoveNext = 0x215D2DE0u;
    static constexpr ::std::uintptr_t kRva_InvokeMember = 0x215D2F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetupCoroutine_TypeDefinitionIndex = 4322u;
#pragma pack(push, 1)
class SetupCoroutine : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_InvokeMoveNext = ::System::Void (*)(::System::Collections::IEnumerator*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_InvokeMoveNext { static constexpr ::std::uintptr_t rva = 0x215D2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeMoveNext"; using Fn = Fn_InvokeMoveNext; };
    static ::System::Void InvokeMoveNext(::System::Collections::IEnumerator* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SETUPCOROUTINE_INVOKEMOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Collections::IEnumerator*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SETUPCOROUTINE_INVOKEMOVENEXT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InvokeMember = ::Il2CppObject* (*)(::Il2CppObject*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InvokeMember { static constexpr ::std::uintptr_t rva = 0x215D2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeMember"; using Fn = Fn_InvokeMember; };
    static ::Il2CppObject* InvokeMember(::Il2CppObject* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SETUPCOROUTINE_INVOKEMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SETUPCOROUTINE_INVOKEMEMBER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetupCoroutine) == 0x10, "SetupCoroutine size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
