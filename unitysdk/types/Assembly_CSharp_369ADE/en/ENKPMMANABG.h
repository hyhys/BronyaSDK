#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENKPMMANABG_CTOR_OFFSET UNITYSDK_OFFSET(0x16F8B5B0)
#define ENKPMMANABG_MIADPFMELOM_OFFSET UNITYSDK_OFFSET(0x16F8B5E0)
#define ENKPMMANABG_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x16F8B9C0)
#define ENKPMMANABG_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x16F8BA00)
#define ENKPMMANABG_GET_ROLEID_OFFSET UNITYSDK_OFFSET(0x16F8BA50)
#define ENKPMMANABG_SET_ROLEID_OFFSET UNITYSDK_OFFSET(0x16F8BA60)

namespace offsets {
struct ENKPMMANABG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68597u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEEDCBADBHJ = 0x10u;
    static constexpr ::std::size_t kField_m_RoleID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F8B5B0u;
    static constexpr ::std::uintptr_t kRva_MIADPFMELOM = 0x16F8B5E0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0x16F8B9C0u;
    static constexpr int kSlot_get_IsShow = 5;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0x16F8BA00u;
    static constexpr int kSlot_get_IsActive = 4;
    static constexpr ::std::uintptr_t kRva_get_RoleID = 0x16F8BA50u;
    static constexpr ::std::uintptr_t kRva_set_RoleID = 0x16F8BA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENKPMMANABG_TypeDefinitionIndex = 68597u;
#pragma pack(push, 1)
class ENKPMMANABG : public ::Il2CppObject {
public:
    using u_u_c = ::ENKPMMANABG__u_u_c;
    ::RPG::Client::GridFightTrait* PEEDCBADBHJ; // 0x10
    ::System::UInt32 m_RoleID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F8B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENKPMMANABG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENKPMMANABG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIADPFMELOM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MIADPFMELOM { static constexpr ::std::uintptr_t rva = 0x16F8B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIADPFMELOM"; using Fn = Fn_MIADPFMELOM; };
    ::System::Boolean MIADPFMELOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENKPMMANABG_MIADPFMELOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENKPMMANABG_MIADPFMELOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0x16F8B9C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENKPMMANABG_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENKPMMANABG_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0x16F8BA00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENKPMMANABG_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENKPMMANABG_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_RoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleID { static constexpr ::std::uintptr_t rva = 0x16F8BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleID"; using Fn = Fn_get_RoleID; };
    ::System::UInt32 get_RoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENKPMMANABG_GET_ROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENKPMMANABG_GET_ROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoleID { static constexpr ::std::uintptr_t rva = 0x16F8BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleID"; using Fn = Fn_set_RoleID; };
    ::System::Void set_RoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENKPMMANABG_SET_ROLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENKPMMANABG_SET_ROLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENKPMMANABG) == 0x20, "ENKPMMANABG size mismatch");
static_assert(offsetof(ENKPMMANABG, PEEDCBADBHJ) == 0x10, "ENKPMMANABG.PEEDCBADBHJ offset mismatch");
static_assert(offsetof(ENKPMMANABG, m_RoleID_k_u_BackingField) == 0x18, "ENKPMMANABG.m_RoleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
