#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGMKGHHKECL_CTOR_OFFSET UNITYSDK_OFFSET(0xC37A020)
#define KGMKGHHKECL_FDODGJDKICM_OFFSET UNITYSDK_OFFSET(0xC379780)

namespace offsets {
struct KGMKGHHKECL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87723u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC37A020u;
    static constexpr ::std::uintptr_t kRva_FDODGJDKICM = 0xC379780u;
    static constexpr int kSlot_FDODGJDKICM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGMKGHHKECL_TypeDefinitionIndex = 87723u;
#pragma pack(push, 1)
class KGMKGHHKECL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC37A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMKGHHKECL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMKGHHKECL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDODGJDKICM = ::System::Boolean (*)(void*, ::ADBADEPMKDA*, ::CBBGDCKIKKM*, ::CEOCAFCLENL*, ::AHKCPHPIMHB**, ::System::String**, const ::MethodInfo*);
    struct Hook_FDODGJDKICM { static constexpr ::std::uintptr_t rva = 0xC379780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FDODGJDKICM"; using Fn = Fn_FDODGJDKICM; };
    ::System::Boolean FDODGJDKICM(::ADBADEPMKDA* a1, ::CBBGDCKIKKM* a2, ::CEOCAFCLENL* a3, ::AHKCPHPIMHB** a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMKGHHKECL_FDODGJDKICM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ADBADEPMKDA*, ::CBBGDCKIKKM*, ::CEOCAFCLENL*, ::AHKCPHPIMHB**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMKGHHKECL_FDODGJDKICM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FDODGJDKICM(::ADBADEPMKDA* a1, ::CBBGDCKIKKM* a2, ::CEOCAFCLENL* a3, ::AHKCPHPIMHB** a4, ::System::String** a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGMKGHHKECL) == 0x10, "KGMKGHHKECL size mismatch");
UNITYSDK_DIAG_POP
