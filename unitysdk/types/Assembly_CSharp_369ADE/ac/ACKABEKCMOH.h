#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACKABEKCMOH_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD45B0)
#define ACKABEKCMOH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBAD4650)
#define ACKABEKCMOH_MPFKCHHCIMO_OFFSET UNITYSDK_OFFSET(0xBAD46A0)

namespace offsets {
struct ACKABEKCMOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69080u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x10u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_GEJIJFFILEB = 0x20u;
    static constexpr ::std::size_t kField_HMELCEOFACP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAD45B0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBAD4650u;
    static constexpr ::std::uintptr_t kRva_MPFKCHHCIMO = 0xBAD46A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACKABEKCMOH_TypeDefinitionIndex = 69080u;
#pragma pack(push, 1)
class ACKABEKCMOH : public ::Il2CppObject {
public:
    using JPMOCCEJPNE = ::ACKABEKCMOH__JPMOCCEJPNE;
    ::Il2CppObject* BEHHICMOFIE; // 0x10
    ::ACKABEKCMOH__JPMOCCEJPNE* IGHAHBNLIJA; // 0x18
    ::System::String* GEJIJFFILEB; // 0x20
    ::RPG::Client::UIPrefabLoader* HMELCEOFACP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::ACKABEKCMOH__JPMOCCEJPNE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAD45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::ACKABEKCMOH__JPMOCCEJPNE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKABEKCMOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::ACKABEKCMOH__JPMOCCEJPNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKABEKCMOH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBAD4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKABEKCMOH_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKABEKCMOH_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPFKCHHCIMO = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_MPFKCHHCIMO { static constexpr ::std::uintptr_t rva = 0xBAD46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFKCHHCIMO"; using Fn = Fn_MPFKCHHCIMO; };
    ::System::Void MPFKCHHCIMO(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACKABEKCMOH_MPFKCHHCIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACKABEKCMOH_MPFKCHHCIMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACKABEKCMOH) == 0x30, "ACKABEKCMOH size mismatch");
static_assert(offsetof(ACKABEKCMOH, BEHHICMOFIE) == 0x10, "ACKABEKCMOH.BEHHICMOFIE offset mismatch");
static_assert(offsetof(ACKABEKCMOH, IGHAHBNLIJA) == 0x18, "ACKABEKCMOH.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(ACKABEKCMOH, GEJIJFFILEB) == 0x20, "ACKABEKCMOH.GEJIJFFILEB offset mismatch");
static_assert(offsetof(ACKABEKCMOH, HMELCEOFACP) == 0x28, "ACKABEKCMOH.HMELCEOFACP offset mismatch");
UNITYSDK_DIAG_POP
