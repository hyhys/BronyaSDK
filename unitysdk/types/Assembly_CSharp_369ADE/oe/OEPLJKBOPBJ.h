#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEPLJKBOPBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCF125E0)
#define OEPLJKBOPBJ_PANEPMNJKAH_OFFSET UNITYSDK_OFFSET(0xCF12000)
#define OEPLJKBOPBJ_FELFAGFHBFI_OFFSET UNITYSDK_OFFSET(0xCF12070)
#define OEPLJKBOPBJ_MAKJCDPINLD_OFFSET UNITYSDK_OFFSET(0xCF123C0)
#define OEPLJKBOPBJ_AKJBECPHIJK_OFFSET UNITYSDK_OFFSET(0xCF12530)

namespace offsets {
struct OEPLJKBOPBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87843u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMMHMFFMPFL = 0x10u;
    static constexpr ::std::size_t kField_LEOEGODLJPP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF125E0u;
    static constexpr ::std::uintptr_t kRva_PANEPMNJKAH = 0xCF12000u;
    static constexpr int kSlot_PANEPMNJKAH = 5;
    static constexpr ::std::uintptr_t kRva_FELFAGFHBFI = 0xCF12070u;
    static constexpr int kSlot_FELFAGFHBFI = 6;
    static constexpr ::std::uintptr_t kRva_MAKJCDPINLD = 0xCF123C0u;
    static constexpr int kSlot_MAKJCDPINLD = 7;
    static constexpr ::std::uintptr_t kRva_AKJBECPHIJK = 0xCF12530u;
    static constexpr int kSlot_AKJBECPHIJK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEPLJKBOPBJ_TypeDefinitionIndex = 87843u;
#pragma pack(push, 1)
class OEPLJKBOPBJ : public ::Il2CppObject {
public:
    ::Il2CppObject* KMMHMFFMPFL; // 0x10
    ::AHKCPHPIMHB* LEOEGODLJPP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF125E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPLJKBOPBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPLJKBOPBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PANEPMNJKAH = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PANEPMNJKAH { static constexpr ::std::uintptr_t rva = 0xCF12000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PANEPMNJKAH"; using Fn = Fn_PANEPMNJKAH; };
    ::Il2CppObject* PANEPMNJKAH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPLJKBOPBJ_PANEPMNJKAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPLJKBOPBJ_PANEPMNJKAH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PANEPMNJKAH(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FELFAGFHBFI = ::AHKCPHPIMHB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FELFAGFHBFI { static constexpr ::std::uintptr_t rva = 0xCF12070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FELFAGFHBFI"; using Fn = Fn_FELFAGFHBFI; };
    ::AHKCPHPIMHB* FELFAGFHBFI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPLJKBOPBJ_FELFAGFHBFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHKCPHPIMHB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPLJKBOPBJ_FELFAGFHBFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::AHKCPHPIMHB* CallVirtual_FELFAGFHBFI(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::AHKCPHPIMHB*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MAKJCDPINLD = ::ECJCDMMAKAK* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MAKJCDPINLD { static constexpr ::std::uintptr_t rva = 0xCF123C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MAKJCDPINLD"; using Fn = Fn_MAKJCDPINLD; };
    ::ECJCDMMAKAK* MAKJCDPINLD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPLJKBOPBJ_MAKJCDPINLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECJCDMMAKAK* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPLJKBOPBJ_MAKJCDPINLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ECJCDMMAKAK* CallVirtual_MAKJCDPINLD(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::ECJCDMMAKAK*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_AKJBECPHIJK = ::System::Void (*)(void*, ::AHKCPHPIMHB*, const ::MethodInfo*);
    struct Hook_AKJBECPHIJK { static constexpr ::std::uintptr_t rva = 0xCF12530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AKJBECPHIJK"; using Fn = Fn_AKJBECPHIJK; };
    ::System::Void AKJBECPHIJK(::AHKCPHPIMHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPLJKBOPBJ_AKJBECPHIJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHKCPHPIMHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPLJKBOPBJ_AKJBECPHIJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AKJBECPHIJK(::AHKCPHPIMHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEPLJKBOPBJ) == 0x20, "OEPLJKBOPBJ size mismatch");
static_assert(offsetof(OEPLJKBOPBJ, KMMHMFFMPFL) == 0x10, "OEPLJKBOPBJ.KMMHMFFMPFL offset mismatch");
static_assert(offsetof(OEPLJKBOPBJ, LEOEGODLJPP) == 0x18, "OEPLJKBOPBJ.LEOEGODLJPP offset mismatch");
UNITYSDK_DIAG_POP
