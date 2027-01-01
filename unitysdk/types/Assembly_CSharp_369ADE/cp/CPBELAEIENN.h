#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PauseDialogTabEnum.h"

#define CPBELAEIENN_CTOR_OFFSET UNITYSDK_OFFSET(0xF2FD430)
#define CPBELAEIENN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF2FD320)
#define CPBELAEIENN_KMEILKAADKG_OFFSET UNITYSDK_OFFSET(0xF2FD370)
#define CPBELAEIENN_GET_ISTRYOPEN_OFFSET UNITYSDK_OFFSET(0xF2FD3D0)
#define CPBELAEIENN_SET_ISTRYOPEN_OFFSET UNITYSDK_OFFSET(0xF2FD3E0)
#define CPBELAEIENN_GET_ISEXITBATTLEBTNDISABLE_OFFSET UNITYSDK_OFFSET(0xF2FD3F0)
#define CPBELAEIENN_SET_ISEXITBATTLEBTNDISABLE_OFFSET UNITYSDK_OFFSET(0xF2FD400)
#define CPBELAEIENN_GET_INITTABENUM_OFFSET UNITYSDK_OFFSET(0xF2FD410)
#define CPBELAEIENN_SET_INITTABENUM_OFFSET UNITYSDK_OFFSET(0xF2FD420)

namespace offsets {
struct CPBELAEIENN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74846u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InitTabEnum_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsTryOpen_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_IsExitBattleBtnDisable_k_u_BackingField = 0x15u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2FD430u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF2FD320u;
    static constexpr ::std::uintptr_t kRva_KMEILKAADKG = 0xF2FD370u;
    static constexpr ::std::uintptr_t kRva_get_IsTryOpen = 0xF2FD3D0u;
    static constexpr ::std::uintptr_t kRva_set_IsTryOpen = 0xF2FD3E0u;
    static constexpr ::std::uintptr_t kRva_get_IsExitBattleBtnDisable = 0xF2FD3F0u;
    static constexpr ::std::uintptr_t kRva_set_IsExitBattleBtnDisable = 0xF2FD400u;
    static constexpr ::std::uintptr_t kRva_get_InitTabEnum = 0xF2FD410u;
    static constexpr ::std::uintptr_t kRva_set_InitTabEnum = 0xF2FD420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPBELAEIENN_TypeDefinitionIndex = 74846u;
#pragma pack(push, 1)
class CPBELAEIENN : public ::Il2CppObject {
public:
    ::RPG::Client::PauseDialogTabEnum m_InitTabEnum_k_u_BackingField; // 0x10
    ::System::Boolean m_IsTryOpen_k_u_BackingField; // 0x14
    ::System::Boolean m_IsExitBattleBtnDisable_k_u_BackingField; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2FD430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBELAEIENN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBELAEIENN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF2FD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBELAEIENN_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBELAEIENN_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMEILKAADKG = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::PauseDialogTabEnum, const ::MethodInfo*);
    struct Hook_KMEILKAADKG { static constexpr ::std::uintptr_t rva = 0xF2FD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMEILKAADKG"; using Fn = Fn_KMEILKAADKG; };
    ::System::Void KMEILKAADKG(::System::Boolean a1, ::RPG::Client::PauseDialogTabEnum a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBELAEIENN_KMEILKAADKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::PauseDialogTabEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBELAEIENN_KMEILKAADKG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsTryOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTryOpen { static constexpr ::std::uintptr_t rva = 0xF2FD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTryOpen"; using Fn = Fn_get_IsTryOpen; };
    ::System::Boolean get_IsTryOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBELAEIENN_GET_ISTRYOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBELAEIENN_GET_ISTRYOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTryOpen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTryOpen { static constexpr ::std::uintptr_t rva = 0xF2FD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTryOpen"; using Fn = Fn_set_IsTryOpen; };
    ::System::Void set_IsTryOpen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBELAEIENN_SET_ISTRYOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBELAEIENN_SET_ISTRYOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExitBattleBtnDisable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExitBattleBtnDisable { static constexpr ::std::uintptr_t rva = 0xF2FD3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExitBattleBtnDisable"; using Fn = Fn_get_IsExitBattleBtnDisable; };
    ::System::Boolean get_IsExitBattleBtnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBELAEIENN_GET_ISEXITBATTLEBTNDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBELAEIENN_GET_ISEXITBATTLEBTNDISABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsExitBattleBtnDisable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsExitBattleBtnDisable { static constexpr ::std::uintptr_t rva = 0xF2FD400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsExitBattleBtnDisable"; using Fn = Fn_set_IsExitBattleBtnDisable; };
    ::System::Void set_IsExitBattleBtnDisable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBELAEIENN_SET_ISEXITBATTLEBTNDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBELAEIENN_SET_ISEXITBATTLEBTNDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitTabEnum = ::RPG::Client::PauseDialogTabEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitTabEnum { static constexpr ::std::uintptr_t rva = 0xF2FD410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitTabEnum"; using Fn = Fn_get_InitTabEnum; };
    ::RPG::Client::PauseDialogTabEnum get_InitTabEnum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBELAEIENN_GET_INITTABENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PauseDialogTabEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBELAEIENN_GET_INITTABENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitTabEnum = ::System::Void (*)(void*, ::RPG::Client::PauseDialogTabEnum, const ::MethodInfo*);
    struct Hook_set_InitTabEnum { static constexpr ::std::uintptr_t rva = 0xF2FD420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitTabEnum"; using Fn = Fn_set_InitTabEnum; };
    ::System::Void set_InitTabEnum(::RPG::Client::PauseDialogTabEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPBELAEIENN_SET_INITTABENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PauseDialogTabEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPBELAEIENN_SET_INITTABENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPBELAEIENN) == 0x18, "CPBELAEIENN size mismatch");
static_assert(offsetof(CPBELAEIENN, m_InitTabEnum_k_u_BackingField) == 0x10, "CPBELAEIENN.m_InitTabEnum_k_u_BackingField offset mismatch");
static_assert(offsetof(CPBELAEIENN, m_IsTryOpen_k_u_BackingField) == 0x14, "CPBELAEIENN.m_IsTryOpen_k_u_BackingField offset mismatch");
static_assert(offsetof(CPBELAEIENN, m_IsExitBattleBtnDisable_k_u_BackingField) == 0x15, "CPBELAEIENN.m_IsExitBattleBtnDisable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
