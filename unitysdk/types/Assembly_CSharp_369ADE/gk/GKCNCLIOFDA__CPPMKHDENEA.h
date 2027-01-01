#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKCNCLIOFDA_CPPMKHDENEA_CTOR_OFFSET UNITYSDK_OFFSET(0x1752A6E0)
#define GKCNCLIOFDA_CPPMKHDENEA_GET_DOUBLEPARTICIPANTS_OFFSET UNITYSDK_OFFSET(0x1752A9A0)
#define GKCNCLIOFDA_CPPMKHDENEA_GET_SINGLEMEMBER_OFFSET UNITYSDK_OFFSET(0x1752A9B0)
#define GKCNCLIOFDA_CPPMKHDENEA_GET_PARTICIPANTS_OFFSET UNITYSDK_OFFSET(0x1752A9C0)

namespace offsets {
struct GKCNCLIOFDA__CPPMKHDENEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55820u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DoubleParticipants_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Participants_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SingleMember_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752A6E0u;
    static constexpr ::std::uintptr_t kRva_get_DoubleParticipants = 0x1752A9A0u;
    static constexpr ::std::uintptr_t kRva_get_SingleMember = 0x1752A9B0u;
    static constexpr ::std::uintptr_t kRva_get_Participants = 0x1752A9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKCNCLIOFDA__CPPMKHDENEA_TypeDefinitionIndex = 55820u;
#pragma pack(push, 1)
class GKCNCLIOFDA__CPPMKHDENEA : public ::Il2CppObject {
public:
    ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* m_DoubleParticipants_k_u_BackingField; // 0x10
    ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* m_Participants_k_u_BackingField; // 0x18
    ::GKCNCLIOFDA__PHAAEKAJHBO* m_SingleMember_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>*, ::GKCNCLIOFDA__PHAAEKAJHBO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* a1, ::GKCNCLIOFDA__PHAAEKAJHBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_CPPMKHDENEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>*, ::GKCNCLIOFDA__PHAAEKAJHBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_CPPMKHDENEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DoubleParticipants = ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DoubleParticipants { static constexpr ::std::uintptr_t rva = 0x1752A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DoubleParticipants"; using Fn = Fn_get_DoubleParticipants; };
    ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* get_DoubleParticipants(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_CPPMKHDENEA_GET_DOUBLEPARTICIPANTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_CPPMKHDENEA_GET_DOUBLEPARTICIPANTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SingleMember = ::GKCNCLIOFDA__PHAAEKAJHBO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SingleMember { static constexpr ::std::uintptr_t rva = 0x1752A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SingleMember"; using Fn = Fn_get_SingleMember; };
    ::GKCNCLIOFDA__PHAAEKAJHBO* get_SingleMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_CPPMKHDENEA_GET_SINGLEMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKCNCLIOFDA__PHAAEKAJHBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_CPPMKHDENEA_GET_SINGLEMEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Participants = ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Participants { static constexpr ::std::uintptr_t rva = 0x1752A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Participants"; using Fn = Fn_get_Participants; };
    ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* get_Participants(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_CPPMKHDENEA_GET_PARTICIPANTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_CPPMKHDENEA_GET_PARTICIPANTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKCNCLIOFDA__CPPMKHDENEA) == 0x28, "GKCNCLIOFDA__CPPMKHDENEA size mismatch");
static_assert(offsetof(GKCNCLIOFDA__CPPMKHDENEA, m_DoubleParticipants_k_u_BackingField) == 0x10, "GKCNCLIOFDA__CPPMKHDENEA.m_DoubleParticipants_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__CPPMKHDENEA, m_Participants_k_u_BackingField) == 0x18, "GKCNCLIOFDA__CPPMKHDENEA.m_Participants_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__CPPMKHDENEA, m_SingleMember_k_u_BackingField) == 0x20, "GKCNCLIOFDA__CPPMKHDENEA.m_SingleMember_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
