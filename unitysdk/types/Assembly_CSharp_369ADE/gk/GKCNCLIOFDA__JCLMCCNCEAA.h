#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKCNCLIOFDA_JCLMCCNCEAA_CTOR_OFFSET UNITYSDK_OFFSET(0x1752ABB0)
#define GKCNCLIOFDA_JCLMCCNCEAA_GET_MEMBERS_OFFSET UNITYSDK_OFFSET(0x1752AD70)
#define GKCNCLIOFDA_JCLMCCNCEAA_GET_PARTICIPANTS_OFFSET UNITYSDK_OFFSET(0x1752AD80)

namespace offsets {
struct GKCNCLIOFDA__JCLMCCNCEAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55818u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Participants_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Members_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752ABB0u;
    static constexpr ::std::uintptr_t kRva_get_Members = 0x1752AD70u;
    static constexpr ::std::uintptr_t kRva_get_Participants = 0x1752AD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKCNCLIOFDA__JCLMCCNCEAA_TypeDefinitionIndex = 55818u;
#pragma pack(push, 1)
class GKCNCLIOFDA__JCLMCCNCEAA : public ::Il2CppObject {
public:
    ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* m_Participants_k_u_BackingField; // 0x10
    ::Il2CppArray<::GKCNCLIOFDA__PHAAEKAJHBO*>* m_Members_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::GKCNCLIOFDA__PHAAEKAJHBO*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::GKCNCLIOFDA__PHAAEKAJHBO*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_JCLMCCNCEAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::GKCNCLIOFDA__PHAAEKAJHBO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_JCLMCCNCEAA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Members = ::Il2CppArray<::GKCNCLIOFDA__PHAAEKAJHBO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Members { static constexpr ::std::uintptr_t rva = 0x1752AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Members"; using Fn = Fn_get_Members; };
    ::Il2CppArray<::GKCNCLIOFDA__PHAAEKAJHBO*>* get_Members(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_JCLMCCNCEAA_GET_MEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GKCNCLIOFDA__PHAAEKAJHBO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_JCLMCCNCEAA_GET_MEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Participants = ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Participants { static constexpr ::std::uintptr_t rva = 0x1752AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Participants"; using Fn = Fn_get_Participants; };
    ::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* get_Participants(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKCNCLIOFDA_JCLMCCNCEAA_GET_PARTICIPANTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GKCNCLIOFDA__JONALLLMDPJ>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKCNCLIOFDA_JCLMCCNCEAA_GET_PARTICIPANTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKCNCLIOFDA__JCLMCCNCEAA) == 0x20, "GKCNCLIOFDA__JCLMCCNCEAA size mismatch");
static_assert(offsetof(GKCNCLIOFDA__JCLMCCNCEAA, m_Participants_k_u_BackingField) == 0x10, "GKCNCLIOFDA__JCLMCCNCEAA.m_Participants_k_u_BackingField offset mismatch");
static_assert(offsetof(GKCNCLIOFDA__JCLMCCNCEAA, m_Members_k_u_BackingField) == 0x18, "GKCNCLIOFDA__JCLMCCNCEAA.m_Members_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
