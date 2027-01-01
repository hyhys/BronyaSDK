#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LICGOGNGGID.h"

#define LPFCCHDGOFB_CTOR_OFFSET UNITYSDK_OFFSET(0xC7EFC50)
#define LPFCCHDGOFB_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xC7EF9F0)
#define LPFCCHDGOFB_GET_CANDIDATEPOOLIDS_OFFSET UNITYSDK_OFFSET(0xC7EFA00)
#define LPFCCHDGOFB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC7EFA10)

namespace offsets {
struct LPFCCHDGOFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71239u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CandidatePoolIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7EFC50u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xC7EF9F0u;
    static constexpr ::std::uintptr_t kRva_get_CandidatePoolIDs = 0xC7EFA00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC7EFA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPFCCHDGOFB_TypeDefinitionIndex = 71239u;
#pragma pack(push, 1)
class LPFCCHDGOFB : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppArray<::System::UInt32>*>* m_CandidatePoolIDs_k_u_BackingField; // 0x10
    ::LICGOGNGGID m_Identifier_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LICGOGNGGID*, ::Il2CppArray<::Il2CppArray<::System::UInt32>*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7EFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LICGOGNGGID* a1, ::Il2CppArray<::Il2CppArray<::System::UInt32>*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFCCHDGOFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LICGOGNGGID*, ::Il2CppArray<::Il2CppArray<::System::UInt32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFCCHDGOFB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Identifier = ::LICGOGNGGID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xC7EF9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::LICGOGNGGID get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFCCHDGOFB_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LICGOGNGGID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFCCHDGOFB_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CandidatePoolIDs = ::Il2CppArray<::Il2CppArray<::System::UInt32>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CandidatePoolIDs { static constexpr ::std::uintptr_t rva = 0xC7EFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CandidatePoolIDs"; using Fn = Fn_get_CandidatePoolIDs; };
    ::Il2CppArray<::Il2CppArray<::System::UInt32>*>* get_CandidatePoolIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFCCHDGOFB_GET_CANDIDATEPOOLIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::UInt32>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFCCHDGOFB_GET_CANDIDATEPOOLIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LPFCCHDGOFB* (*)(::RPG::GameCore::TeamBuildConfigRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC7EFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LPFCCHDGOFB* BPLPBPMEODA(::RPG::GameCore::TeamBuildConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFCCHDGOFB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPFCCHDGOFB* (*)(::RPG::GameCore::TeamBuildConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFCCHDGOFB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPFCCHDGOFB) == 0x20, "LPFCCHDGOFB size mismatch");
static_assert(offsetof(LPFCCHDGOFB, m_CandidatePoolIDs_k_u_BackingField) == 0x10, "LPFCCHDGOFB.m_CandidatePoolIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(LPFCCHDGOFB, m_Identifier_k_u_BackingField) == 0x18, "LPFCCHDGOFB.m_Identifier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
