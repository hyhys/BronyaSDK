#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAIENAHBIJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x14B08710)
#define EAIENAHBIJJ_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x14B08650)
#define EAIENAHBIJJ_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x14B08660)
#define EAIENAHBIJJ_GET_CANINTERACT_OFFSET UNITYSDK_OFFSET(0x14B08670)
#define EAIENAHBIJJ_SET_CANINTERACT_OFFSET UNITYSDK_OFFSET(0x14B08680)
#define EAIENAHBIJJ_GET_CURRENTCNT_OFFSET UNITYSDK_OFFSET(0x14B08690)
#define EAIENAHBIJJ_SET_CURRENTCNT_OFFSET UNITYSDK_OFFSET(0x14B086A0)
#define EAIENAHBIJJ_GET_ISSHELFUNLOCK_OFFSET UNITYSDK_OFFSET(0x14B086B0)
#define EAIENAHBIJJ_SET_ISSHELFUNLOCK_OFFSET UNITYSDK_OFFSET(0x14B086C0)
#define EAIENAHBIJJ_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x14B086D0)
#define EAIENAHBIJJ_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x14B086E0)
#define EAIENAHBIJJ_GET_LOCALISVISIBLE_OFFSET UNITYSDK_OFFSET(0x14B086F0)
#define EAIENAHBIJJ_SET_LOCALISVISIBLE_OFFSET UNITYSDK_OFFSET(0x14B08700)

namespace offsets {
struct EAIENAHBIJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87101u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rewards_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LocalIsVisible_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsShelfUnlock_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_CanInteract_k_u_BackingField = 0x1Au;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x1Bu;
    static constexpr ::std::size_t kField_m_CurrentCnt_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B08710u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0x14B08650u;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0x14B08660u;
    static constexpr ::std::uintptr_t kRva_get_CanInteract = 0x14B08670u;
    static constexpr ::std::uintptr_t kRva_set_CanInteract = 0x14B08680u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCnt = 0x14B08690u;
    static constexpr ::std::uintptr_t kRva_set_CurrentCnt = 0x14B086A0u;
    static constexpr ::std::uintptr_t kRva_get_IsShelfUnlock = 0x14B086B0u;
    static constexpr ::std::uintptr_t kRva_set_IsShelfUnlock = 0x14B086C0u;
    static constexpr ::std::uintptr_t kRva_get_Rewards = 0x14B086D0u;
    static constexpr ::std::uintptr_t kRva_set_Rewards = 0x14B086E0u;
    static constexpr ::std::uintptr_t kRva_get_LocalIsVisible = 0x14B086F0u;
    static constexpr ::std::uintptr_t kRva_set_LocalIsVisible = 0x14B08700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAIENAHBIJJ_TypeDefinitionIndex = 87101u;
#pragma pack(push, 1)
class EAIENAHBIJJ : public ::Il2CppObject {
public:
    ::Proto::ItemList* m_Rewards_k_u_BackingField; // 0x10
    ::System::Boolean m_LocalIsVisible_k_u_BackingField; // 0x18
    ::System::Boolean m_IsShelfUnlock_k_u_BackingField; // 0x19
    ::System::Boolean m_CanInteract_k_u_BackingField; // 0x1A
    ::System::Boolean m_IsVisible_k_u_BackingField; // 0x1B
    ::System::UInt32 m_CurrentCnt_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B08710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIENAHBIJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIENAHBIJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0x14B08650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIENAHBIJJ_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIENAHBIJJ_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0x14B08660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIENAHBIJJ_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIENAHBIJJ_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanInteract = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanInteract { static constexpr ::std::uintptr_t rva = 0x14B08670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanInteract"; using Fn = Fn_get_CanInteract; };
    ::System::Boolean get_CanInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIENAHBIJJ_GET_CANINTERACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIENAHBIJJ_GET_CANINTERACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanInteract = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanInteract { static constexpr ::std::uintptr_t rva = 0x14B08680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanInteract"; using Fn = Fn_set_CanInteract; };
    ::System::Void set_CanInteract(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIENAHBIJJ_SET_CANINTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIENAHBIJJ_SET_CANINTERACT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCnt { static constexpr ::std::uintptr_t rva = 0x14B08690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCnt"; using Fn = Fn_get_CurrentCnt; };
    ::System::UInt32 get_CurrentCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIENAHBIJJ_GET_CURRENTCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIENAHBIJJ_GET_CURRENTCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentCnt { static constexpr ::std::uintptr_t rva = 0x14B086A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentCnt"; using Fn = Fn_set_CurrentCnt; };
    ::System::Void set_CurrentCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIENAHBIJJ_SET_CURRENTCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIENAHBIJJ_SET_CURRENTCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShelfUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShelfUnlock { static constexpr ::std::uintptr_t rva = 0x14B086B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShelfUnlock"; using Fn = Fn_get_IsShelfUnlock; };
    ::System::Boolean get_IsShelfUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIENAHBIJJ_GET_ISSHELFUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIENAHBIJJ_GET_ISSHELFUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShelfUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShelfUnlock { static constexpr ::std::uintptr_t rva = 0x14B086C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShelfUnlock"; using Fn = Fn_set_IsShelfUnlock; };
    ::System::Void set_IsShelfUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIENAHBIJJ_SET_ISSHELFUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIENAHBIJJ_SET_ISSHELFUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rewards = ::Proto::ItemList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rewards { static constexpr ::std::uintptr_t rva = 0x14B086D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rewards"; using Fn = Fn_get_Rewards; };
    ::Proto::ItemList* get_Rewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIENAHBIJJ_GET_REWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIENAHBIJJ_GET_REWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rewards = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_set_Rewards { static constexpr ::std::uintptr_t rva = 0x14B086E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rewards"; using Fn = Fn_set_Rewards; };
    ::System::Void set_Rewards(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIENAHBIJJ_SET_REWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIENAHBIJJ_SET_REWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalIsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalIsVisible { static constexpr ::std::uintptr_t rva = 0x14B086F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalIsVisible"; using Fn = Fn_get_LocalIsVisible; };
    ::System::Boolean get_LocalIsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIENAHBIJJ_GET_LOCALISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIENAHBIJJ_GET_LOCALISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalIsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_LocalIsVisible { static constexpr ::std::uintptr_t rva = 0x14B08700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalIsVisible"; using Fn = Fn_set_LocalIsVisible; };
    ::System::Void set_LocalIsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAIENAHBIJJ_SET_LOCALISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAIENAHBIJJ_SET_LOCALISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAIENAHBIJJ) == 0x20, "EAIENAHBIJJ size mismatch");
static_assert(offsetof(EAIENAHBIJJ, m_Rewards_k_u_BackingField) == 0x10, "EAIENAHBIJJ.m_Rewards_k_u_BackingField offset mismatch");
static_assert(offsetof(EAIENAHBIJJ, m_LocalIsVisible_k_u_BackingField) == 0x18, "EAIENAHBIJJ.m_LocalIsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(EAIENAHBIJJ, m_IsShelfUnlock_k_u_BackingField) == 0x19, "EAIENAHBIJJ.m_IsShelfUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(EAIENAHBIJJ, m_CanInteract_k_u_BackingField) == 0x1A, "EAIENAHBIJJ.m_CanInteract_k_u_BackingField offset mismatch");
static_assert(offsetof(EAIENAHBIJJ, m_IsVisible_k_u_BackingField) == 0x1B, "EAIENAHBIJJ.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(EAIENAHBIJJ, m_CurrentCnt_k_u_BackingField) == 0x1C, "EAIENAHBIJJ.m_CurrentCnt_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
