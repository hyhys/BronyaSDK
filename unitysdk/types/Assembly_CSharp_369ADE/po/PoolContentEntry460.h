#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_CTOR_OFFSET UNITYSDK_OFFSET(0xDB28AA0)
#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDB28C40)
#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_GET_BLINDBOXTYPENAME_OFFSET UNITYSDK_OFFSET(0xDB28C50)
#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_GET_PROBABILITYDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDB28C60)
#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_GET_PETS_OFFSET UNITYSDK_OFFSET(0xDB28C70)
#define RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_GET_DEBUGGERDISPLAY_OFFSET UNITYSDK_OFFSET(0xDB28CB0)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct PoolContentEntry460_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78501u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Pets = 0x10u;
    static constexpr ::std::size_t kField_m_PetsReadOnly = 0x18u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BlindBoxTypeName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ProbabilityDescription_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB28AA0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDB28C40u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_get_BlindBoxTypeName = 0xDB28C50u;
    static constexpr int kSlot_get_BlindBoxTypeName = 4;
    static constexpr ::std::uintptr_t kRva_get_ProbabilityDescription = 0xDB28C60u;
    static constexpr int kSlot_get_ProbabilityDescription = 6;
    static constexpr ::std::uintptr_t kRva_get_Pets = 0xDB28C70u;
    static constexpr int kSlot_get_Pets = 7;
    static constexpr ::std::uintptr_t kRva_get_u_DebuggerDisplay = 0xDB28CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PoolContentEntry460_TypeDefinitionIndex = 78501u;
#pragma pack(push, 1)
class PoolContentEntry460 : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::Pet::BlindBox::IBlindBoxPet*>* m_Pets; // 0x10
    ::Il2CppObject* m_PetsReadOnly; // 0x18
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_BlindBoxTypeName_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_ProbabilityDescription_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB28AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, ::RPG::Client::TextID a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDB28C40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_BlindBoxTypeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlindBoxTypeName { static constexpr ::std::uintptr_t rva = 0xDB28C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BlindBoxTypeName"; using Fn = Fn_get_BlindBoxTypeName; };
    ::RPG::Client::TextID get_BlindBoxTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_GET_BLINDBOXTYPENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_GET_BLINDBOXTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_BlindBoxTypeName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ProbabilityDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProbabilityDescription { static constexpr ::std::uintptr_t rva = 0xDB28C60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ProbabilityDescription"; using Fn = Fn_get_ProbabilityDescription; };
    ::RPG::Client::TextID get_ProbabilityDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_GET_PROBABILITYDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_GET_PROBABILITYDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ProbabilityDescription() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Pets = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pets { static constexpr ::std::uintptr_t rva = 0xDB28C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Pets"; using Fn = Fn_get_Pets; };
    ::Il2CppObject* get_Pets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_GET_PETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_GET_PETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Pets() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_u_DebuggerDisplay = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DebuggerDisplay { static constexpr ::std::uintptr_t rva = 0xDB28CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DebuggerDisplay"; using Fn = Fn_get_u_DebuggerDisplay; };
    ::System::String* get_u_DebuggerDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_GET_DEBUGGERDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_POOLCONTENTENTRY460_GET_DEBUGGERDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PoolContentEntry460) == 0x50, "PoolContentEntry460 size mismatch");
static_assert(offsetof(PoolContentEntry460, m_Pets) == 0x10, "PoolContentEntry460.m_Pets offset mismatch");
static_assert(offsetof(PoolContentEntry460, m_PetsReadOnly) == 0x18, "PoolContentEntry460.m_PetsReadOnly offset mismatch");
static_assert(offsetof(PoolContentEntry460, m_Name_k_u_BackingField) == 0x20, "PoolContentEntry460.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(PoolContentEntry460, m_BlindBoxTypeName_k_u_BackingField) == 0x30, "PoolContentEntry460.m_BlindBoxTypeName_k_u_BackingField offset mismatch");
static_assert(offsetof(PoolContentEntry460, m_ProbabilityDescription_k_u_BackingField) == 0x40, "PoolContentEntry460.m_ProbabilityDescription_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
