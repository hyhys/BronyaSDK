#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftExamItemState.h"

#define FKNABMFHPCN_CTOR_OFFSET UNITYSDK_OFFSET(0x1726D7B0)
#define FKNABMFHPCN_GET_MODEL_OFFSET UNITYSDK_OFFSET(0x1726D6C0)
#define FKNABMFHPCN_SET_MODEL_OFFSET UNITYSDK_OFFSET(0x1726D6D0)
#define FKNABMFHPCN_GET_STATE_OFFSET UNITYSDK_OFFSET(0x1726D6E0)
#define FKNABMFHPCN_SET_STATE_OFFSET UNITYSDK_OFFSET(0x1726D6F0)
#define FKNABMFHPCN_DJKDMLAEAKO_OFFSET UNITYSDK_OFFSET(0x1726D700)
#define FKNABMFHPCN_LCHCCIGGIAD_OFFSET UNITYSDK_OFFSET(0x1726D750)

namespace offsets {
struct FKNABMFHPCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84330u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Model_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1726D7B0u;
    static constexpr ::std::uintptr_t kRva_get_Model = 0x1726D6C0u;
    static constexpr ::std::uintptr_t kRva_set_Model = 0x1726D6D0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0x1726D6E0u;
    static constexpr ::std::uintptr_t kRva_set_State = 0x1726D6F0u;
    static constexpr ::std::uintptr_t kRva_DJKDMLAEAKO = 0x1726D700u;
    static constexpr ::std::uintptr_t kRva_LCHCCIGGIAD = 0x1726D750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKNABMFHPCN_TypeDefinitionIndex = 84330u;
#pragma pack(push, 1)
class FKNABMFHPCN : public ::Il2CppObject {
public:
    using BMHBNJMICEB = ::FKNABMFHPCN__BMHBNJMICEB;
    ::FIEEBCKMKDF* m_Model_k_u_BackingField; // 0x10
    ::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState m_State_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1726D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNABMFHPCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNABMFHPCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Model = ::FIEEBCKMKDF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Model { static constexpr ::std::uintptr_t rva = 0x1726D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Model"; using Fn = Fn_get_Model; };
    ::FIEEBCKMKDF* get_Model(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNABMFHPCN_GET_MODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIEEBCKMKDF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNABMFHPCN_GET_MODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Model = ::System::Void (*)(void*, ::FIEEBCKMKDF*, const ::MethodInfo*);
    struct Hook_set_Model { static constexpr ::std::uintptr_t rva = 0x1726D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Model"; using Fn = Fn_set_Model; };
    ::System::Void set_Model(::FIEEBCKMKDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNABMFHPCN_SET_MODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIEEBCKMKDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNABMFHPCN_SET_MODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x1726D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNABMFHPCN_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNABMFHPCN_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0x1726D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNABMFHPCN_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNABMFHPCN_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJKDMLAEAKO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DJKDMLAEAKO { static constexpr ::std::uintptr_t rva = 0x1726D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJKDMLAEAKO"; using Fn = Fn_DJKDMLAEAKO; };
    ::System::UInt32 DJKDMLAEAKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNABMFHPCN_DJKDMLAEAKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNABMFHPCN_DJKDMLAEAKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCHCCIGGIAD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LCHCCIGGIAD { static constexpr ::std::uintptr_t rva = 0x1726D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHCCIGGIAD"; using Fn = Fn_LCHCCIGGIAD; };
    ::System::String* LCHCCIGGIAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNABMFHPCN_LCHCCIGGIAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNABMFHPCN_LCHCCIGGIAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKNABMFHPCN) == 0x20, "FKNABMFHPCN size mismatch");
static_assert(offsetof(FKNABMFHPCN, m_Model_k_u_BackingField) == 0x10, "FKNABMFHPCN.m_Model_k_u_BackingField offset mismatch");
static_assert(offsetof(FKNABMFHPCN, m_State_k_u_BackingField) == 0x18, "FKNABMFHPCN.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
