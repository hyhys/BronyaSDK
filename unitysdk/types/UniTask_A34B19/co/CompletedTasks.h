#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_COMPLETEDTASKS_CCTOR_OFFSET UNITYSDK_OFFSET(0x212C15F0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct CompletedTasks_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39950u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AsyncUnit = 0x1150u;
    static constexpr ::std::uint32_t kStatic_False = 0x1160u;
    static constexpr ::std::uint32_t kStatic_True = 0x1170u;
    static constexpr ::std::uint32_t kStatic_MinusOne = 0x1180u;
    static constexpr ::std::uint32_t kStatic_Zero = 0x1190u;
    static constexpr ::std::uint32_t kStatic_One = 0x11A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212C15F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompletedTasks_TypeDefinitionIndex = 39950u;
#pragma pack(push, 1)
class CompletedTasks : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_AsyncUnit() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CompletedTasks_TypeDefinitionIndex, 0x1150u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_False() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CompletedTasks_TypeDefinitionIndex, 0x1160u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_True() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CompletedTasks_TypeDefinitionIndex, 0x1170u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MinusOne() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CompletedTasks_TypeDefinitionIndex, 0x1180u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_Zero() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CompletedTasks_TypeDefinitionIndex, 0x1190u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_One() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CompletedTasks_TypeDefinitionIndex, 0x11A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212C15F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_COMPLETEDTASKS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_COMPLETEDTASKS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompletedTasks) == 0x10, "CompletedTasks size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
