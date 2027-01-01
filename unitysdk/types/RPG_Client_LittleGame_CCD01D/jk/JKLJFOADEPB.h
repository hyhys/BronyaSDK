#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKLJFOADEPB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBE9E70)
#define JKLJFOADEPB_IGOGDDNGCLN_OFFSET UNITYSDK_OFFSET(0x1EBE9DB0)
#define JKLJFOADEPB_MDLBGKOLEAD_OFFSET UNITYSDK_OFFSET(0x1EBE9DF0)
#define JKLJFOADEPB_GET_DATASOURCESKILLID_OFFSET UNITYSDK_OFFSET(0x1EBE9E30)
#define JKLJFOADEPB_SET_DATASOURCESKILLID_OFFSET UNITYSDK_OFFSET(0x1EBE9E40)
#define JKLJFOADEPB_GET_OVERRIDECASTERID_OFFSET UNITYSDK_OFFSET(0x1EBE9E50)
#define JKLJFOADEPB_SET_OVERRIDECASTERID_OFFSET UNITYSDK_OFFSET(0x1EBE9E60)

namespace offsets {
struct JKLJFOADEPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43582u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataSourceSkillID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OverrideCasterID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBE9E70u;
    static constexpr ::std::uintptr_t kRva_IGOGDDNGCLN = 0x1EBE9DB0u;
    static constexpr ::std::uintptr_t kRva_MDLBGKOLEAD = 0x1EBE9DF0u;
    static constexpr int kSlot_MDLBGKOLEAD = 4;
    static constexpr ::std::uintptr_t kRva_get_DataSourceSkillID = 0x1EBE9E30u;
    static constexpr int kSlot_get_DataSourceSkillID = 5;
    static constexpr ::std::uintptr_t kRva_set_DataSourceSkillID = 0x1EBE9E40u;
    static constexpr ::std::uintptr_t kRva_get_OverrideCasterID = 0x1EBE9E50u;
    static constexpr int kSlot_get_OverrideCasterID = 6;
    static constexpr ::std::uintptr_t kRva_set_OverrideCasterID = 0x1EBE9E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKLJFOADEPB_TypeDefinitionIndex = 43582u;
#pragma pack(push, 1)
class JKLJFOADEPB : public ::Il2CppObject {
public:
    ::System::UInt32 m_DataSourceSkillID_k_u_BackingField; // 0x10
    ::System::Int32 m_OverrideCasterID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBE9E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLJFOADEPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLJFOADEPB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IGOGDDNGCLN = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_IGOGDDNGCLN { static constexpr ::std::uintptr_t rva = 0x1EBE9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGOGDDNGCLN"; using Fn = Fn_IGOGDDNGCLN; };
    static ::System::String* IGOGDDNGCLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLJFOADEPB_IGOGDDNGCLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLJFOADEPB_IGOGDDNGCLN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MDLBGKOLEAD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MDLBGKOLEAD { static constexpr ::std::uintptr_t rva = 0x1EBE9DF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MDLBGKOLEAD"; using Fn = Fn_MDLBGKOLEAD; };
    ::System::String* MDLBGKOLEAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLJFOADEPB_MDLBGKOLEAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLJFOADEPB_MDLBGKOLEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MDLBGKOLEAD() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DataSourceSkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataSourceSkillID { static constexpr ::std::uintptr_t rva = 0x1EBE9E30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DataSourceSkillID"; using Fn = Fn_get_DataSourceSkillID; };
    ::System::UInt32 get_DataSourceSkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLJFOADEPB_GET_DATASOURCESKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLJFOADEPB_GET_DATASOURCESKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DataSourceSkillID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_DataSourceSkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DataSourceSkillID { static constexpr ::std::uintptr_t rva = 0x1EBE9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataSourceSkillID"; using Fn = Fn_set_DataSourceSkillID; };
    ::System::Void set_DataSourceSkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLJFOADEPB_SET_DATASOURCESKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLJFOADEPB_SET_DATASOURCESKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideCasterID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideCasterID { static constexpr ::std::uintptr_t rva = 0x1EBE9E50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OverrideCasterID"; using Fn = Fn_get_OverrideCasterID; };
    ::System::Int32 get_OverrideCasterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLJFOADEPB_GET_OVERRIDECASTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLJFOADEPB_GET_OVERRIDECASTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OverrideCasterID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OverrideCasterID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OverrideCasterID { static constexpr ::std::uintptr_t rva = 0x1EBE9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideCasterID"; using Fn = Fn_set_OverrideCasterID; };
    ::System::Void set_OverrideCasterID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKLJFOADEPB_SET_OVERRIDECASTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKLJFOADEPB_SET_OVERRIDECASTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKLJFOADEPB) == 0x18, "JKLJFOADEPB size mismatch");
static_assert(offsetof(JKLJFOADEPB, m_DataSourceSkillID_k_u_BackingField) == 0x10, "JKLJFOADEPB.m_DataSourceSkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(JKLJFOADEPB, m_OverrideCasterID_k_u_BackingField) == 0x14, "JKLJFOADEPB.m_OverrideCasterID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
