#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIEOCCGJBMO_CTOR_OFFSET UNITYSDK_OFFSET(0xC6C0870)
#define LIEOCCGJBMO_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xC6C0890)
#define LIEOCCGJBMO_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xC6C08A0)
#define LIEOCCGJBMO_GET_ADDCOIN_OFFSET UNITYSDK_OFFSET(0xC6C08B0)
#define LIEOCCGJBMO_SET_ADDCOIN_OFFSET UNITYSDK_OFFSET(0xC6C08C0)
#define LIEOCCGJBMO_GET_SOLDIERDEADCNT_OFFSET UNITYSDK_OFFSET(0xC6C08D0)
#define LIEOCCGJBMO_SET_SOLDIERDEADCNT_OFFSET UNITYSDK_OFFSET(0xC6C08E0)
#define LIEOCCGJBMO_GET_DAMAGEINFOS_OFFSET UNITYSDK_OFFSET(0xC6C08F0)
#define LIEOCCGJBMO_SET_DAMAGEINFOS_OFFSET UNITYSDK_OFFSET(0xC6C0900)

namespace offsets {
struct LIEOCCGJBMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79888u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DamageInfos_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SoldierDeadCnt_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_AddCoin_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6C0870u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xC6C0890u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xC6C08A0u;
    static constexpr ::std::uintptr_t kRva_get_AddCoin = 0xC6C08B0u;
    static constexpr ::std::uintptr_t kRva_set_AddCoin = 0xC6C08C0u;
    static constexpr ::std::uintptr_t kRva_get_SoldierDeadCnt = 0xC6C08D0u;
    static constexpr ::std::uintptr_t kRva_set_SoldierDeadCnt = 0xC6C08E0u;
    static constexpr ::std::uintptr_t kRva_get_DamageInfos = 0xC6C08F0u;
    static constexpr ::std::uintptr_t kRva_set_DamageInfos = 0xC6C0900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIEOCCGJBMO_TypeDefinitionIndex = 79888u;
#pragma pack(push, 1)
class LIEOCCGJBMO : public ::Il2CppObject {
public:
    ::Il2CppArray<::OGGELMMFPKP*>* m_DamageInfos_k_u_BackingField; // 0x10
    ::System::UInt32 m_SoldierDeadCnt_k_u_BackingField; // 0x18
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 m_AddCoin_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::Il2CppArray<::OGGELMMFPKP*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6C0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::UInt32 a2, ::Il2CppArray<::OGGELMMFPKP*>* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEOCCGJBMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::Il2CppArray<::OGGELMMFPKP*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEOCCGJBMO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xC6C0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEOCCGJBMO_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEOCCGJBMO_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xC6C08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEOCCGJBMO_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEOCCGJBMO_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddCoin { static constexpr ::std::uintptr_t rva = 0xC6C08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddCoin"; using Fn = Fn_get_AddCoin; };
    ::System::UInt32 get_AddCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEOCCGJBMO_GET_ADDCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEOCCGJBMO_GET_ADDCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AddCoin { static constexpr ::std::uintptr_t rva = 0xC6C08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddCoin"; using Fn = Fn_set_AddCoin; };
    ::System::Void set_AddCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEOCCGJBMO_SET_ADDCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEOCCGJBMO_SET_ADDCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoldierDeadCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoldierDeadCnt { static constexpr ::std::uintptr_t rva = 0xC6C08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoldierDeadCnt"; using Fn = Fn_get_SoldierDeadCnt; };
    ::System::UInt32 get_SoldierDeadCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEOCCGJBMO_GET_SOLDIERDEADCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEOCCGJBMO_GET_SOLDIERDEADCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoldierDeadCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SoldierDeadCnt { static constexpr ::std::uintptr_t rva = 0xC6C08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoldierDeadCnt"; using Fn = Fn_set_SoldierDeadCnt; };
    ::System::Void set_SoldierDeadCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEOCCGJBMO_SET_SOLDIERDEADCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEOCCGJBMO_SET_SOLDIERDEADCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageInfos = ::Il2CppArray<::OGGELMMFPKP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageInfos { static constexpr ::std::uintptr_t rva = 0xC6C08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageInfos"; using Fn = Fn_get_DamageInfos; };
    ::Il2CppArray<::OGGELMMFPKP*>* get_DamageInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEOCCGJBMO_GET_DAMAGEINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::OGGELMMFPKP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEOCCGJBMO_GET_DAMAGEINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageInfos = ::System::Void (*)(void*, ::Il2CppArray<::OGGELMMFPKP*>*, const ::MethodInfo*);
    struct Hook_set_DamageInfos { static constexpr ::std::uintptr_t rva = 0xC6C0900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageInfos"; using Fn = Fn_set_DamageInfos; };
    ::System::Void set_DamageInfos(::Il2CppArray<::OGGELMMFPKP*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIEOCCGJBMO_SET_DAMAGEINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::OGGELMMFPKP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIEOCCGJBMO_SET_DAMAGEINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIEOCCGJBMO) == 0x28, "LIEOCCGJBMO size mismatch");
static_assert(offsetof(LIEOCCGJBMO, m_DamageInfos_k_u_BackingField) == 0x10, "LIEOCCGJBMO.m_DamageInfos_k_u_BackingField offset mismatch");
static_assert(offsetof(LIEOCCGJBMO, m_SoldierDeadCnt_k_u_BackingField) == 0x18, "LIEOCCGJBMO.m_SoldierDeadCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(LIEOCCGJBMO, m_IsWin_k_u_BackingField) == 0x1C, "LIEOCCGJBMO.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(LIEOCCGJBMO, m_AddCoin_k_u_BackingField) == 0x20, "LIEOCCGJBMO.m_AddCoin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
