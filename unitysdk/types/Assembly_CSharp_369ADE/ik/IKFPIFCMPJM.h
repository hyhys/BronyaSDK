#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKFPIFCMPJM_CTOR_OFFSET UNITYSDK_OFFSET(0xBE2D4C0)
#define IKFPIFCMPJM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBE2D570)
#define IKFPIFCMPJM_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xBE2D830)
#define IKFPIFCMPJM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBE2D8B0)
#define IKFPIFCMPJM_ELLPBNAFLML_OFFSET UNITYSDK_OFFSET(0xBE2E060)
#define IKFPIFCMPJM_IMAAANBLOKL_OFFSET UNITYSDK_OFFSET(0xBE2D660)
#define IKFPIFCMPJM_IPFGGPLFDKM_OFFSET UNITYSDK_OFFSET(0xBE2E2F0)
#define IKFPIFCMPJM_IPPDFDJMEOD_OFFSET UNITYSDK_OFFSET(0xBE2DF90)
#define IKFPIFCMPJM_MPJOHNOMFHP_OFFSET UNITYSDK_OFFSET(0xBE2E1C0)

namespace offsets {
struct IKFPIFCMPJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79517u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDCKLLMLKHO = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE2D4C0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xBE2D570u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xBE2D830u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBE2D8B0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_ELLPBNAFLML = 0xBE2E060u;
    static constexpr ::std::uintptr_t kRva_IMAAANBLOKL = 0xBE2D660u;
    static constexpr ::std::uintptr_t kRva_IPFGGPLFDKM = 0xBE2E2F0u;
    static constexpr ::std::uintptr_t kRva_IPPDFDJMEOD = 0xBE2DF90u;
    static constexpr ::std::uintptr_t kRva_MPJOHNOMFHP = 0xBE2E1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKFPIFCMPJM_TypeDefinitionIndex = 79517u;
#pragma pack(push, 1)
class IKFPIFCMPJM : public ::Il2CppObject {
public:
    ::Il2CppList<::GHMJNBPDMKL>* LDCKLLMLKHO; // 0x10
    ::JIJBCGDANLJ* EEFMDEHLLFI; // 0x18
    ::KPDKCEAFBHI* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE2D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JIJBCGDANLJ* a1, ::KPDKCEAFBHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKFPIFCMPJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKFPIFCMPJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xBE2D570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKFPIFCMPJM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKFPIFCMPJM_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xBE2D830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKFPIFCMPJM_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKFPIFCMPJM_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBE2D8B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKFPIFCMPJM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKFPIFCMPJM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ELLPBNAFLML = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ELLPBNAFLML { static constexpr ::std::uintptr_t rva = 0xBE2E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELLPBNAFLML"; using Fn = Fn_ELLPBNAFLML; };
    ::System::Void ELLPBNAFLML(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKFPIFCMPJM_ELLPBNAFLML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKFPIFCMPJM_ELLPBNAFLML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMAAANBLOKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMAAANBLOKL { static constexpr ::std::uintptr_t rva = 0xBE2D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMAAANBLOKL"; using Fn = Fn_IMAAANBLOKL; };
    ::System::Void IMAAANBLOKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKFPIFCMPJM_IMAAANBLOKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKFPIFCMPJM_IMAAANBLOKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPFGGPLFDKM = ::System::Void (*)(::BAHEINMHOAC*, const ::MethodInfo*);
    struct Hook_IPFGGPLFDKM { static constexpr ::std::uintptr_t rva = 0xBE2E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPFGGPLFDKM"; using Fn = Fn_IPFGGPLFDKM; };
    static ::System::Void IPFGGPLFDKM(::BAHEINMHOAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKFPIFCMPJM_IPFGGPLFDKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BAHEINMHOAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKFPIFCMPJM_IPFGGPLFDKM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IPPDFDJMEOD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IPPDFDJMEOD { static constexpr ::std::uintptr_t rva = 0xBE2DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPPDFDJMEOD"; using Fn = Fn_IPPDFDJMEOD; };
    ::System::Boolean IPPDFDJMEOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKFPIFCMPJM_IPPDFDJMEOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKFPIFCMPJM_IPPDFDJMEOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPJOHNOMFHP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MPJOHNOMFHP { static constexpr ::std::uintptr_t rva = 0xBE2E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPJOHNOMFHP"; using Fn = Fn_MPJOHNOMFHP; };
    ::System::Single MPJOHNOMFHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKFPIFCMPJM_MPJOHNOMFHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKFPIFCMPJM_MPJOHNOMFHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKFPIFCMPJM) == 0x28, "IKFPIFCMPJM size mismatch");
static_assert(offsetof(IKFPIFCMPJM, LDCKLLMLKHO) == 0x10, "IKFPIFCMPJM.LDCKLLMLKHO offset mismatch");
static_assert(offsetof(IKFPIFCMPJM, EEFMDEHLLFI) == 0x18, "IKFPIFCMPJM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(IKFPIFCMPJM, PDENFEFCAGN) == 0x20, "IKFPIFCMPJM.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
