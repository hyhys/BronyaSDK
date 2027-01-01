#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSEDSENTINEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EEB30)
#define R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSEDSENTINEL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3EEB50)
#define R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSEDSENTINEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3EEB40)

namespace R3 {
namespace offsets {
struct SingleAssignmentDisposableCore__DisposedSentinel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10458u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x8B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3EEB30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3EEB50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E3EEB40u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleAssignmentDisposableCore__DisposedSentinel_TypeDefinitionIndex = 10458u;
#pragma pack(push, 1)
class SingleAssignmentDisposableCore__DisposedSentinel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::R3::SingleAssignmentDisposableCore__DisposedSentinel** StaticGet_Instance() noexcept {
        return reinterpret_cast<::R3::SingleAssignmentDisposableCore__DisposedSentinel**>(::Il2CppClass::GetStaticFieldFromIndex(SingleAssignmentDisposableCore__DisposedSentinel_TypeDefinitionIndex, 0x8B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3EEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSEDSENTINEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSEDSENTINEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3EEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSEDSENTINEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSEDSENTINEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E3EEB40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSEDSENTINEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_SINGLEASSIGNMENTDISPOSABLECORE_DISPOSEDSENTINEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleAssignmentDisposableCore__DisposedSentinel) == 0x10, "SingleAssignmentDisposableCore__DisposedSentinel size mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
