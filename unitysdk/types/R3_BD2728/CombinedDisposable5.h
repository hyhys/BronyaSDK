#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_COMBINEDDISPOSABLE5_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E7BF0)
#define R3_COMBINEDDISPOSABLE5_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3E7C10)

namespace R3 {
namespace offsets {
struct CombinedDisposable5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10353u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__disposable3_P = 0x10u;
    static constexpr ::std::size_t kField__disposable5_P = 0x18u;
    static constexpr ::std::size_t kField__disposable4_P = 0x20u;
    static constexpr ::std::size_t kField__disposable2_P = 0x28u;
    static constexpr ::std::size_t kField__disposable1_P = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E7BF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E3E7C10u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CombinedDisposable5_TypeDefinitionIndex = 10353u;
#pragma pack(push, 1)
class CombinedDisposable5 : public ::Il2CppObject {
public:
    ::System::IDisposable* _disposable3_P; // 0x10
    ::System::IDisposable* _disposable5_P; // 0x18
    ::System::IDisposable* _disposable4_P; // 0x20
    ::System::IDisposable* _disposable2_P; // 0x28
    ::System::IDisposable* _disposable1_P; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IDisposable* a1, ::System::IDisposable* a2, ::System::IDisposable* a3, ::System::IDisposable* a4, ::System::IDisposable* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMBINEDDISPOSABLE5_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMBINEDDISPOSABLE5_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E3E7C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMBINEDDISPOSABLE5_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMBINEDDISPOSABLE5_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CombinedDisposable5) == 0x38, "CombinedDisposable5 size mismatch");
static_assert(offsetof(CombinedDisposable5, _disposable3_P) == 0x10, "CombinedDisposable5._disposable3_P offset mismatch");
static_assert(offsetof(CombinedDisposable5, _disposable5_P) == 0x18, "CombinedDisposable5._disposable5_P offset mismatch");
static_assert(offsetof(CombinedDisposable5, _disposable4_P) == 0x20, "CombinedDisposable5._disposable4_P offset mismatch");
static_assert(offsetof(CombinedDisposable5, _disposable2_P) == 0x28, "CombinedDisposable5._disposable2_P offset mismatch");
static_assert(offsetof(CombinedDisposable5, _disposable1_P) == 0x30, "CombinedDisposable5._disposable1_P offset mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
