#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLCICCEMLIO_CTOR_OFFSET UNITYSDK_OFFSET(0xC7691E0)
#define LLCICCEMLIO_GET_ID_OFFSET UNITYSDK_OFFSET(0xC768EF0)
#define LLCICCEMLIO_GET_CANDIDATEAVATARIDS_OFFSET UNITYSDK_OFFSET(0xC768F00)
#define LLCICCEMLIO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC768F10)

namespace offsets {
struct LLCICCEMLIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71238u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CandidateAvatarIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7691E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC768EF0u;
    static constexpr ::std::uintptr_t kRva_get_CandidateAvatarIDs = 0xC768F00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC768F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLCICCEMLIO_TypeDefinitionIndex = 71238u;
#pragma pack(push, 1)
class LLCICCEMLIO : public ::Il2CppObject {
public:
    ::Il2CppObject* m_CandidateAvatarIDs_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7691E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLCICCEMLIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLCICCEMLIO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC768EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLCICCEMLIO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLCICCEMLIO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CandidateAvatarIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CandidateAvatarIDs { static constexpr ::std::uintptr_t rva = 0xC768F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CandidateAvatarIDs"; using Fn = Fn_get_CandidateAvatarIDs; };
    ::Il2CppObject* get_CandidateAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLCICCEMLIO_GET_CANDIDATEAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLCICCEMLIO_GET_CANDIDATEAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LLCICCEMLIO* (*)(::RPG::GameCore::TeamBuildGroupConfigRow*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC768F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LLCICCEMLIO* BPLPBPMEODA(::RPG::GameCore::TeamBuildGroupConfigRow* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLCICCEMLIO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LLCICCEMLIO* (*)(::RPG::GameCore::TeamBuildGroupConfigRow*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLCICCEMLIO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLCICCEMLIO) == 0x20, "LLCICCEMLIO size mismatch");
static_assert(offsetof(LLCICCEMLIO, m_CandidateAvatarIDs_k_u_BackingField) == 0x10, "LLCICCEMLIO.m_CandidateAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(LLCICCEMLIO, m_ID_k_u_BackingField) == 0x18, "LLCICCEMLIO.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
