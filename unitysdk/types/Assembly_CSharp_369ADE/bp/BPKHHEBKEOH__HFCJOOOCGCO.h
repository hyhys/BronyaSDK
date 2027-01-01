#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/df/DFDIEEHGJED.h"

#define BPKHHEBKEOH_HFCJOOOCGCO_CTOR_OFFSET UNITYSDK_OFFSET(0xD15EA40)
#define BPKHHEBKEOH_HFCJOOOCGCO_GET_UIDTONEWCHIMERA_OFFSET UNITYSDK_OFFSET(0xD15EC10)
#define BPKHHEBKEOH_HFCJOOOCGCO_SET_UIDTONEWCHIMERA_OFFSET UNITYSDK_OFFSET(0xD15EC20)

namespace offsets {
struct BPKHHEBKEOH__HFCJOOOCGCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81765u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIDToNewChimera_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD15EA40u;
    static constexpr ::std::uintptr_t kRva_get_UIDToNewChimera = 0xD15EC10u;
    static constexpr ::std::uintptr_t kRva_set_UIDToNewChimera = 0xD15EC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPKHHEBKEOH__HFCJOOOCGCO_TypeDefinitionIndex = 81765u;
#pragma pack(push, 1)
class BPKHHEBKEOH__HFCJOOOCGCO : public ::DFDIEEHGJED {
public:
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* m_UIDToNewChimera_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD15EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKHHEBKEOH_HFCJOOOCGCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKHHEBKEOH_HFCJOOOCGCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIDToNewChimera = ::Il2CppDictionary<::System::Int32, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIDToNewChimera { static constexpr ::std::uintptr_t rva = 0xD15EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIDToNewChimera"; using Fn = Fn_get_UIDToNewChimera; };
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* get_UIDToNewChimera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKHHEBKEOH_HFCJOOOCGCO_GET_UIDTONEWCHIMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKHHEBKEOH_HFCJOOOCGCO_GET_UIDTONEWCHIMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIDToNewChimera = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*);
    struct Hook_set_UIDToNewChimera { static constexpr ::std::uintptr_t rva = 0xD15EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIDToNewChimera"; using Fn = Fn_set_UIDToNewChimera; };
    ::System::Void set_UIDToNewChimera(::Il2CppDictionary<::System::Int32, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKHHEBKEOH_HFCJOOOCGCO_SET_UIDTONEWCHIMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKHHEBKEOH_HFCJOOOCGCO_SET_UIDTONEWCHIMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPKHHEBKEOH__HFCJOOOCGCO) == 0x18, "BPKHHEBKEOH__HFCJOOOCGCO size mismatch");
static_assert(offsetof(BPKHHEBKEOH__HFCJOOOCGCO, m_UIDToNewChimera_k_u_BackingField) == 0x10, "BPKHHEBKEOH__HFCJOOOCGCO.m_UIDToNewChimera_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
