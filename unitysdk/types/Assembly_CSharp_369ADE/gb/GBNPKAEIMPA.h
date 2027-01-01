#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCKCNOOHILK.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ex/ExtraLevelResultType.h"

#define GBNPKAEIMPA_CTOR_OFFSET UNITYSDK_OFFSET(0x173CEEC0)
#define GBNPKAEIMPA_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0x173CEDA0)
#define GBNPKAEIMPA_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0x173CEDB0)
#define GBNPKAEIMPA_GET_REQUIREDCOIN_OFFSET UNITYSDK_OFFSET(0x173CEDC0)
#define GBNPKAEIMPA_SET_REQUIREDCOIN_OFFSET UNITYSDK_OFFSET(0x173CEDD0)
#define GBNPKAEIMPA_GET_REQUIREDCUSTOMERCOUNT_OFFSET UNITYSDK_OFFSET(0x173CEDE0)
#define GBNPKAEIMPA_SET_REQUIREDCUSTOMERCOUNT_OFFSET UNITYSDK_OFFSET(0x173CEDF0)
#define GBNPKAEIMPA_GET_SPECIALGUESTIDS_OFFSET UNITYSDK_OFFSET(0x173CEE00)
#define GBNPKAEIMPA_SET_SPECIALGUESTIDS_OFFSET UNITYSDK_OFFSET(0x173CEE10)
#define GBNPKAEIMPA_GET_LEVELCONFIGPATH_OFFSET UNITYSDK_OFFSET(0x173CEE20)
#define GBNPKAEIMPA_SET_LEVELCONFIGPATH_OFFSET UNITYSDK_OFFSET(0x173CEE30)
#define GBNPKAEIMPA_GET_TALKGROUPID_OFFSET UNITYSDK_OFFSET(0x173CEE40)
#define GBNPKAEIMPA_SET_TALKGROUPID_OFFSET UNITYSDK_OFFSET(0x173CEE50)
#define GBNPKAEIMPA_GET_INSTRUCTIONID_OFFSET UNITYSDK_OFFSET(0x173CEE60)
#define GBNPKAEIMPA_SET_INSTRUCTIONID_OFFSET UNITYSDK_OFFSET(0x173CEE70)
#define GBNPKAEIMPA_GET_EXTRALEVELRESULTTYPE_OFFSET UNITYSDK_OFFSET(0x173CEE80)
#define GBNPKAEIMPA_SET_EXTRALEVELRESULTTYPE_OFFSET UNITYSDK_OFFSET(0x173CEE90)
#define GBNPKAEIMPA_GET_EXTRALEVELRESULTID_OFFSET UNITYSDK_OFFSET(0x173CEEA0)
#define GBNPKAEIMPA_SET_EXTRALEVELRESULTID_OFFSET UNITYSDK_OFFSET(0x173CEEB0)

namespace offsets {
struct GBNPKAEIMPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78307u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpecialGuestIds_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LevelConfigPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RequiredCustomerCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RequiredCoin_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_ExtraLevelResultType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TalkGroupId_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_LevelId_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_InstructionId_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_ExtraLevelResultId_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CEEC0u;
    static constexpr ::std::uintptr_t kRva_get_LevelId = 0x173CEDA0u;
    static constexpr ::std::uintptr_t kRva_set_LevelId = 0x173CEDB0u;
    static constexpr ::std::uintptr_t kRva_get_RequiredCoin = 0x173CEDC0u;
    static constexpr ::std::uintptr_t kRva_set_RequiredCoin = 0x173CEDD0u;
    static constexpr ::std::uintptr_t kRva_get_RequiredCustomerCount = 0x173CEDE0u;
    static constexpr ::std::uintptr_t kRva_set_RequiredCustomerCount = 0x173CEDF0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialGuestIds = 0x173CEE00u;
    static constexpr ::std::uintptr_t kRva_set_SpecialGuestIds = 0x173CEE10u;
    static constexpr ::std::uintptr_t kRva_get_LevelConfigPath = 0x173CEE20u;
    static constexpr ::std::uintptr_t kRva_set_LevelConfigPath = 0x173CEE30u;
    static constexpr ::std::uintptr_t kRva_get_TalkGroupId = 0x173CEE40u;
    static constexpr ::std::uintptr_t kRva_set_TalkGroupId = 0x173CEE50u;
    static constexpr ::std::uintptr_t kRva_get_InstructionId = 0x173CEE60u;
    static constexpr ::std::uintptr_t kRva_set_InstructionId = 0x173CEE70u;
    static constexpr ::std::uintptr_t kRva_get_ExtraLevelResultType = 0x173CEE80u;
    static constexpr ::std::uintptr_t kRva_set_ExtraLevelResultType = 0x173CEE90u;
    static constexpr ::std::uintptr_t kRva_get_ExtraLevelResultId = 0x173CEEA0u;
    static constexpr ::std::uintptr_t kRva_set_ExtraLevelResultId = 0x173CEEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBNPKAEIMPA_TypeDefinitionIndex = 78307u;
#pragma pack(push, 1)
class GBNPKAEIMPA : public ::Il2CppObject {
public:
    ::Il2CppObject* m_SpecialGuestIds_k_u_BackingField; // 0x10
    ::System::String* m_LevelConfigPath_k_u_BackingField; // 0x18
    ::System::UInt32 m_RequiredCustomerCount_k_u_BackingField; // 0x20
    ::System::UInt32 m_RequiredCoin_k_u_BackingField; // 0x24
    ::RPG::GameCore::ExtraLevelResultType m_ExtraLevelResultType_k_u_BackingField; // 0x28
    ::System::UInt32 m_TalkGroupId_k_u_BackingField; // 0x2C
    ::OCKCNOOHILK m_LevelId_k_u_BackingField; // 0x30
    ::System::UInt32 m_InstructionId_k_u_BackingField; // 0x34
    ::System::UInt32 m_ExtraLevelResultId_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelId = ::OCKCNOOHILK (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelId { static constexpr ::std::uintptr_t rva = 0x173CEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelId"; using Fn = Fn_get_LevelId; };
    ::OCKCNOOHILK get_LevelId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OCKCNOOHILK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelId = ::System::Void (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*);
    struct Hook_set_LevelId { static constexpr ::std::uintptr_t rva = 0x173CEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelId"; using Fn = Fn_set_LevelId; };
    ::System::Void set_LevelId(::OCKCNOOHILK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequiredCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredCoin { static constexpr ::std::uintptr_t rva = 0x173CEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredCoin"; using Fn = Fn_get_RequiredCoin; };
    ::System::UInt32 get_RequiredCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_GET_REQUIREDCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_GET_REQUIREDCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiredCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RequiredCoin { static constexpr ::std::uintptr_t rva = 0x173CEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiredCoin"; using Fn = Fn_set_RequiredCoin; };
    ::System::Void set_RequiredCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_SET_REQUIREDCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_SET_REQUIREDCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequiredCustomerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredCustomerCount { static constexpr ::std::uintptr_t rva = 0x173CEDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredCustomerCount"; using Fn = Fn_get_RequiredCustomerCount; };
    ::System::UInt32 get_RequiredCustomerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_GET_REQUIREDCUSTOMERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_GET_REQUIREDCUSTOMERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiredCustomerCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RequiredCustomerCount { static constexpr ::std::uintptr_t rva = 0x173CEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiredCustomerCount"; using Fn = Fn_set_RequiredCustomerCount; };
    ::System::Void set_RequiredCustomerCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_SET_REQUIREDCUSTOMERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_SET_REQUIREDCUSTOMERCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialGuestIds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialGuestIds { static constexpr ::std::uintptr_t rva = 0x173CEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialGuestIds"; using Fn = Fn_get_SpecialGuestIds; };
    ::Il2CppObject* get_SpecialGuestIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_GET_SPECIALGUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_GET_SPECIALGUESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialGuestIds = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SpecialGuestIds { static constexpr ::std::uintptr_t rva = 0x173CEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialGuestIds"; using Fn = Fn_set_SpecialGuestIds; };
    ::System::Void set_SpecialGuestIds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_SET_SPECIALGUESTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_SET_SPECIALGUESTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelConfigPath { static constexpr ::std::uintptr_t rva = 0x173CEE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelConfigPath"; using Fn = Fn_get_LevelConfigPath; };
    ::System::String* get_LevelConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_GET_LEVELCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_GET_LEVELCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LevelConfigPath { static constexpr ::std::uintptr_t rva = 0x173CEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelConfigPath"; using Fn = Fn_set_LevelConfigPath; };
    ::System::Void set_LevelConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_SET_LEVELCONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_SET_LEVELCONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkGroupId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkGroupId { static constexpr ::std::uintptr_t rva = 0x173CEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkGroupId"; using Fn = Fn_get_TalkGroupId; };
    ::System::UInt32 get_TalkGroupId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_GET_TALKGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_GET_TALKGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkGroupId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TalkGroupId { static constexpr ::std::uintptr_t rva = 0x173CEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkGroupId"; using Fn = Fn_set_TalkGroupId; };
    ::System::Void set_TalkGroupId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_SET_TALKGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_SET_TALKGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstructionId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstructionId { static constexpr ::std::uintptr_t rva = 0x173CEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstructionId"; using Fn = Fn_get_InstructionId; };
    ::System::UInt32 get_InstructionId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_GET_INSTRUCTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_GET_INSTRUCTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstructionId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstructionId { static constexpr ::std::uintptr_t rva = 0x173CEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstructionId"; using Fn = Fn_set_InstructionId; };
    ::System::Void set_InstructionId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_SET_INSTRUCTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_SET_INSTRUCTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraLevelResultType = ::RPG::GameCore::ExtraLevelResultType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraLevelResultType { static constexpr ::std::uintptr_t rva = 0x173CEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraLevelResultType"; using Fn = Fn_get_ExtraLevelResultType; };
    ::RPG::GameCore::ExtraLevelResultType get_ExtraLevelResultType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_GET_EXTRALEVELRESULTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ExtraLevelResultType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_GET_EXTRALEVELRESULTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraLevelResultType = ::System::Void (*)(void*, ::RPG::GameCore::ExtraLevelResultType, const ::MethodInfo*);
    struct Hook_set_ExtraLevelResultType { static constexpr ::std::uintptr_t rva = 0x173CEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraLevelResultType"; using Fn = Fn_set_ExtraLevelResultType; };
    ::System::Void set_ExtraLevelResultType(::RPG::GameCore::ExtraLevelResultType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_SET_EXTRALEVELRESULTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ExtraLevelResultType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_SET_EXTRALEVELRESULTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraLevelResultId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraLevelResultId { static constexpr ::std::uintptr_t rva = 0x173CEEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraLevelResultId"; using Fn = Fn_get_ExtraLevelResultId; };
    ::System::UInt32 get_ExtraLevelResultId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_GET_EXTRALEVELRESULTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_GET_EXTRALEVELRESULTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraLevelResultId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExtraLevelResultId { static constexpr ::std::uintptr_t rva = 0x173CEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraLevelResultId"; using Fn = Fn_set_ExtraLevelResultId; };
    ::System::Void set_ExtraLevelResultId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBNPKAEIMPA_SET_EXTRALEVELRESULTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBNPKAEIMPA_SET_EXTRALEVELRESULTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBNPKAEIMPA) == 0x40, "GBNPKAEIMPA size mismatch");
static_assert(offsetof(GBNPKAEIMPA, m_SpecialGuestIds_k_u_BackingField) == 0x10, "GBNPKAEIMPA.m_SpecialGuestIds_k_u_BackingField offset mismatch");
static_assert(offsetof(GBNPKAEIMPA, m_LevelConfigPath_k_u_BackingField) == 0x18, "GBNPKAEIMPA.m_LevelConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GBNPKAEIMPA, m_RequiredCustomerCount_k_u_BackingField) == 0x20, "GBNPKAEIMPA.m_RequiredCustomerCount_k_u_BackingField offset mismatch");
static_assert(offsetof(GBNPKAEIMPA, m_RequiredCoin_k_u_BackingField) == 0x24, "GBNPKAEIMPA.m_RequiredCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(GBNPKAEIMPA, m_ExtraLevelResultType_k_u_BackingField) == 0x28, "GBNPKAEIMPA.m_ExtraLevelResultType_k_u_BackingField offset mismatch");
static_assert(offsetof(GBNPKAEIMPA, m_TalkGroupId_k_u_BackingField) == 0x2C, "GBNPKAEIMPA.m_TalkGroupId_k_u_BackingField offset mismatch");
static_assert(offsetof(GBNPKAEIMPA, m_LevelId_k_u_BackingField) == 0x30, "GBNPKAEIMPA.m_LevelId_k_u_BackingField offset mismatch");
static_assert(offsetof(GBNPKAEIMPA, m_InstructionId_k_u_BackingField) == 0x34, "GBNPKAEIMPA.m_InstructionId_k_u_BackingField offset mismatch");
static_assert(offsetof(GBNPKAEIMPA, m_ExtraLevelResultId_k_u_BackingField) == 0x38, "GBNPKAEIMPA.m_ExtraLevelResultId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
