#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFPNIJINMJA_MJBPDAENAMO_CTOR_OFFSET UNITYSDK_OFFSET(0xE000FE0)
#define CFPNIJINMJA_MJBPDAENAMO_EPBIHGNFANB_OFFSET UNITYSDK_OFFSET(0xE000FF0)
#define CFPNIJINMJA_MJBPDAENAMO_EFIKHAHHAIM_OFFSET UNITYSDK_OFFSET(0xE0010D0)
#define CFPNIJINMJA_MJBPDAENAMO_BICFODMDJPH_OFFSET UNITYSDK_OFFSET(0xE001570)

namespace offsets {
struct CFPNIJINMJA__MJBPDAENAMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87062u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNKKJGNCMHG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE000FE0u;
    static constexpr ::std::uintptr_t kRva_EPBIHGNFANB = 0xE000FF0u;
    static constexpr ::std::uintptr_t kRva_EFIKHAHHAIM = 0xE0010D0u;
    static constexpr ::std::uintptr_t kRva_BICFODMDJPH = 0xE001570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFPNIJINMJA__MJBPDAENAMO_TypeDefinitionIndex = 87062u;
#pragma pack(push, 1)
class CFPNIJINMJA__MJBPDAENAMO : public ::Il2CppObject {
public:
    using m_CreateAll_d_u_4 = ::CFPNIJINMJA__MJBPDAENAMO__m_CreateAll_d_u_4;
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory* BNKKJGNCMHG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE000FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_MJBPDAENAMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel__Factory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_MJBPDAENAMO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPBIHGNFANB = ::CFPNIJINMJA* (*)(void*, ::ILDNJGBJGPF*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EPBIHGNFANB { static constexpr ::std::uintptr_t rva = 0xE000FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPBIHGNFANB"; using Fn = Fn_EPBIHGNFANB; };
    ::CFPNIJINMJA* EPBIHGNFANB(::ILDNJGBJGPF* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_MJBPDAENAMO_EPBIHGNFANB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFPNIJINMJA* (*)(void*, ::ILDNJGBJGPF*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_MJBPDAENAMO_EPBIHGNFANB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EFIKHAHHAIM = ::CFPNIJINMJA__BILHHNJPONP* (*)(void*, ::ILDNJGBJGPF*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EFIKHAHHAIM { static constexpr ::std::uintptr_t rva = 0xE0010D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFIKHAHHAIM"; using Fn = Fn_EFIKHAHHAIM; };
    ::CFPNIJINMJA__BILHHNJPONP* EFIKHAHHAIM(::ILDNJGBJGPF* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_MJBPDAENAMO_EFIKHAHHAIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFPNIJINMJA__BILHHNJPONP* (*)(void*, ::ILDNJGBJGPF*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_MJBPDAENAMO_EFIKHAHHAIM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BICFODMDJPH = ::Il2CppObject* (*)(void*, ::ILDNJGBJGPF*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BICFODMDJPH { static constexpr ::std::uintptr_t rva = 0xE001570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BICFODMDJPH"; using Fn = Fn_BICFODMDJPH; };
    ::Il2CppObject* BICFODMDJPH(::ILDNJGBJGPF* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_MJBPDAENAMO_BICFODMDJPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ILDNJGBJGPF*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_MJBPDAENAMO_BICFODMDJPH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFPNIJINMJA__MJBPDAENAMO) == 0x18, "CFPNIJINMJA__MJBPDAENAMO size mismatch");
static_assert(offsetof(CFPNIJINMJA__MJBPDAENAMO, BNKKJGNCMHG) == 0x10, "CFPNIJINMJA__MJBPDAENAMO.BNKKJGNCMHG offset mismatch");
UNITYSDK_DIAG_POP
