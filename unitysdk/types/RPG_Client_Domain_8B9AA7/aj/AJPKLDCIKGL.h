#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJPKLDCIKGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E503470)
#define AJPKLDCIKGL_GET_TEMPLATE_OFFSET UNITYSDK_OFFSET(0x1E503200)
#define AJPKLDCIKGL_SET_TEMPLATE_OFFSET UNITYSDK_OFFSET(0x1E503210)
#define AJPKLDCIKGL_GET_DIYDATA_OFFSET UNITYSDK_OFFSET(0x1E503220)
#define AJPKLDCIKGL_SET_DIYDATA_OFFSET UNITYSDK_OFFSET(0x1E503230)
#define AJPKLDCIKGL_MMAEFIMHBAC_OFFSET UNITYSDK_OFFSET(0x1E503240)
#define AJPKLDCIKGL_IPIMAEGOGCH_OFFSET UNITYSDK_OFFSET(0x1E5033D0)
#define AJPKLDCIKGL_AELHCAGJOBL_OFFSET UNITYSDK_OFFSET(0x1E503420)
#define AJPKLDCIKGL_CAJLBMMOCJD_OFFSET UNITYSDK_OFFSET(0x1E503510)
#define AJPKLDCIKGL_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E503630)

namespace offsets {
struct AJPKLDCIKGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43483u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiyData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Template_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E503470u;
    static constexpr ::std::uintptr_t kRva_get_Template = 0x1E503200u;
    static constexpr ::std::uintptr_t kRva_set_Template = 0x1E503210u;
    static constexpr ::std::uintptr_t kRva_get_DiyData = 0x1E503220u;
    static constexpr ::std::uintptr_t kRva_set_DiyData = 0x1E503230u;
    static constexpr ::std::uintptr_t kRva_MMAEFIMHBAC = 0x1E503240u;
    static constexpr ::std::uintptr_t kRva_IPIMAEGOGCH = 0x1E5033D0u;
    static constexpr ::std::uintptr_t kRva_AELHCAGJOBL = 0x1E503420u;
    static constexpr ::std::uintptr_t kRva_CAJLBMMOCJD = 0x1E503510u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E503630u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJPKLDCIKGL_TypeDefinitionIndex = 43483u;
#pragma pack(push, 1)
class AJPKLDCIKGL : public ::Il2CppObject {
public:
    ::GPLMLPKBGGE* m_DiyData_k_u_BackingField; // 0x10
    ::NBILAHJEBCL* m_Template_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NBILAHJEBCL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E503470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NBILAHJEBCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPKLDCIKGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBILAHJEBCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPKLDCIKGL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Template = ::NBILAHJEBCL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Template { static constexpr ::std::uintptr_t rva = 0x1E503200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Template"; using Fn = Fn_get_Template; };
    ::NBILAHJEBCL* get_Template(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPKLDCIKGL_GET_TEMPLATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBILAHJEBCL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPKLDCIKGL_GET_TEMPLATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Template = ::System::Void (*)(void*, ::NBILAHJEBCL*, const ::MethodInfo*);
    struct Hook_set_Template { static constexpr ::std::uintptr_t rva = 0x1E503210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Template"; using Fn = Fn_set_Template; };
    ::System::Void set_Template(::NBILAHJEBCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPKLDCIKGL_SET_TEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBILAHJEBCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPKLDCIKGL_SET_TEMPLATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiyData = ::GPLMLPKBGGE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiyData { static constexpr ::std::uintptr_t rva = 0x1E503220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiyData"; using Fn = Fn_get_DiyData; };
    ::GPLMLPKBGGE* get_DiyData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPKLDCIKGL_GET_DIYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPKLDCIKGL_GET_DIYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiyData = ::System::Void (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook_set_DiyData { static constexpr ::std::uintptr_t rva = 0x1E503230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiyData"; using Fn = Fn_set_DiyData; };
    ::System::Void set_DiyData(::GPLMLPKBGGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPKLDCIKGL_SET_DIYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPKLDCIKGL_SET_DIYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMAEFIMHBAC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MMAEFIMHBAC { static constexpr ::std::uintptr_t rva = 0x1E503240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMAEFIMHBAC"; using Fn = Fn_MMAEFIMHBAC; };
    ::System::UInt32 MMAEFIMHBAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPKLDCIKGL_MMAEFIMHBAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPKLDCIKGL_MMAEFIMHBAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPIMAEGOGCH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IPIMAEGOGCH { static constexpr ::std::uintptr_t rva = 0x1E5033D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPIMAEGOGCH"; using Fn = Fn_IPIMAEGOGCH; };
    ::System::UInt32 IPIMAEGOGCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPKLDCIKGL_IPIMAEGOGCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPKLDCIKGL_IPIMAEGOGCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AELHCAGJOBL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AELHCAGJOBL { static constexpr ::std::uintptr_t rva = 0x1E503420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AELHCAGJOBL"; using Fn = Fn_AELHCAGJOBL; };
    ::System::UInt32 AELHCAGJOBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPKLDCIKGL_AELHCAGJOBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPKLDCIKGL_AELHCAGJOBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CAJLBMMOCJD = ::System::Void (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook_CAJLBMMOCJD { static constexpr ::std::uintptr_t rva = 0x1E503510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJLBMMOCJD"; using Fn = Fn_CAJLBMMOCJD; };
    ::System::Void CAJLBMMOCJD(::GPLMLPKBGGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPKLDCIKGL_CAJLBMMOCJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPKLDCIKGL_CAJLBMMOCJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::AJPKLDCIKGL*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E503630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::AJPKLDCIKGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJPKLDCIKGL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AJPKLDCIKGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJPKLDCIKGL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::AJPKLDCIKGL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJPKLDCIKGL) == 0x20, "AJPKLDCIKGL size mismatch");
static_assert(offsetof(AJPKLDCIKGL, m_DiyData_k_u_BackingField) == 0x10, "AJPKLDCIKGL.m_DiyData_k_u_BackingField offset mismatch");
static_assert(offsetof(AJPKLDCIKGL, m_Template_k_u_BackingField) == 0x18, "AJPKLDCIKGL.m_Template_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
