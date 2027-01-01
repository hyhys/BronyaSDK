#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_AWAITERACTIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0x212BF650)
#define CYSHARP_THREADING_TASKS_AWAITERACTIONS_CONTINUATION_OFFSET UNITYSDK_OFFSET(0x212BF610)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct AwaiterActions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39969u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_InvokeContinuationDelegate = 0x11F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212BF650u;
    static constexpr ::std::uintptr_t kRva_Continuation = 0x212BF610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AwaiterActions_TypeDefinitionIndex = 39969u;
#pragma pack(push, 1)
class AwaiterActions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_InvokeContinuationDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AwaiterActions_TypeDefinitionIndex, 0x11F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212BF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AWAITERACTIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AWAITERACTIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Continuation = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Continuation { static constexpr ::std::uintptr_t rva = 0x212BF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Continuation"; using Fn = Fn_Continuation; };
    static ::System::Void Continuation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_AWAITERACTIONS_CONTINUATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_AWAITERACTIONS_CONTINUATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AwaiterActions) == 0x10, "AwaiterActions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
