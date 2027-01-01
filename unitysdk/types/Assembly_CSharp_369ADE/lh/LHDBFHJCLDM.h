#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHDBFHJCLDM_CTOR_OFFSET UNITYSDK_OFFSET(0xC69E8A0)
#define LHDBFHJCLDM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC69EA30)
#define LHDBFHJCLDM_EOIAKGPLOBC_OFFSET UNITYSDK_OFFSET(0xC69EA80)
#define LHDBFHJCLDM_AACFKKOIDCA_OFFSET UNITYSDK_OFFSET(0xC69EEA0)
#define LHDBFHJCLDM_DKAONHHPOHN_OFFSET UNITYSDK_OFFSET(0xC69F2D0)
#define LHDBFHJCLDM_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC69F380)

namespace offsets {
struct LHDBFHJCLDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81574u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EPEFDBOONGC = 0x18u;
    static constexpr ::std::size_t kField_LKDAFJGKGAG = 0x20u;
    static constexpr ::std::size_t kField_JDLBNFPEEDC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC69E8A0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC69EA30u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_EOIAKGPLOBC = 0xC69EA80u;
    static constexpr ::std::uintptr_t kRva_AACFKKOIDCA = 0xC69EEA0u;
    static constexpr ::std::uintptr_t kRva_DKAONHHPOHN = 0xC69F2D0u;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC69F380u;
    static constexpr int kSlot_TearDown = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHDBFHJCLDM_TypeDefinitionIndex = 81574u;
#pragma pack(push, 1)
class LHDBFHJCLDM : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
    ::Il2CppObject* EPEFDBOONGC; // 0x18
    ::Il2CppObject* LKDAFJGKGAG; // 0x20
    ::Il2CppObject* JDLBNFPEEDC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC69E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDBFHJCLDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDBFHJCLDM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC69EA30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDBFHJCLDM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDBFHJCLDM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EOIAKGPLOBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOIAKGPLOBC { static constexpr ::std::uintptr_t rva = 0xC69EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOIAKGPLOBC"; using Fn = Fn_EOIAKGPLOBC; };
    ::System::Void EOIAKGPLOBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDBFHJCLDM_EOIAKGPLOBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDBFHJCLDM_EOIAKGPLOBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AACFKKOIDCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AACFKKOIDCA { static constexpr ::std::uintptr_t rva = 0xC69EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AACFKKOIDCA"; using Fn = Fn_AACFKKOIDCA; };
    ::System::Void AACFKKOIDCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDBFHJCLDM_AACFKKOIDCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDBFHJCLDM_AACFKKOIDCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKAONHHPOHN = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DKAONHHPOHN { static constexpr ::std::uintptr_t rva = 0xC69F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKAONHHPOHN"; using Fn = Fn_DKAONHHPOHN; };
    ::System::Boolean DKAONHHPOHN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDBFHJCLDM_DKAONHHPOHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDBFHJCLDM_DKAONHHPOHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC69F380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDBFHJCLDM_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDBFHJCLDM_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHDBFHJCLDM) == 0x30, "LHDBFHJCLDM size mismatch");
static_assert(offsetof(LHDBFHJCLDM, PDENFEFCAGN) == 0x10, "LHDBFHJCLDM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(LHDBFHJCLDM, EPEFDBOONGC) == 0x18, "LHDBFHJCLDM.EPEFDBOONGC offset mismatch");
static_assert(offsetof(LHDBFHJCLDM, LKDAFJGKGAG) == 0x20, "LHDBFHJCLDM.LKDAFJGKGAG offset mismatch");
static_assert(offsetof(LHDBFHJCLDM, JDLBNFPEEDC) == 0x28, "LHDBFHJCLDM.JDLBNFPEEDC offset mismatch");
UNITYSDK_DIAG_POP
