#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIHLCJPAGOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E69D180)
#define IIHLCJPAGOK_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E69D190)

namespace offsets {
struct IIHLCJPAGOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38783u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_PEIGAGALNMD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E69D180u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E69D190u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIHLCJPAGOK_TypeDefinitionIndex = 38783u;
#pragma pack(push, 1)
class IIHLCJPAGOK : public ::Il2CppObject {
public:
    ::MODIHPIFAPK* PDENFEFCAGN; // 0x10
    ::System::Single PEIGAGALNMD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MODIHPIFAPK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E69D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MODIHPIFAPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIHLCJPAGOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MODIHPIFAPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIHLCJPAGOK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E69D190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIHLCJPAGOK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIHLCJPAGOK_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIHLCJPAGOK) == 0x20, "IIHLCJPAGOK size mismatch");
static_assert(offsetof(IIHLCJPAGOK, PDENFEFCAGN) == 0x10, "IIHLCJPAGOK.PDENFEFCAGN offset mismatch");
static_assert(offsetof(IIHLCJPAGOK, PEIGAGALNMD) == 0x18, "IIHLCJPAGOK.PEIGAGALNMD offset mismatch");
UNITYSDK_DIAG_POP
