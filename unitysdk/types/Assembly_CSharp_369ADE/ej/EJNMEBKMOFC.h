#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJNMEBKMOFC_CTOR_OFFSET UNITYSDK_OFFSET(0x16EF6BE0)
#define EJNMEBKMOFC_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x16EF6CB0)
#define EJNMEBKMOFC_NBADIKPNPPA_OFFSET UNITYSDK_OFFSET(0x16EF6F60)
#define EJNMEBKMOFC_BFPGGONNCAP_OFFSET UNITYSDK_OFFSET(0x16EF79D0)
#define EJNMEBKMOFC_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x16EF80E0)
#define EJNMEBKMOFC_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16EF8440)

namespace offsets {
struct EJNMEBKMOFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80749u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_NPNPNIAIMLO = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EF6BE0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x16EF6CB0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_NBADIKPNPPA = 0x16EF6F60u;
    static constexpr ::std::uintptr_t kRva_BFPGGONNCAP = 0x16EF79D0u;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x16EF80E0u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16EF8440u;
    static constexpr int kSlot_Execute = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJNMEBKMOFC_TypeDefinitionIndex = 80749u;
#pragma pack(push, 1)
class EJNMEBKMOFC : public ::Il2CppObject {
public:
    using u_u_c = ::EJNMEBKMOFC__u_u_c;
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x10
    ::Il2CppObject* NPNPNIAIMLO; // 0x18
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EF6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJNMEBKMOFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJNMEBKMOFC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x16EF6CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJNMEBKMOFC_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJNMEBKMOFC_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NBADIKPNPPA = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_NBADIKPNPPA { static constexpr ::std::uintptr_t rva = 0x16EF6F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBADIKPNPPA"; using Fn = Fn_NBADIKPNPPA; };
    ::System::Void NBADIKPNPPA(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJNMEBKMOFC_NBADIKPNPPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJNMEBKMOFC_NBADIKPNPPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFPGGONNCAP = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Single, ::System::Single, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BFPGGONNCAP { static constexpr ::std::uintptr_t rva = 0x16EF79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFPGGONNCAP"; using Fn = Fn_BFPGGONNCAP; };
    ::System::Void BFPGGONNCAP(::HIOEAKHGILF* a1, ::System::Single a2, ::System::Single a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJNMEBKMOFC_BFPGGONNCAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Single, ::System::Single, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJNMEBKMOFC_BFPGGONNCAP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x16EF80E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJNMEBKMOFC_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJNMEBKMOFC_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16EF8440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJNMEBKMOFC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJNMEBKMOFC_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJNMEBKMOFC) == 0x28, "EJNMEBKMOFC size mismatch");
static_assert(offsetof(EJNMEBKMOFC, PDENFEFCAGN) == 0x10, "EJNMEBKMOFC.PDENFEFCAGN offset mismatch");
static_assert(offsetof(EJNMEBKMOFC, NPNPNIAIMLO) == 0x18, "EJNMEBKMOFC.NPNPNIAIMLO offset mismatch");
static_assert(offsetof(EJNMEBKMOFC, FKINCGODJEP) == 0x20, "EJNMEBKMOFC.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
