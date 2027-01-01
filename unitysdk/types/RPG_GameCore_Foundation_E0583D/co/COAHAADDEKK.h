#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COAHAADDEKK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FDD7580)
#define COAHAADDEKK_MMIEAACIGME_OFFSET UNITYSDK_OFFSET(0x1FDD5D50)
#define COAHAADDEKK_HCNFPLHKHDO_OFFSET UNITYSDK_OFFSET(0x1FDD6160)
#define COAHAADDEKK_LLNPBOFNCFN_OFFSET UNITYSDK_OFFSET(0x1FDD61A0)
#define COAHAADDEKK_IBGMDPBGCCJ_OFFSET UNITYSDK_OFFSET(0x1FDD6340)
#define COAHAADDEKK_NHIOCKDDBDJ_OFFSET UNITYSDK_OFFSET(0x1FDD68C0)
#define COAHAADDEKK_ACJKOIIEEGB_OFFSET UNITYSDK_OFFSET(0x1FDD6DD0)
#define COAHAADDEKK_PLLIKOCFDBA_OFFSET UNITYSDK_OFFSET(0x1FDD6EB0)
#define COAHAADDEKK_PLLIKOCFDBA_OFFSET_2 UNITYSDK_OFFSET(0x1FDD7400)

namespace offsets {
struct COAHAADDEKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6286u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JKOPJGFEPOF = 0x7F80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FDD7580u;
    static constexpr ::std::uintptr_t kRva_MMIEAACIGME = 0x1FDD5D50u;
    static constexpr ::std::uintptr_t kRva_HCNFPLHKHDO = 0x1FDD6160u;
    static constexpr ::std::uintptr_t kRva_LLNPBOFNCFN = 0x1FDD61A0u;
    static constexpr ::std::uintptr_t kRva_IBGMDPBGCCJ = 0x1FDD6340u;
    static constexpr ::std::uintptr_t kRva_NHIOCKDDBDJ = 0x1FDD68C0u;
    static constexpr ::std::uintptr_t kRva_ACJKOIIEEGB = 0x1FDD6DD0u;
    static constexpr ::std::uintptr_t kRva_PLLIKOCFDBA = 0x1FDD6EB0u;
    static constexpr ::std::uintptr_t kRva_PLLIKOCFDBA_2 = 0x1FDD7400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COAHAADDEKK_TypeDefinitionIndex = 6286u;
#pragma pack(push, 1)
class COAHAADDEKK : public ::Il2CppObject {
public:
    using NILKCGHMIFK = ::COAHAADDEKK__NILKCGHMIFK;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_JKOPJGFEPOF() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(COAHAADDEKK_TypeDefinitionIndex, 0x7F80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FDD7580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHAADDEKK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHAADDEKK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MMIEAACIGME = ::System::Boolean (*)(::Il2CppObject*, ::System::Single, ::System::Single, ::OPKDBCOPPAI*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MMIEAACIGME { static constexpr ::std::uintptr_t rva = 0x1FDD5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMIEAACIGME"; using Fn = Fn_MMIEAACIGME; };
    static ::System::Boolean MMIEAACIGME(::Il2CppObject* a1, ::System::Single a2, ::System::Single a3, ::OPKDBCOPPAI* a4, ::System::Int32 a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHAADDEKK_MMIEAACIGME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Single, ::System::Single, ::OPKDBCOPPAI*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHAADDEKK_MMIEAACIGME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_HCNFPLHKHDO = ::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCNFPLHKHDO { static constexpr ::std::uintptr_t rva = 0x1FDD6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCNFPLHKHDO"; using Fn = Fn_HCNFPLHKHDO; };
    static ::System::Boolean HCNFPLHKHDO(::System::Single a1, ::System::Single a2, ::System::Single* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHAADDEKK_HCNFPLHKHDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHAADDEKK_HCNFPLHKHDO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LLNPBOFNCFN = ::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, ::EPAFNCNFOHG*, ::System::Single, const ::MethodInfo*);
    struct Hook_LLNPBOFNCFN { static constexpr ::std::uintptr_t rva = 0x1FDD61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLNPBOFNCFN"; using Fn = Fn_LLNPBOFNCFN; };
    static ::System::Boolean LLNPBOFNCFN(::System::Single a1, ::System::Single a2, ::System::Single a3, ::EPAFNCNFOHG* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHAADDEKK_LLNPBOFNCFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, ::EPAFNCNFOHG*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHAADDEKK_LLNPBOFNCFN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IBGMDPBGCCJ = ::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::EBOAPGFADNL*, ::System::Single, const ::MethodInfo*);
    struct Hook_IBGMDPBGCCJ { static constexpr ::std::uintptr_t rva = 0x1FDD6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBGMDPBGCCJ"; using Fn = Fn_IBGMDPBGCCJ; };
    static ::System::Boolean IBGMDPBGCCJ(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::EBOAPGFADNL* a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHAADDEKK_IBGMDPBGCCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::EBOAPGFADNL*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHAADDEKK_IBGMDPBGCCJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_NHIOCKDDBDJ = ::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::HDEDKBMGBMB*, ::System::Single, const ::MethodInfo*);
    struct Hook_NHIOCKDDBDJ { static constexpr ::std::uintptr_t rva = 0x1FDD68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHIOCKDDBDJ"; using Fn = Fn_NHIOCKDDBDJ; };
    static ::System::Boolean NHIOCKDDBDJ(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::HDEDKBMGBMB* a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHAADDEKK_NHIOCKDDBDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::HDEDKBMGBMB*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHAADDEKK_NHIOCKDDBDJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ACJKOIIEEGB = ::System::Single (*)(::BLNPACFAKHD*, ::System::Single, const ::MethodInfo*);
    struct Hook_ACJKOIIEEGB { static constexpr ::std::uintptr_t rva = 0x1FDD6DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACJKOIIEEGB"; using Fn = Fn_ACJKOIIEEGB; };
    static ::System::Single ACJKOIIEEGB(::BLNPACFAKHD* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHAADDEKK_ACJKOIIEEGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::BLNPACFAKHD*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHAADDEKK_ACJKOIIEEGB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PLLIKOCFDBA = ::System::Boolean (*)(::BLNPACFAKHD*, ::System::Single, ::System::Single, ::Il2CppArray<::System::Single>**, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_PLLIKOCFDBA { static constexpr ::std::uintptr_t rva = 0x1FDD6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLLIKOCFDBA"; using Fn = Fn_PLLIKOCFDBA; };
    static ::System::Boolean PLLIKOCFDBA(::BLNPACFAKHD* a1, ::System::Single a2, ::System::Single a3, ::Il2CppArray<::System::Single>** a4, ::System::Int32 a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHAADDEKK_PLLIKOCFDBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BLNPACFAKHD*, ::System::Single, ::System::Single, ::Il2CppArray<::System::Single>**, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHAADDEKK_PLLIKOCFDBA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PLLIKOCFDBA_2 = ::System::Boolean (*)(::BLNPACFAKHD*, ::Il2CppArray<::System::Single>**, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_PLLIKOCFDBA_2 { static constexpr ::std::uintptr_t rva = 0x1FDD7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLLIKOCFDBA"; using Fn = Fn_PLLIKOCFDBA_2; };
    static ::System::Boolean PLLIKOCFDBA_2(::BLNPACFAKHD* a1, ::Il2CppArray<::System::Single>** a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COAHAADDEKK_PLLIKOCFDBA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BLNPACFAKHD*, ::Il2CppArray<::System::Single>**, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COAHAADDEKK_PLLIKOCFDBA_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COAHAADDEKK) == 0x10, "COAHAADDEKK size mismatch");
UNITYSDK_DIAG_POP
