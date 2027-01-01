#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_COMBINEDDISPOSABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E7120)
#define R3_COMBINEDDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3E7130)

namespace R3 {
namespace offsets {
struct CombinedDisposable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10357u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__disposables_P = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E7120u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E3E7130u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CombinedDisposable_TypeDefinitionIndex = 10357u;
#pragma pack(push, 1)
class CombinedDisposable : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::IDisposable*>* _disposables_P; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::IDisposable*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E7120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::IDisposable*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMBINEDDISPOSABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::IDisposable*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMBINEDDISPOSABLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E3E7130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_COMBINEDDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_COMBINEDDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CombinedDisposable) == 0x18, "CombinedDisposable size mismatch");
static_assert(offsetof(CombinedDisposable, _disposables_P) == 0x10, "CombinedDisposable._disposables_P offset mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
