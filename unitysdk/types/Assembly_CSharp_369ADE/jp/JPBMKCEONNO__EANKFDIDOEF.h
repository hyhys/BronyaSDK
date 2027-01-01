#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JPBMKCEONNO_EANKFDIDOEF_CTOR_OFFSET UNITYSDK_OFFSET(0xC1CFF20)
#define JPBMKCEONNO_EANKFDIDOEF_SET_FORCEFULLHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFB60)
#define JPBMKCEONNO_EANKFDIDOEF_GET_FORCEFULLHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFB70)
#define JPBMKCEONNO_EANKFDIDOEF_SET_FORCEFULLKILLPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFB80)
#define JPBMKCEONNO_EANKFDIDOEF_GET_FORCEFULLKILLPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFB90)
#define JPBMKCEONNO_EANKFDIDOEF_SET_DEFAULTFULLHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFBA0)
#define JPBMKCEONNO_EANKFDIDOEF_GET_DEFAULTFULLHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFBB0)
#define JPBMKCEONNO_EANKFDIDOEF_SET_DEFAULTFULLKILLPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFBC0)
#define JPBMKCEONNO_EANKFDIDOEF_GET_DEFAULTFULLKILLPROGRESS_OFFSET UNITYSDK_OFFSET(0xC1CFBD0)
#define JPBMKCEONNO_EANKFDIDOEF_INJFACJMOJE_OFFSET UNITYSDK_OFFSET(0xC1CFBE0)
#define JPBMKCEONNO_EANKFDIDOEF_LFGKBMIFGHM_OFFSET UNITYSDK_OFFSET(0xC1CFC40)
#define JPBMKCEONNO_EANKFDIDOEF_DCOMLHJNOML_OFFSET UNITYSDK_OFFSET(0xC1CFC90)
#define JPBMKCEONNO_EANKFDIDOEF_OIAKKMGGJBI_OFFSET UNITYSDK_OFFSET(0xC1CFDA0)
#define JPBMKCEONNO_EANKFDIDOEF_GECHHOANKHM_OFFSET UNITYSDK_OFFSET(0xC1CFEC0)

namespace offsets {
struct JPBMKCEONNO__EANKFDIDOEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59978u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBGPMFAAJGD = 0x10u;
    static constexpr ::std::size_t kField_MCKHLMBBMDF = 0x11u;
    static constexpr ::std::size_t kField_m_ForceFullKillProgress_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DefaultFullHPProgress_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ForceFullHPProgress_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_OJPEMACGBBG = 0x30u;
    static constexpr ::std::size_t kField_m_DefaultFullKillProgress_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1CFF20u;
    static constexpr ::std::uintptr_t kRva_set_ForceFullHPProgress = 0xC1CFB60u;
    static constexpr ::std::uintptr_t kRva_get_ForceFullHPProgress = 0xC1CFB70u;
    static constexpr ::std::uintptr_t kRva_set_ForceFullKillProgress = 0xC1CFB80u;
    static constexpr ::std::uintptr_t kRva_get_ForceFullKillProgress = 0xC1CFB90u;
    static constexpr ::std::uintptr_t kRva_set_DefaultFullHPProgress = 0xC1CFBA0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultFullHPProgress = 0xC1CFBB0u;
    static constexpr ::std::uintptr_t kRva_set_DefaultFullKillProgress = 0xC1CFBC0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultFullKillProgress = 0xC1CFBD0u;
    static constexpr ::std::uintptr_t kRva_INJFACJMOJE = 0xC1CFBE0u;
    static constexpr ::std::uintptr_t kRva_LFGKBMIFGHM = 0xC1CFC40u;
    static constexpr ::std::uintptr_t kRva_DCOMLHJNOML = 0xC1CFC90u;
    static constexpr ::std::uintptr_t kRva_OIAKKMGGJBI = 0xC1CFDA0u;
    static constexpr ::std::uintptr_t kRva_GECHHOANKHM = 0xC1CFEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPBMKCEONNO__EANKFDIDOEF_TypeDefinitionIndex = 59978u;
#pragma pack(push, 1)
class JPBMKCEONNO__EANKFDIDOEF : public ::Il2CppObject {
public:
    ::System::Boolean DBGPMFAAJGD; // 0x10
    ::System::Boolean MCKHLMBBMDF; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::RPG::GameCore::FixPoint m_ForceFullKillProgress_k_u_BackingField; // 0x18
    ::RPG::GameCore::FixPoint m_DefaultFullHPProgress_k_u_BackingField; // 0x20
    ::RPG::GameCore::FixPoint m_ForceFullHPProgress_k_u_BackingField; // 0x28
    ::RPG::GameCore::FixPoint OJPEMACGBBG; // 0x30
    ::RPG::GameCore::FixPoint m_DefaultFullKillProgress_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1CFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EANKFDIDOEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EANKFDIDOEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceFullHPProgress = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ForceFullHPProgress { static constexpr ::std::uintptr_t rva = 0xC1CFB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceFullHPProgress"; using Fn = Fn_set_ForceFullHPProgress; };
    ::System::Void set_ForceFullHPProgress(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EANKFDIDOEF_SET_FORCEFULLHPPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EANKFDIDOEF_SET_FORCEFULLHPPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForceFullHPProgress = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceFullHPProgress { static constexpr ::std::uintptr_t rva = 0xC1CFB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceFullHPProgress"; using Fn = Fn_get_ForceFullHPProgress; };
    ::RPG::GameCore::FixPoint get_ForceFullHPProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EANKFDIDOEF_GET_FORCEFULLHPPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EANKFDIDOEF_GET_FORCEFULLHPPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceFullKillProgress = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ForceFullKillProgress { static constexpr ::std::uintptr_t rva = 0xC1CFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceFullKillProgress"; using Fn = Fn_set_ForceFullKillProgress; };
    ::System::Void set_ForceFullKillProgress(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EANKFDIDOEF_SET_FORCEFULLKILLPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EANKFDIDOEF_SET_FORCEFULLKILLPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForceFullKillProgress = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceFullKillProgress { static constexpr ::std::uintptr_t rva = 0xC1CFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceFullKillProgress"; using Fn = Fn_get_ForceFullKillProgress; };
    ::RPG::GameCore::FixPoint get_ForceFullKillProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EANKFDIDOEF_GET_FORCEFULLKILLPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EANKFDIDOEF_GET_FORCEFULLKILLPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultFullHPProgress = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_DefaultFullHPProgress { static constexpr ::std::uintptr_t rva = 0xC1CFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultFullHPProgress"; using Fn = Fn_set_DefaultFullHPProgress; };
    ::System::Void set_DefaultFullHPProgress(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EANKFDIDOEF_SET_DEFAULTFULLHPPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EANKFDIDOEF_SET_DEFAULTFULLHPPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultFullHPProgress = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultFullHPProgress { static constexpr ::std::uintptr_t rva = 0xC1CFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultFullHPProgress"; using Fn = Fn_get_DefaultFullHPProgress; };
    ::RPG::GameCore::FixPoint get_DefaultFullHPProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EANKFDIDOEF_GET_DEFAULTFULLHPPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EANKFDIDOEF_GET_DEFAULTFULLHPPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultFullKillProgress = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_DefaultFullKillProgress { static constexpr ::std::uintptr_t rva = 0xC1CFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultFullKillProgress"; using Fn = Fn_set_DefaultFullKillProgress; };
    ::System::Void set_DefaultFullKillProgress(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EANKFDIDOEF_SET_DEFAULTFULLKILLPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EANKFDIDOEF_SET_DEFAULTFULLKILLPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultFullKillProgress = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultFullKillProgress { static constexpr ::std::uintptr_t rva = 0xC1CFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultFullKillProgress"; using Fn = Fn_get_DefaultFullKillProgress; };
    ::RPG::GameCore::FixPoint get_DefaultFullKillProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EANKFDIDOEF_GET_DEFAULTFULLKILLPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EANKFDIDOEF_GET_DEFAULTFULLKILLPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INJFACJMOJE = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_INJFACJMOJE { static constexpr ::std::uintptr_t rva = 0xC1CFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJFACJMOJE"; using Fn = Fn_INJFACJMOJE; };
    ::RPG::GameCore::FixPoint INJFACJMOJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EANKFDIDOEF_INJFACJMOJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EANKFDIDOEF_INJFACJMOJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFGKBMIFGHM = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_LFGKBMIFGHM { static constexpr ::std::uintptr_t rva = 0xC1CFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGKBMIFGHM"; using Fn = Fn_LFGKBMIFGHM; };
    ::RPG::GameCore::FixPoint LFGKBMIFGHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EANKFDIDOEF_LFGKBMIFGHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EANKFDIDOEF_LFGKBMIFGHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCOMLHJNOML = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_DCOMLHJNOML { static constexpr ::std::uintptr_t rva = 0xC1CFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCOMLHJNOML"; using Fn = Fn_DCOMLHJNOML; };
    ::RPG::GameCore::FixPoint DCOMLHJNOML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EANKFDIDOEF_DCOMLHJNOML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EANKFDIDOEF_DCOMLHJNOML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIAKKMGGJBI = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_OIAKKMGGJBI { static constexpr ::std::uintptr_t rva = 0xC1CFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIAKKMGGJBI"; using Fn = Fn_OIAKKMGGJBI; };
    ::RPG::GameCore::FixPoint OIAKKMGGJBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EANKFDIDOEF_OIAKKMGGJBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EANKFDIDOEF_OIAKKMGGJBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GECHHOANKHM = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GECHHOANKHM { static constexpr ::std::uintptr_t rva = 0xC1CFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GECHHOANKHM"; using Fn = Fn_GECHHOANKHM; };
    ::RPG::GameCore::FixPoint GECHHOANKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBMKCEONNO_EANKFDIDOEF_GECHHOANKHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBMKCEONNO_EANKFDIDOEF_GECHHOANKHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPBMKCEONNO__EANKFDIDOEF) == 0x40, "JPBMKCEONNO__EANKFDIDOEF size mismatch");
static_assert(offsetof(JPBMKCEONNO__EANKFDIDOEF, DBGPMFAAJGD) == 0x10, "JPBMKCEONNO__EANKFDIDOEF.DBGPMFAAJGD offset mismatch");
static_assert(offsetof(JPBMKCEONNO__EANKFDIDOEF, MCKHLMBBMDF) == 0x11, "JPBMKCEONNO__EANKFDIDOEF.MCKHLMBBMDF offset mismatch");
static_assert(offsetof(JPBMKCEONNO__EANKFDIDOEF, m_ForceFullKillProgress_k_u_BackingField) == 0x18, "JPBMKCEONNO__EANKFDIDOEF.m_ForceFullKillProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(JPBMKCEONNO__EANKFDIDOEF, m_DefaultFullHPProgress_k_u_BackingField) == 0x20, "JPBMKCEONNO__EANKFDIDOEF.m_DefaultFullHPProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(JPBMKCEONNO__EANKFDIDOEF, m_ForceFullHPProgress_k_u_BackingField) == 0x28, "JPBMKCEONNO__EANKFDIDOEF.m_ForceFullHPProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(JPBMKCEONNO__EANKFDIDOEF, OJPEMACGBBG) == 0x30, "JPBMKCEONNO__EANKFDIDOEF.OJPEMACGBBG offset mismatch");
static_assert(offsetof(JPBMKCEONNO__EANKFDIDOEF, m_DefaultFullKillProgress_k_u_BackingField) == 0x38, "JPBMKCEONNO__EANKFDIDOEF.m_DefaultFullKillProgress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
