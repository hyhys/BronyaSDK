#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_COMBINEDDISPOSABLE2_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E72B0)
#define R3_COMBINEDDISPOSABLE2_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3E72C0)

namespace R3 {
namespace offsets {
struct CombinedDisposable2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10350u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__disposable1_P = 0x10u;
    static constexpr ::std::size_t kField__disposable2_P = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E72B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E3E72C0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CombinedDisposable2_TypeDefinitionIndex = 10350u;
#pragma pack(push, 1)
class CombinedDisposable2 : public ::Il2CppObject {
public:
    ::System::IDisposable* _disposable1_P; // 0x10
    ::System::IDisposable* _disposable2_P; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IDisposable*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IDisposable* a1, ::System::IDisposable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMBINEDDISPOSABLE2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IDisposable*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMBINEDDISPOSABLE2_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E3E72C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMBINEDDISPOSABLE2_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMBINEDDISPOSABLE2_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CombinedDisposable2) == 0x20, "CombinedDisposable2 size mismatch");
static_assert(offsetof(CombinedDisposable2, _disposable1_P) == 0x10, "CombinedDisposable2._disposable1_P offset mismatch");
static_assert(offsetof(CombinedDisposable2, _disposable2_P) == 0x18, "CombinedDisposable2._disposable2_P offset mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
