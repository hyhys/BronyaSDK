#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_SINGLEASSIGNMENTDISPOSABLECORE_SET_DISPOSABLE_OFFSET UNITYSDK_OFFSET(0x3EC3DA0)
#define R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3EC3DB0)
#define R3_SINGLEASSIGNMENTDISPOSABLECORE_THROWALREADYASSIGNMENT_OFFSET UNITYSDK_OFFSET(0x1E3EE9A0)

namespace R3 {
namespace offsets {
struct SingleAssignmentDisposableCore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10457u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_current = 0x0u;
    static constexpr ::std::uintptr_t kRva_set_Disposable = 0x3EC3DA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3EC3DB0u;
    static constexpr ::std::uintptr_t kRva_ThrowAlreadyAssignment = 0x1E3EE9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleAssignmentDisposableCore_TypeDefinitionIndex = 10457u;
#pragma pack(push, 1)
struct SingleAssignmentDisposableCore {
    using DisposedSentinel = ::R3::SingleAssignmentDisposableCore__DisposedSentinel;
    ::System::IDisposable* current; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_Disposable = ::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook_set_Disposable { static constexpr ::std::uintptr_t rva = 0x3EC3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Disposable"; using Fn = Fn_set_Disposable; };
    ::System::Void set_Disposable(::System::IDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_SINGLEASSIGNMENTDISPOSABLECORE_SET_DISPOSABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_SINGLEASSIGNMENTDISPOSABLECORE_SET_DISPOSABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3EC3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowAlreadyAssignment = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowAlreadyAssignment { static constexpr ::std::uintptr_t rva = 0x1E3EE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowAlreadyAssignment"; using Fn = Fn_ThrowAlreadyAssignment; };
    static ::System::Void ThrowAlreadyAssignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_SINGLEASSIGNMENTDISPOSABLECORE_THROWALREADYASSIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_SINGLEASSIGNMENTDISPOSABLECORE_THROWALREADYASSIGNMENT_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleAssignmentDisposableCore) == 0x8, "SingleAssignmentDisposableCore size mismatch");
static_assert(offsetof(SingleAssignmentDisposableCore, current) == 0x0, "SingleAssignmentDisposableCore.current offset mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
