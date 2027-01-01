#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGIHJMJPCAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBD70760)
#define IGIHJMJPCAJ_MPFKCHHCIMO_OFFSET UNITYSDK_OFFSET(0xBD701C0)
#define IGIHJMJPCAJ_IHOIDNEEMKC_OFFSET UNITYSDK_OFFSET(0xBD70300)
#define IGIHJMJPCAJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBD70490)

namespace offsets {
struct IGIHJMJPCAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69082u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDOMPLHAILA = 0x10u;
    static constexpr ::std::size_t kField_KEKLDOLJKBF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD70760u;
    static constexpr ::std::uintptr_t kRva_MPFKCHHCIMO = 0xBD701C0u;
    static constexpr ::std::uintptr_t kRva_IHOIDNEEMKC = 0xBD70300u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBD70490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGIHJMJPCAJ_TypeDefinitionIndex = 69082u;
#pragma pack(push, 1)
class IGIHJMJPCAJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::ACKABEKCMOH*>* EDOMPLHAILA; // 0x10
    ::Il2CppDictionary<::System::Int32, ::ACKABEKCMOH*>* KEKLDOLJKBF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD70760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGIHJMJPCAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGIHJMJPCAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPFKCHHCIMO = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_MPFKCHHCIMO { static constexpr ::std::uintptr_t rva = 0xBD701C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFKCHHCIMO"; using Fn = Fn_MPFKCHHCIMO; };
    ::System::Void MPFKCHHCIMO(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGIHJMJPCAJ_MPFKCHHCIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGIHJMJPCAJ_MPFKCHHCIMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHOIDNEEMKC = ::System::Void (*)(void*, ::System::String*, ::ACKABEKCMOH__JPMOCCEJPNE*, const ::MethodInfo*);
    struct Hook_IHOIDNEEMKC { static constexpr ::std::uintptr_t rva = 0xBD70300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHOIDNEEMKC"; using Fn = Fn_IHOIDNEEMKC; };
    ::System::Void IHOIDNEEMKC(::System::String* a1, ::ACKABEKCMOH__JPMOCCEJPNE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGIHJMJPCAJ_IHOIDNEEMKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::ACKABEKCMOH__JPMOCCEJPNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGIHJMJPCAJ_IHOIDNEEMKC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBD70490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGIHJMJPCAJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGIHJMJPCAJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGIHJMJPCAJ) == 0x20, "IGIHJMJPCAJ size mismatch");
static_assert(offsetof(IGIHJMJPCAJ, EDOMPLHAILA) == 0x10, "IGIHJMJPCAJ.EDOMPLHAILA offset mismatch");
static_assert(offsetof(IGIHJMJPCAJ, KEKLDOLJKBF) == 0x18, "IGIHJMJPCAJ.KEKLDOLJKBF offset mismatch");
UNITYSDK_DIAG_POP
