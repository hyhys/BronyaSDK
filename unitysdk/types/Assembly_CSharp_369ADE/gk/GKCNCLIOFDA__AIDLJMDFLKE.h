#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKCNCLIOFDA_AIDLJMDFLKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1752A5F0)
#define GKCNCLIOFDA_AIDLJMDFLKE_GET_DEFINITION_OFFSET UNITYSDK_OFFSET(0x1752A600)
#define GKCNCLIOFDA_AIDLJMDFLKE_GET_PARTICIPANTS_OFFSET UNITYSDK_OFFSET(0x1752A610)

namespace offsets {
struct GKCNCLIOFDA__AIDLJMDFLKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55816u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Participants_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Definition_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752A5F0u;
    static constexpr ::std::uintptr_t kRva_get_Definition = 0x1752A600u;
    static constexpr ::std::uintptr_t kRva_get_Participants = 0x1752A610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKCNCLIOFDA__AIDLJMDFLKE_TypeDefinitionIndex = 55816u;
#pragma pack(push, 1)
class GKCNCLIOFDA__AIDLJMDFLKE : public ::Il2CppObject {
public:
    ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* m_Participants_k_u_BackingField; // 0x10
    ::RPG::GameCore::PetPartyInteractionDefinition* m_Definition_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PetPartyInteractionDefinition*, ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PetPartyInteractionDefinition* a1, ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_AIDLJMDFLKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PetPartyInteractionDefinition*, ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_AIDLJMDFLKE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Definition = ::RPG::GameCore::PetPartyInteractionDefinition* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Definition { static constexpr ::std::uintptr_t rva = 0x1752A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Definition"; using Fn = Fn_get_Definition; };
    ::RPG::GameCore::PetPartyInteractionDefinition* get_Definition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_AIDLJMDFLKE_GET_DEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetPartyInteractionDefinition* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_AIDLJMDFLKE_GET_DEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Participants = ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Participants { static constexpr ::std::uintptr_t rva = 0x1752A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Participants"; using Fn = Fn_get_Participants; };
    ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* get_Participants(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_AIDLJMDFLKE_GET_PARTICIPANTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_AIDLJMDFLKE_GET_PARTICIPANTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKCNCLIOFDA__AIDLJMDFLKE) == 0x20, "GKCNCLIOFDA__AIDLJMDFLKE size mismatch");
static_assert(offsetof(GKCNCLIOFDA__AIDLJMDFLKE, m_Participants_k_u_BackingField) == 0x10, "GKCNCLIOFDA__AIDLJMDFLKE.m_Participants_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__AIDLJMDFLKE, m_Definition_k_u_BackingField) == 0x18, "GKCNCLIOFDA__AIDLJMDFLKE.m_Definition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
