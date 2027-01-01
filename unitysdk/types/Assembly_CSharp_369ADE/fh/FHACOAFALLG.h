#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHACOAFALLG_CTOR_OFFSET UNITYSDK_OFFSET(0x171BECC0)
#define FHACOAFALLG_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x171BED60)
#define FHACOAFALLG_EXECUTE_OFFSET UNITYSDK_OFFSET(0x171BEDA0)
#define FHACOAFALLG_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x171BEF60)
#define FHACOAFALLG_CANBEGBMLHM_OFFSET UNITYSDK_OFFSET(0x171BEDF0)
#define FHACOAFALLG_INPLOLCCJHM_OFFSET UNITYSDK_OFFSET(0x171BEFA0)
#define FHACOAFALLG_GOGEPMGOENF_OFFSET UNITYSDK_OFFSET(0x171BF2E0)
#define FHACOAFALLG_IMBFIHMDJPL_OFFSET UNITYSDK_OFFSET(0x171BF810)
#define FHACOAFALLG_HHFHLCHIFFC_OFFSET UNITYSDK_OFFSET(0x171BFBC0)

namespace offsets {
struct FHACOAFALLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80686u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBNKLDNNGCK = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171BECC0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x171BED60u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0x171BEDA0u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x171BEF60u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_CANBEGBMLHM = 0x171BEDF0u;
    static constexpr ::std::uintptr_t kRva_INPLOLCCJHM = 0x171BEFA0u;
    static constexpr ::std::uintptr_t kRva_GOGEPMGOENF = 0x171BF2E0u;
    static constexpr ::std::uintptr_t kRva_IMBFIHMDJPL = 0x171BF810u;
    static constexpr ::std::uintptr_t kRva_HHFHLCHIFFC = 0x171BFBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHACOAFALLG_TypeDefinitionIndex = 80686u;
#pragma pack(push, 1)
class FHACOAFALLG : public ::Il2CppObject {
public:
    ::Il2CppObject* DBNKLDNNGCK; // 0x10
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x18
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171BECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHACOAFALLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHACOAFALLG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x171BED60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHACOAFALLG_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHACOAFALLG_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x171BEDA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHACOAFALLG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHACOAFALLG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x171BEF60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHACOAFALLG_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHACOAFALLG_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CANBEGBMLHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CANBEGBMLHM { static constexpr ::std::uintptr_t rva = 0x171BEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CANBEGBMLHM"; using Fn = Fn_CANBEGBMLHM; };
    ::System::Void CANBEGBMLHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHACOAFALLG_CANBEGBMLHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHACOAFALLG_CANBEGBMLHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INPLOLCCJHM = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_INPLOLCCJHM { static constexpr ::std::uintptr_t rva = 0x171BEFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INPLOLCCJHM"; using Fn = Fn_INPLOLCCJHM; };
    ::System::Void INPLOLCCJHM(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHACOAFALLG_INPLOLCCJHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHACOAFALLG_INPLOLCCJHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOGEPMGOENF = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_GOGEPMGOENF { static constexpr ::std::uintptr_t rva = 0x171BF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOGEPMGOENF"; using Fn = Fn_GOGEPMGOENF; };
    ::System::Void GOGEPMGOENF(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHACOAFALLG_GOGEPMGOENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHACOAFALLG_GOGEPMGOENF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMBFIHMDJPL = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_IMBFIHMDJPL { static constexpr ::std::uintptr_t rva = 0x171BF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMBFIHMDJPL"; using Fn = Fn_IMBFIHMDJPL; };
    ::System::Void IMBFIHMDJPL(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHACOAFALLG_IMBFIHMDJPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHACOAFALLG_IMBFIHMDJPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHFHLCHIFFC = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_HHFHLCHIFFC { static constexpr ::std::uintptr_t rva = 0x171BFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFHLCHIFFC"; using Fn = Fn_HHFHLCHIFFC; };
    ::System::Void HHFHLCHIFFC(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHACOAFALLG_HHFHLCHIFFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHACOAFALLG_HHFHLCHIFFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHACOAFALLG) == 0x28, "FHACOAFALLG size mismatch");
static_assert(offsetof(FHACOAFALLG, DBNKLDNNGCK) == 0x10, "FHACOAFALLG.DBNKLDNNGCK offset mismatch");
static_assert(offsetof(FHACOAFALLG, PDENFEFCAGN) == 0x18, "FHACOAFALLG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FHACOAFALLG, FKINCGODJEP) == 0x20, "FHACOAFALLG.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
