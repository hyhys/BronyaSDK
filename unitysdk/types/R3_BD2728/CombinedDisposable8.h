#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_COMBINEDDISPOSABLE8_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E8E70)
#define R3_COMBINEDDISPOSABLE8_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3E8EB0)

namespace R3 {
namespace offsets {
struct CombinedDisposable8_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10356u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__disposable4_P = 0x10u;
    static constexpr ::std::size_t kField__disposable2_P = 0x18u;
    static constexpr ::std::size_t kField__disposable6_P = 0x20u;
    static constexpr ::std::size_t kField__disposable5_P = 0x28u;
    static constexpr ::std::size_t kField__disposable7_P = 0x30u;
    static constexpr ::std::size_t kField__disposable3_P = 0x38u;
    static constexpr ::std::size_t kField__disposable1_P = 0x40u;
    static constexpr ::std::size_t kField__disposable8_P = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E8E70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E3E8EB0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CombinedDisposable8_TypeDefinitionIndex = 10356u;
#pragma pack(push, 1)
class CombinedDisposable8 : public ::Il2CppObject {
public:
    ::System::IDisposable* _disposable4_P; // 0x10
    ::System::IDisposable* _disposable2_P; // 0x18
    ::System::IDisposable* _disposable6_P; // 0x20
    ::System::IDisposable* _disposable5_P; // 0x28
    ::System::IDisposable* _disposable7_P; // 0x30
    ::System::IDisposable* _disposable3_P; // 0x38
    ::System::IDisposable* _disposable1_P; // 0x40
    ::System::IDisposable* _disposable8_P; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IDisposable* a1, ::System::IDisposable* a2, ::System::IDisposable* a3, ::System::IDisposable* a4, ::System::IDisposable* a5, ::System::IDisposable* a6, ::System::IDisposable* a7, ::System::IDisposable* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMBINEDDISPOSABLE8_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMBINEDDISPOSABLE8_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E3E8EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMBINEDDISPOSABLE8_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMBINEDDISPOSABLE8_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CombinedDisposable8) == 0x50, "CombinedDisposable8 size mismatch");
static_assert(offsetof(CombinedDisposable8, _disposable4_P) == 0x10, "CombinedDisposable8._disposable4_P offset mismatch");
static_assert(offsetof(CombinedDisposable8, _disposable2_P) == 0x18, "CombinedDisposable8._disposable2_P offset mismatch");
static_assert(offsetof(CombinedDisposable8, _disposable6_P) == 0x20, "CombinedDisposable8._disposable6_P offset mismatch");
static_assert(offsetof(CombinedDisposable8, _disposable5_P) == 0x28, "CombinedDisposable8._disposable5_P offset mismatch");
static_assert(offsetof(CombinedDisposable8, _disposable7_P) == 0x30, "CombinedDisposable8._disposable7_P offset mismatch");
static_assert(offsetof(CombinedDisposable8, _disposable3_P) == 0x38, "CombinedDisposable8._disposable3_P offset mismatch");
static_assert(offsetof(CombinedDisposable8, _disposable1_P) == 0x40, "CombinedDisposable8._disposable1_P offset mismatch");
static_assert(offsetof(CombinedDisposable8, _disposable8_P) == 0x48, "CombinedDisposable8._disposable8_P offset mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
