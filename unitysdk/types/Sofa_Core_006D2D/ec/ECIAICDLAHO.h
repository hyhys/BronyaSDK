#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define ECIAICDLAHO_CTOR_OFFSET UNITYSDK_OFFSET(0x20DED800)
#define ECIAICDLAHO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20DFF3A0)
#define ECIAICDLAHO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DFF470)

namespace offsets {
struct ECIAICDLAHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46180u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNDHDEOILCK = 0x10u;
    static constexpr ::std::size_t kField_CGFMKDGPGHP = 0x18u;
    static constexpr ::std::size_t kField_DNJCEPOHKGN = 0x20u;
    static constexpr ::std::size_t kField_DKHNNMHCBPJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DED800u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20DFF3A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20DFF470u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECIAICDLAHO_TypeDefinitionIndex = 46180u;
#pragma pack(push, 1)
class ECIAICDLAHO : public ::Il2CppObject {
public:
    ::HCHOPEJMBPP* FNDHDEOILCK; // 0x10
    ::OHGIOJLKBJD* CGFMKDGPGHP; // 0x18
    ::System::Type* DNJCEPOHKGN; // 0x20
    ::System::Guid DKHNNMHCBPJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DED800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIAICDLAHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIAICDLAHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20DFF3A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIAICDLAHO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIAICDLAHO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20DFF470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIAICDLAHO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIAICDLAHO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECIAICDLAHO) == 0x38, "ECIAICDLAHO size mismatch");
static_assert(offsetof(ECIAICDLAHO, FNDHDEOILCK) == 0x10, "ECIAICDLAHO.FNDHDEOILCK offset mismatch");
static_assert(offsetof(ECIAICDLAHO, CGFMKDGPGHP) == 0x18, "ECIAICDLAHO.CGFMKDGPGHP offset mismatch");
static_assert(offsetof(ECIAICDLAHO, DNJCEPOHKGN) == 0x20, "ECIAICDLAHO.DNJCEPOHKGN offset mismatch");
static_assert(offsetof(ECIAICDLAHO, DKHNNMHCBPJ) == 0x28, "ECIAICDLAHO.DKHNNMHCBPJ offset mismatch");
UNITYSDK_DIAG_POP
