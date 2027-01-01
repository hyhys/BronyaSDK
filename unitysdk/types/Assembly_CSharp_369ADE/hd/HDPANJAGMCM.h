#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ah/AHHNGJGLOKA.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleExtraPropertyAddition.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HDPANJAGMCM_CTOR_OFFSET UNITYSDK_OFFSET(0x176F1770)
#define HDPANJAGMCM_EPGHHDPDFFE_OFFSET UNITYSDK_OFFSET(0x176F1640)
#define HDPANJAGMCM_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x176F1690)
#define HDPANJAGMCM_SET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x176F16B0)
#define HDPANJAGMCM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x176F16C0)
#define HDPANJAGMCM_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x176F16D0)
#define HDPANJAGMCM_GET_BATTLEAVATARSERVICE_OFFSET UNITYSDK_OFFSET(0x176F16E0)
#define HDPANJAGMCM_SET_BATTLEAVATARSERVICE_OFFSET UNITYSDK_OFFSET(0x176F16F0)
#define HDPANJAGMCM_OPBJLHHADNB_OFFSET UNITYSDK_OFFSET(0x176F1700)

namespace offsets {
struct HDPANJAGMCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65130u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleAvatarService_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176F1770u;
    static constexpr ::std::uintptr_t kRva_EPGHHDPDFFE = 0x176F1640u;
    static constexpr int kSlot_EPGHHDPDFFE = 4;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0x176F1690u;
    static constexpr ::std::uintptr_t kRva_set_Identifier = 0x176F16B0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x176F16C0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0x176F16D0u;
    static constexpr ::std::uintptr_t kRva_get_BattleAvatarService = 0x176F16E0u;
    static constexpr ::std::uintptr_t kRva_set_BattleAvatarService = 0x176F16F0u;
    static constexpr ::std::uintptr_t kRva_OPBJLHHADNB = 0x176F1700u;
    static constexpr int kSlot_OPBJLHHADNB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDPANJAGMCM_TypeDefinitionIndex = 65130u;
#pragma pack(push, 1)
class HDPANJAGMCM : public ::Il2CppObject {
public:
    ::LAELJHAMFOF* m_BattleAvatarService_k_u_BackingField; // 0x10
    ::AHHNGJGLOKA m_Identifier_k_u_BackingField; // 0x18
    ::RPG::GameCore::BattleExtraPropertyAddition m_Type_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176F1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPANJAGMCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPANJAGMCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPGHHDPDFFE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EPGHHDPDFFE { static constexpr ::std::uintptr_t rva = 0x176F1640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EPGHHDPDFFE"; using Fn = Fn_EPGHHDPDFFE; };
    ::System::UInt32 EPGHHDPDFFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPANJAGMCM_EPGHHDPDFFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPANJAGMCM_EPGHHDPDFFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_EPGHHDPDFFE() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Identifier = ::AHHNGJGLOKA (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0x176F1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::AHHNGJGLOKA get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPANJAGMCM_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AHHNGJGLOKA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPANJAGMCM_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Identifier = ::System::Void (*)(void*, ::AHHNGJGLOKA, const ::MethodInfo*);
    struct Hook_set_Identifier { static constexpr ::std::uintptr_t rva = 0x176F16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Identifier"; using Fn = Fn_set_Identifier; };
    ::System::Void set_Identifier(::AHHNGJGLOKA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPANJAGMCM_SET_IDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHHNGJGLOKA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPANJAGMCM_SET_IDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::BattleExtraPropertyAddition (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x176F16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::BattleExtraPropertyAddition get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPANJAGMCM_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleExtraPropertyAddition (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPANJAGMCM_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::BattleExtraPropertyAddition, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0x176F16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::BattleExtraPropertyAddition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPANJAGMCM_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleExtraPropertyAddition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPANJAGMCM_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleAvatarService = ::LAELJHAMFOF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAvatarService { static constexpr ::std::uintptr_t rva = 0x176F16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAvatarService"; using Fn = Fn_get_BattleAvatarService; };
    ::LAELJHAMFOF* get_BattleAvatarService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPANJAGMCM_GET_BATTLEAVATARSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LAELJHAMFOF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPANJAGMCM_GET_BATTLEAVATARSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleAvatarService = ::System::Void (*)(void*, ::LAELJHAMFOF*, const ::MethodInfo*);
    struct Hook_set_BattleAvatarService { static constexpr ::std::uintptr_t rva = 0x176F16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleAvatarService"; using Fn = Fn_set_BattleAvatarService; };
    ::System::Void set_BattleAvatarService(::LAELJHAMFOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPANJAGMCM_SET_BATTLEAVATARSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAELJHAMFOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPANJAGMCM_SET_BATTLEAVATARSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPBJLHHADNB = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_OPBJLHHADNB { static constexpr ::std::uintptr_t rva = 0x176F1700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OPBJLHHADNB"; using Fn = Fn_OPBJLHHADNB; };
    ::RPG::GameCore::FixPoint OPBJLHHADNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDPANJAGMCM_OPBJLHHADNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDPANJAGMCM_OPBJLHHADNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_OPBJLHHADNB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDPANJAGMCM) == 0x38, "HDPANJAGMCM size mismatch");
static_assert(offsetof(HDPANJAGMCM, m_BattleAvatarService_k_u_BackingField) == 0x10, "HDPANJAGMCM.m_BattleAvatarService_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPANJAGMCM, m_Identifier_k_u_BackingField) == 0x18, "HDPANJAGMCM.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(HDPANJAGMCM, m_Type_k_u_BackingField) == 0x30, "HDPANJAGMCM.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
