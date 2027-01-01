#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCECORESHARED_CCTOR_OFFSET UNITYSDK_OFFSET(0x212F6DA0)
#define CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCECORESHARED_COMPLETIONSENTINEL_OFFSET UNITYSDK_OFFSET(0x212F6D50)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskCompletionSourceCoreShared_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_sentinel = 0xE3B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212F6DA0u;
    static constexpr ::std::uintptr_t kRva_CompletionSentinel = 0x212F6D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskCompletionSourceCoreShared_TypeDefinitionIndex = 39982u;
#pragma pack(push, 1)
class UniTaskCompletionSourceCoreShared : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_sentinel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskCompletionSourceCoreShared_TypeDefinitionIndex, 0xE3B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212F6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCECORESHARED_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCECORESHARED_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CompletionSentinel = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompletionSentinel { static constexpr ::std::uintptr_t rva = 0x212F6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompletionSentinel"; using Fn = Fn_CompletionSentinel; };
    static ::System::Void CompletionSentinel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCECORESHARED_COMPLETIONSENTINEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKCOMPLETIONSOURCECORESHARED_COMPLETIONSENTINEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskCompletionSourceCoreShared) == 0x10, "UniTaskCompletionSourceCoreShared size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
