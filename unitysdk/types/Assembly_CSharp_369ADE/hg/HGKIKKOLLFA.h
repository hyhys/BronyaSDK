#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGKIKKOLLFA_CTOR_OFFSET UNITYSDK_OFFSET(0x17768BE0)
#define HGKIKKOLLFA_CCTOR_OFFSET UNITYSDK_OFFSET(0x17769480)
#define HGKIKKOLLFA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17768B60)
#define HGKIKKOLLFA_HNAOIKLILCL_OFFSET UNITYSDK_OFFSET(0x17768BF0)
#define HGKIKKOLLFA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17768FA0)
#define HGKIKKOLLFA_LBGDGIOCPFK_OFFSET UNITYSDK_OFFSET(0x17769110)
#define HGKIKKOLLFA_ODDLBLFDJJM_OFFSET UNITYSDK_OFFSET(0x17769220)
#define HGKIKKOLLFA_PGCPDNGPMLJ_OFFSET UNITYSDK_OFFSET(0x17769350)

namespace offsets {
struct HGKIKKOLLFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74702u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECEOOJALIMG = 0x10u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x18u;
    static constexpr ::std::uint32_t kStatic_AFBAELBOIMK = 0x77D20u;
    static constexpr ::std::uint32_t kStatic_LJCLINDGLLH = 0x77D28u;
    static constexpr ::std::uint32_t kStatic_APLPBDOFFOA = 0x77D30u;
    static constexpr ::std::uint32_t kStatic_CEFLOIEBOKD = 0x77D38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17768BE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17769480u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17768B60u;
    static constexpr ::std::uintptr_t kRva_HNAOIKLILCL = 0x17768BF0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x17768FA0u;
    static constexpr ::std::uintptr_t kRva_LBGDGIOCPFK = 0x17769110u;
    static constexpr ::std::uintptr_t kRva_ODDLBLFDJJM = 0x17769220u;
    static constexpr ::std::uintptr_t kRva_PGCPDNGPMLJ = 0x17769350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGKIKKOLLFA_TypeDefinitionIndex = 74702u;
#pragma pack(push, 1)
class HGKIKKOLLFA : public ::Il2CppObject {
public:
    using HENANHJCBBF = ::HGKIKKOLLFA__HENANHJCBBF;
    using JGOHBOCJMCM = ::HGKIKKOLLFA__JGOHBOCJMCM;
    ::POCFKFBIABM* ECEOOJALIMG; // 0x10
    ::POCFKFBIABM* DLNIGFGLPLJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HGKIKKOLLFA__JGOHBOCJMCM** StaticGet_AFBAELBOIMK() noexcept {
        return reinterpret_cast<::HGKIKKOLLFA__JGOHBOCJMCM**>(::Il2CppClass::GetStaticFieldFromIndex(HGKIKKOLLFA_TypeDefinitionIndex, 0x77D20u));
    }
    [[nodiscard]] static ::HGKIKKOLLFA__HENANHJCBBF** StaticGet_LJCLINDGLLH() noexcept {
        return reinterpret_cast<::HGKIKKOLLFA__HENANHJCBBF**>(::Il2CppClass::GetStaticFieldFromIndex(HGKIKKOLLFA_TypeDefinitionIndex, 0x77D28u));
    }
    [[nodiscard]] static ::Il2CppArray<::POCFKFBIABM*>** StaticGet_APLPBDOFFOA() noexcept {
        return reinterpret_cast<::Il2CppArray<::POCFKFBIABM*>**>(::Il2CppClass::GetStaticFieldFromIndex(HGKIKKOLLFA_TypeDefinitionIndex, 0x77D30u));
    }
    [[nodiscard]] static ::ECBFFNKFPDA** StaticGet_CEFLOIEBOKD() noexcept {
        return reinterpret_cast<::ECBFFNKFPDA**>(::Il2CppClass::GetStaticFieldFromIndex(HGKIKKOLLFA_TypeDefinitionIndex, 0x77D38u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17768BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIKKOLLFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIKKOLLFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17769480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIKKOLLFA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIKKOLLFA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HGKIKKOLLFA* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17768B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HGKIKKOLLFA* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIKKOLLFA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGKIKKOLLFA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIKKOLLFA_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HNAOIKLILCL = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HNAOIKLILCL { static constexpr ::std::uintptr_t rva = 0x17768BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNAOIKLILCL"; using Fn = Fn_HNAOIKLILCL; };
    ::System::Void HNAOIKLILCL(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIKKOLLFA_HNAOIKLILCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIKKOLLFA_HNAOIKLILCL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x17768FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIKKOLLFA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIKKOLLFA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBGDGIOCPFK = ::System::Void (*)(void*, ::PMGOFCCJEDE*, const ::MethodInfo*);
    struct Hook_LBGDGIOCPFK { static constexpr ::std::uintptr_t rva = 0x17769110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBGDGIOCPFK"; using Fn = Fn_LBGDGIOCPFK; };
    ::System::Void LBGDGIOCPFK(::PMGOFCCJEDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIKKOLLFA_LBGDGIOCPFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMGOFCCJEDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIKKOLLFA_LBGDGIOCPFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODDLBLFDJJM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ODDLBLFDJJM { static constexpr ::std::uintptr_t rva = 0x17769220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODDLBLFDJJM"; using Fn = Fn_ODDLBLFDJJM; };
    ::System::Boolean ODDLBLFDJJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIKKOLLFA_ODDLBLFDJJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIKKOLLFA_ODDLBLFDJJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCPDNGPMLJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PGCPDNGPMLJ { static constexpr ::std::uintptr_t rva = 0x17769350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCPDNGPMLJ"; using Fn = Fn_PGCPDNGPMLJ; };
    ::System::Single PGCPDNGPMLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKIKKOLLFA_PGCPDNGPMLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKIKKOLLFA_PGCPDNGPMLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGKIKKOLLFA) == 0x20, "HGKIKKOLLFA size mismatch");
static_assert(offsetof(HGKIKKOLLFA, ECEOOJALIMG) == 0x10, "HGKIKKOLLFA.ECEOOJALIMG offset mismatch");
static_assert(offsetof(HGKIKKOLLFA, DLNIGFGLPLJ) == 0x18, "HGKIKKOLLFA.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
