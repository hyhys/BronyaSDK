#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JANKDPCJDKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F04E810)
#define JANKDPCJDKH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F04E820)
#define JANKDPCJDKH_FNPMJDIAOCM_OFFSET UNITYSDK_OFFSET(0x1EFA6DE0)
#define JANKDPCJDKH_JNNMHAJLFJB_OFFSET UNITYSDK_OFFSET(0x1EFC6DB0)
#define JANKDPCJDKH_AABALFLGKPE_OFFSET UNITYSDK_OFFSET(0x1F030BD0)
#define JANKDPCJDKH_EMOLMLBAMDH_OFFSET UNITYSDK_OFFSET(0x1F04E7C0)

namespace offsets {
struct JANKDPCJDKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PHMOENAMGHA = 0x6460u;
    static constexpr ::std::uint32_t kStatic_GAGGHJBPEEA = 0x6461u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F04E810u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F04E820u;
    static constexpr ::std::uintptr_t kRva_FNPMJDIAOCM = 0x1EFA6DE0u;
    static constexpr ::std::uintptr_t kRva_JNNMHAJLFJB = 0x1EFC6DB0u;
    static constexpr ::std::uintptr_t kRva_AABALFLGKPE = 0x1F030BD0u;
    static constexpr ::std::uintptr_t kRva_EMOLMLBAMDH = 0x1F04E7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JANKDPCJDKH_TypeDefinitionIndex = 13688u;
#pragma pack(push, 1)
class JANKDPCJDKH : public ::Il2CppObject {
public:
    using IBIILFNAPMA = ::JANKDPCJDKH__IBIILFNAPMA;
    using u_u_O = ::JANKDPCJDKH__u_u_O;
    using m_ProcessAllTable_d_u_6 = ::JANKDPCJDKH__m_ProcessAllTable_d_u_6;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_PHMOENAMGHA() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(JANKDPCJDKH_TypeDefinitionIndex, 0x6460u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_GAGGHJBPEEA() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(JANKDPCJDKH_TypeDefinitionIndex, 0x6461u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F04E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JANKDPCJDKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JANKDPCJDKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F04E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JANKDPCJDKH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JANKDPCJDKH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FNPMJDIAOCM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FNPMJDIAOCM { static constexpr ::std::uintptr_t rva = 0x1EFA6DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPMJDIAOCM"; using Fn = Fn_FNPMJDIAOCM; };
    static ::System::Void FNPMJDIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JANKDPCJDKH_FNPMJDIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JANKDPCJDKH_FNPMJDIAOCM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JNNMHAJLFJB = ::Il2CppList<::System::Action*>* (*)(const ::MethodInfo*);
    struct Hook_JNNMHAJLFJB { static constexpr ::std::uintptr_t rva = 0x1EFC6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNNMHAJLFJB"; using Fn = Fn_JNNMHAJLFJB; };
    static ::Il2CppList<::System::Action*>* JNNMHAJLFJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JANKDPCJDKH_JNNMHAJLFJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Action*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JANKDPCJDKH_JNNMHAJLFJB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AABALFLGKPE = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AABALFLGKPE { static constexpr ::std::uintptr_t rva = 0x1F030BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABALFLGKPE"; using Fn = Fn_AABALFLGKPE; };
    static ::System::Void AABALFLGKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JANKDPCJDKH_AABALFLGKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JANKDPCJDKH_AABALFLGKPE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EMOLMLBAMDH = ::System::Collections::IEnumerator* (*)(::JANKDPCJDKH__IBIILFNAPMA*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_EMOLMLBAMDH { static constexpr ::std::uintptr_t rva = 0x1F04E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMOLMLBAMDH"; using Fn = Fn_EMOLMLBAMDH; };
    static ::System::Collections::IEnumerator* EMOLMLBAMDH(::JANKDPCJDKH__IBIILFNAPMA* a1, ::Il2CppObject* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JANKDPCJDKH_EMOLMLBAMDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::JANKDPCJDKH__IBIILFNAPMA*, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JANKDPCJDKH_EMOLMLBAMDH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JANKDPCJDKH) == 0x10, "JANKDPCJDKH size mismatch");
UNITYSDK_DIAG_POP
