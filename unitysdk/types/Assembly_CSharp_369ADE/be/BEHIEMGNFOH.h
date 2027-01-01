#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ld/LDOFMKMAKBE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ok/OKLPCAANEEC.h"

#define BEHIEMGNFOH_CTOR_OFFSET UNITYSDK_OFFSET(0xBEF76C0)
#define BEHIEMGNFOH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBEF7560)
#define BEHIEMGNFOH_GET_ENEMYBATTLERECORD_OFFSET UNITYSDK_OFFSET(0xBEF76E0)
#define BEHIEMGNFOH_GET_BATTLESTARCOUNT_OFFSET UNITYSDK_OFFSET(0xBEF7700)
#define BEHIEMGNFOH_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xBEF7710)
#define BEHIEMGNFOH_KNGFCFEKBOL_OFFSET UNITYSDK_OFFSET(0xBEF7720)

namespace offsets {
struct BEHIEMGNFOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86029u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnemyBattleRecord_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BattleStarCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEF76C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBEF7560u;
    static constexpr ::std::uintptr_t kRva_get_EnemyBattleRecord = 0xBEF76E0u;
    static constexpr ::std::uintptr_t kRva_get_BattleStarCount = 0xBEF7700u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xBEF7710u;
    static constexpr ::std::uintptr_t kRva_KNGFCFEKBOL = 0xBEF7720u;
    static constexpr int kSlot_KNGFCFEKBOL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEHIEMGNFOH_TypeDefinitionIndex = 86029u;
#pragma pack(push, 1)
class BEHIEMGNFOH : public ::OKLPCAANEEC {
public:
    ::LDOFMKMAKBE m_EnemyBattleRecord_k_u_BackingField; // 0x10
    ::System::Int32 m_BattleStarCount_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LDOFMKMAKBE, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEF76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LDOFMKMAKBE a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHIEMGNFOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDOFMKMAKBE, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHIEMGNFOH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BEHIEMGNFOH* (*)(::LDOFMKMAKBE, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBEF7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BEHIEMGNFOH* BPLPBPMEODA(::LDOFMKMAKBE a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHIEMGNFOH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEHIEMGNFOH* (*)(::LDOFMKMAKBE, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHIEMGNFOH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_EnemyBattleRecord = ::LDOFMKMAKBE (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyBattleRecord { static constexpr ::std::uintptr_t rva = 0xBEF76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyBattleRecord"; using Fn = Fn_get_EnemyBattleRecord; };
    ::LDOFMKMAKBE get_EnemyBattleRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHIEMGNFOH_GET_ENEMYBATTLERECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LDOFMKMAKBE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHIEMGNFOH_GET_ENEMYBATTLERECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleStarCount { static constexpr ::std::uintptr_t rva = 0xBEF7700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleStarCount"; using Fn = Fn_get_BattleStarCount; };
    ::System::Int32 get_BattleStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHIEMGNFOH_GET_BATTLESTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHIEMGNFOH_GET_BATTLESTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xBEF7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHIEMGNFOH_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHIEMGNFOH_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KNGFCFEKBOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KNGFCFEKBOL { static constexpr ::std::uintptr_t rva = 0xBEF7720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KNGFCFEKBOL"; using Fn = Fn_KNGFCFEKBOL; };
    ::System::Boolean KNGFCFEKBOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEHIEMGNFOH_KNGFCFEKBOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEHIEMGNFOH_KNGFCFEKBOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KNGFCFEKBOL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEHIEMGNFOH) == 0x28, "BEHIEMGNFOH size mismatch");
static_assert(offsetof(BEHIEMGNFOH, m_EnemyBattleRecord_k_u_BackingField) == 0x10, "BEHIEMGNFOH.m_EnemyBattleRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(BEHIEMGNFOH, m_BattleStarCount_k_u_BackingField) == 0x1C, "BEHIEMGNFOH.m_BattleStarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(BEHIEMGNFOH, m_IsWin_k_u_BackingField) == 0x20, "BEHIEMGNFOH.m_IsWin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
