#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJKLAEILHPK.h"

#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1752BDC0)
#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_GET_DEFINITION_OFFSET UNITYSDK_OFFSET(0x1752D9E0)
#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0x1752C7A0)
#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_DJNNLPKCFPL_OFFSET UNITYSDK_OFFSET(0x1752C8D0)
#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1752D7D0)
#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1752C7F0)
#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_GPJMMBHFPOD_OFFSET UNITYSDK_OFFSET(0x1752D360)
#define GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_BMOBJCFANLK_OFFSET UNITYSDK_OFFSET(0x1752D4D0)

namespace offsets {
struct GKCNCLIOFDA__KEBPMIALLAO__DJJDHJDEHAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55829u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Definition_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_PBKCOEHAJGN = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x48u;
    static constexpr ::std::size_t kField_HKOPHLNFBIO = 0x50u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x51u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752BDC0u;
    static constexpr ::std::uintptr_t kRva_get_Definition = 0x1752D9E0u;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0x1752C7A0u;
    static constexpr ::std::uintptr_t kRva_DJNNLPKCFPL = 0x1752C8D0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1752D7D0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1752C7F0u;
    static constexpr ::std::uintptr_t kRva_GPJMMBHFPOD = 0x1752D360u;
    static constexpr ::std::uintptr_t kRva_BMOBJCFANLK = 0x1752D4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKCNCLIOFDA__KEBPMIALLAO__DJJDHJDEHAJ_TypeDefinitionIndex = 55829u;
#pragma pack(push, 1)
class GKCNCLIOFDA__KEBPMIALLAO__DJJDHJDEHAJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::PetPartyInteractionDefinition* m_Definition_k_u_BackingField; // 0x10
    ::MJKLAEILHPK PBKCOEHAJGN; // 0x18
    ::GAJEPPFKCIA* DDDNLILNMKA; // 0x48
    ::System::Boolean HKOPHLNFBIO; // 0x50
    ::System::Boolean GFAMGLFOMGI; // 0x51
    ::std::uint8_t _tail_pad_0x52[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PetPartyInteractionDefinition*, ::GAJEPPFKCIA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PetPartyInteractionDefinition* a1, ::GAJEPPFKCIA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PetPartyInteractionDefinition*, ::GAJEPPFKCIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Definition = ::RPG::GameCore::PetPartyInteractionDefinition* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Definition { static constexpr ::std::uintptr_t rva = 0x1752D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Definition"; using Fn = Fn_get_Definition; };
    ::RPG::GameCore::PetPartyInteractionDefinition* get_Definition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_GET_DEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetPartyInteractionDefinition* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_GET_DEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDKMIKEMHFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0x1752C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::System::Boolean LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_LDKMIKEMHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJNNLPKCFPL = ::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*);
    struct Hook_DJNNLPKCFPL { static constexpr ::std::uintptr_t rva = 0x1752C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJNNLPKCFPL"; using Fn = Fn_DJNNLPKCFPL; };
    ::RPG::GameCore::TaskState DJNNLPKCFPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_DJNNLPKCFPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_DJNNLPKCFPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1752D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1752C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPJMMBHFPOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPJMMBHFPOD { static constexpr ::std::uintptr_t rva = 0x1752D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPJMMBHFPOD"; using Fn = Fn_GPJMMBHFPOD; };
    ::System::Void GPJMMBHFPOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_GPJMMBHFPOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_GPJMMBHFPOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMOBJCFANLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMOBJCFANLK { static constexpr ::std::uintptr_t rva = 0x1752D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMOBJCFANLK"; using Fn = Fn_BMOBJCFANLK; };
    ::System::Void BMOBJCFANLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_BMOBJCFANLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_KEBPMIALLAO_DJJDHJDEHAJ_BMOBJCFANLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKCNCLIOFDA__KEBPMIALLAO__DJJDHJDEHAJ) == 0x58, "GKCNCLIOFDA__KEBPMIALLAO__DJJDHJDEHAJ size mismatch");
static_assert(offsetof(GKCNCLIOFDA__KEBPMIALLAO__DJJDHJDEHAJ, m_Definition_k_u_BackingField) == 0x10, "GKCNCLIOFDA__KEBPMIALLAO__DJJDHJDEHAJ.m_Definition_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__KEBPMIALLAO__DJJDHJDEHAJ, PBKCOEHAJGN) == 0x18, "GKCNCLIOFDA__KEBPMIALLAO__DJJDHJDEHAJ.PBKCOEHAJGN offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__KEBPMIALLAO__DJJDHJDEHAJ, DDDNLILNMKA) == 0x48, "GKCNCLIOFDA__KEBPMIALLAO__DJJDHJDEHAJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__KEBPMIALLAO__DJJDHJDEHAJ, HKOPHLNFBIO) == 0x50, "GKCNCLIOFDA__KEBPMIALLAO__DJJDHJDEHAJ.HKOPHLNFBIO offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__KEBPMIALLAO__DJJDHJDEHAJ, GFAMGLFOMGI) == 0x51, "GKCNCLIOFDA__KEBPMIALLAO__DJJDHJDEHAJ.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
