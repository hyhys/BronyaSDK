#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHPEFFELPKG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A8CB0)
#define OHPEFFELPKG_GAMOEBBJPDF_OFFSET UNITYSDK_OFFSET(0x1E9A8D30)
#define OHPEFFELPKG_JDDAONIODIK_OFFSET UNITYSDK_OFFSET(0x1E9A8F50)
#define OHPEFFELPKG_MDGNOFJBPDA_OFFSET UNITYSDK_OFFSET(0x1E9A9050)
#define OHPEFFELPKG_BBMPLJFLGEH_OFFSET UNITYSDK_OFFSET(0x1E9A9710)
#define OHPEFFELPKG_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1E9A9A10)
#define OHPEFFELPKG_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1E9A9A20)

namespace offsets {
struct OHPEFFELPKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44730u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPDOJLJLFBC = 0x10u;
    static constexpr ::std::size_t kField_PBBJAPEEDEG = 0x18u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x20u;
    static constexpr ::std::size_t kField_OODFJMEAABB = 0x28u;
    static constexpr ::std::size_t kField_MJIMCPHIJLH = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_ANEBCOAENLN = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A8CB0u;
    static constexpr ::std::uintptr_t kRva_GAMOEBBJPDF = 0x1E9A8D30u;
    static constexpr ::std::uintptr_t kRva_JDDAONIODIK = 0x1E9A8F50u;
    static constexpr ::std::uintptr_t kRva_MDGNOFJBPDA = 0x1E9A9050u;
    static constexpr ::std::uintptr_t kRva_BBMPLJFLGEH = 0x1E9A9710u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0x1E9A9A10u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0x1E9A9A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHPEFFELPKG_TypeDefinitionIndex = 44730u;
#pragma pack(push, 1)
class OHPEFFELPKG : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::OHPEFFELPKG__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::NBIBOKEFKIH*>* BPDOJLJLFBC; // 0x10
    ::Il2CppList<::NBIBOKEFKIH*>* PBBJAPEEDEG; // 0x18
    ::KHLDHMFKOCP* FLMODBLFAGD; // 0x20
    ::System::Single OODFJMEAABB; // 0x28
    ::System::UInt32 MJIMCPHIJLH; // 0x2C
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 ANEBCOAENLN; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KHLDHMFKOCP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KHLDHMFKOCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHPEFFELPKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHLDHMFKOCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHPEFFELPKG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAMOEBBJPDF = ::System::Void (*)(void*, ::NBIBOKEFKIH*, ::System::Int32, ::System::Single, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GAMOEBBJPDF { static constexpr ::std::uintptr_t rva = 0x1E9A8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAMOEBBJPDF"; using Fn = Fn_GAMOEBBJPDF; };
    ::System::Void GAMOEBBJPDF(::NBIBOKEFKIH* a1, ::System::Int32 a2, ::System::Single a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHPEFFELPKG_GAMOEBBJPDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, ::System::Int32, ::System::Single, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHPEFFELPKG_GAMOEBBJPDF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JDDAONIODIK = ::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_JDDAONIODIK { static constexpr ::std::uintptr_t rva = 0x1E9A8F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDDAONIODIK"; using Fn = Fn_JDDAONIODIK; };
    ::System::Void JDDAONIODIK(::NBIBOKEFKIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHPEFFELPKG_JDDAONIODIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHPEFFELPKG_JDDAONIODIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDGNOFJBPDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDGNOFJBPDA { static constexpr ::std::uintptr_t rva = 0x1E9A9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGNOFJBPDA"; using Fn = Fn_MDGNOFJBPDA; };
    ::System::Void MDGNOFJBPDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHPEFFELPKG_MDGNOFJBPDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHPEFFELPKG_MDGNOFJBPDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBMPLJFLGEH = ::Il2CppArray<::LIJFHHMGBFE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BBMPLJFLGEH { static constexpr ::std::uintptr_t rva = 0x1E9A9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBMPLJFLGEH"; using Fn = Fn_BBMPLJFLGEH; };
    ::Il2CppArray<::LIJFHHMGBFE*>* BBMPLJFLGEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHPEFFELPKG_BBMPLJFLGEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::LIJFHHMGBFE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHPEFFELPKG_BBMPLJFLGEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0x1E9A9A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHPEFFELPKG_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHPEFFELPKG_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0x1E9A9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHPEFFELPKG_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHPEFFELPKG_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHPEFFELPKG) == 0x38, "OHPEFFELPKG size mismatch");
static_assert(offsetof(OHPEFFELPKG, BPDOJLJLFBC) == 0x10, "OHPEFFELPKG.BPDOJLJLFBC offset mismatch");
static_assert(offsetof(OHPEFFELPKG, PBBJAPEEDEG) == 0x18, "OHPEFFELPKG.PBBJAPEEDEG offset mismatch");
static_assert(offsetof(OHPEFFELPKG, FLMODBLFAGD) == 0x20, "OHPEFFELPKG.FLMODBLFAGD offset mismatch");
static_assert(offsetof(OHPEFFELPKG, OODFJMEAABB) == 0x28, "OHPEFFELPKG.OODFJMEAABB offset mismatch");
static_assert(offsetof(OHPEFFELPKG, MJIMCPHIJLH) == 0x2C, "OHPEFFELPKG.MJIMCPHIJLH offset mismatch");
static_assert(offsetof(OHPEFFELPKG, m_IsActive_k_u_BackingField) == 0x30, "OHPEFFELPKG.m_IsActive_k_u_BackingField offset mismatch");
static_assert(offsetof(OHPEFFELPKG, ANEBCOAENLN) == 0x34, "OHPEFFELPKG.ANEBCOAENLN offset mismatch");
UNITYSDK_DIAG_POP
