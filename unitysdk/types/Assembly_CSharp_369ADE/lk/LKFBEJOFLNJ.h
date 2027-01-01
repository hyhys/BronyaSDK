#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingCardPreCheckType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingCardType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingGridStatus.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LKFBEJOFLNJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC7339C0)
#define LKFBEJOFLNJ_GET_ID_OFFSET UNITYSDK_OFFSET(0xC733860)
#define LKFBEJOFLNJ_SET_ID_OFFSET UNITYSDK_OFFSET(0xC733870)
#define LKFBEJOFLNJ_GET_USECARDTYPE_OFFSET UNITYSDK_OFFSET(0xC733880)
#define LKFBEJOFLNJ_SET_USECARDTYPE_OFFSET UNITYSDK_OFFSET(0xC733890)
#define LKFBEJOFLNJ_GET_USECARDID_OFFSET UNITYSDK_OFFSET(0xC7338A0)
#define LKFBEJOFLNJ_SET_USECARDID_OFFSET UNITYSDK_OFFSET(0xC7338B0)
#define LKFBEJOFLNJ_GET_TARGETGRIDTYPE_OFFSET UNITYSDK_OFFSET(0xC7338C0)
#define LKFBEJOFLNJ_SET_TARGETGRIDTYPE_OFFSET UNITYSDK_OFFSET(0xC7338D0)
#define LKFBEJOFLNJ_GET_CONDITIONTYPE_OFFSET UNITYSDK_OFFSET(0xC7338E0)
#define LKFBEJOFLNJ_SET_CONDITIONTYPE_OFFSET UNITYSDK_OFFSET(0xC7338F0)
#define LKFBEJOFLNJ_GET_TOAST_OFFSET UNITYSDK_OFFSET(0xC733900)
#define LKFBEJOFLNJ_SET_TOAST_OFFSET UNITYSDK_OFFSET(0xC733910)
#define LKFBEJOFLNJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC733920)

namespace offsets {
struct LKFBEJOFLNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79920u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Toast_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TargetGridType_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_UseCardID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ConditionType_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_UseCardType_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7339C0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC733860u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xC733870u;
    static constexpr ::std::uintptr_t kRva_get_UseCardType = 0xC733880u;
    static constexpr ::std::uintptr_t kRva_set_UseCardType = 0xC733890u;
    static constexpr ::std::uintptr_t kRva_get_UseCardID = 0xC7338A0u;
    static constexpr ::std::uintptr_t kRva_set_UseCardID = 0xC7338B0u;
    static constexpr ::std::uintptr_t kRva_get_TargetGridType = 0xC7338C0u;
    static constexpr ::std::uintptr_t kRva_set_TargetGridType = 0xC7338D0u;
    static constexpr ::std::uintptr_t kRva_get_ConditionType = 0xC7338E0u;
    static constexpr ::std::uintptr_t kRva_set_ConditionType = 0xC7338F0u;
    static constexpr ::std::uintptr_t kRva_get_Toast = 0xC733900u;
    static constexpr ::std::uintptr_t kRva_set_Toast = 0xC733910u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC733920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKFBEJOFLNJ_TypeDefinitionIndex = 79920u;
#pragma pack(push, 1)
class LKFBEJOFLNJ : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_Toast_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::RPG::GameCore::ChenLingGridStatus m_TargetGridType_k_u_BackingField; // 0x24
    ::System::UInt32 m_UseCardID_k_u_BackingField; // 0x28
    ::RPG::GameCore::ChenLingCardPreCheckType m_ConditionType_k_u_BackingField; // 0x2C
    ::RPG::GameCore::ChenLingCardType m_UseCardType_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7339C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFBEJOFLNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFBEJOFLNJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC733860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFBEJOFLNJ_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFBEJOFLNJ_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xC733870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFBEJOFLNJ_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFBEJOFLNJ_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseCardType = ::RPG::GameCore::ChenLingCardType (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCardType { static constexpr ::std::uintptr_t rva = 0xC733880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCardType"; using Fn = Fn_get_UseCardType; };
    ::RPG::GameCore::ChenLingCardType get_UseCardType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFBEJOFLNJ_GET_USECARDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingCardType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFBEJOFLNJ_GET_USECARDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseCardType = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingCardType, const ::MethodInfo*);
    struct Hook_set_UseCardType { static constexpr ::std::uintptr_t rva = 0xC733890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseCardType"; using Fn = Fn_set_UseCardType; };
    ::System::Void set_UseCardType(::RPG::GameCore::ChenLingCardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFBEJOFLNJ_SET_USECARDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingCardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFBEJOFLNJ_SET_USECARDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseCardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCardID { static constexpr ::std::uintptr_t rva = 0xC7338A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCardID"; using Fn = Fn_get_UseCardID; };
    ::System::UInt32 get_UseCardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFBEJOFLNJ_GET_USECARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFBEJOFLNJ_GET_USECARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseCardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UseCardID { static constexpr ::std::uintptr_t rva = 0xC7338B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseCardID"; using Fn = Fn_set_UseCardID; };
    ::System::Void set_UseCardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFBEJOFLNJ_SET_USECARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFBEJOFLNJ_SET_USECARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetGridType = ::RPG::GameCore::ChenLingGridStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetGridType { static constexpr ::std::uintptr_t rva = 0xC7338C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetGridType"; using Fn = Fn_get_TargetGridType; };
    ::RPG::GameCore::ChenLingGridStatus get_TargetGridType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFBEJOFLNJ_GET_TARGETGRIDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingGridStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFBEJOFLNJ_GET_TARGETGRIDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetGridType = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingGridStatus, const ::MethodInfo*);
    struct Hook_set_TargetGridType { static constexpr ::std::uintptr_t rva = 0xC7338D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetGridType"; using Fn = Fn_set_TargetGridType; };
    ::System::Void set_TargetGridType(::RPG::GameCore::ChenLingGridStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFBEJOFLNJ_SET_TARGETGRIDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingGridStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFBEJOFLNJ_SET_TARGETGRIDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConditionType = ::RPG::GameCore::ChenLingCardPreCheckType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionType { static constexpr ::std::uintptr_t rva = 0xC7338E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionType"; using Fn = Fn_get_ConditionType; };
    ::RPG::GameCore::ChenLingCardPreCheckType get_ConditionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFBEJOFLNJ_GET_CONDITIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingCardPreCheckType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFBEJOFLNJ_GET_CONDITIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConditionType = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingCardPreCheckType, const ::MethodInfo*);
    struct Hook_set_ConditionType { static constexpr ::std::uintptr_t rva = 0xC7338F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConditionType"; using Fn = Fn_set_ConditionType; };
    ::System::Void set_ConditionType(::RPG::GameCore::ChenLingCardPreCheckType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFBEJOFLNJ_SET_CONDITIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingCardPreCheckType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFBEJOFLNJ_SET_CONDITIONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Toast = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Toast { static constexpr ::std::uintptr_t rva = 0xC733900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Toast"; using Fn = Fn_get_Toast; };
    ::RPG::Client::TextID get_Toast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFBEJOFLNJ_GET_TOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFBEJOFLNJ_GET_TOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Toast = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Toast { static constexpr ::std::uintptr_t rva = 0xC733910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Toast"; using Fn = Fn_set_Toast; };
    ::System::Void set_Toast(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFBEJOFLNJ_SET_TOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFBEJOFLNJ_SET_TOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LKFBEJOFLNJ* (*)(::RPG::GameCore::ChenLingCardPreCheckRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC733920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LKFBEJOFLNJ* BPLPBPMEODA(::RPG::GameCore::ChenLingCardPreCheckRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFBEJOFLNJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LKFBEJOFLNJ* (*)(::RPG::GameCore::ChenLingCardPreCheckRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFBEJOFLNJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKFBEJOFLNJ) == 0x38, "LKFBEJOFLNJ size mismatch");
static_assert(offsetof(LKFBEJOFLNJ, m_Toast_k_u_BackingField) == 0x10, "LKFBEJOFLNJ.m_Toast_k_u_BackingField offset mismatch");
static_assert(offsetof(LKFBEJOFLNJ, m_ID_k_u_BackingField) == 0x20, "LKFBEJOFLNJ.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(LKFBEJOFLNJ, m_TargetGridType_k_u_BackingField) == 0x24, "LKFBEJOFLNJ.m_TargetGridType_k_u_BackingField offset mismatch");
static_assert(offsetof(LKFBEJOFLNJ, m_UseCardID_k_u_BackingField) == 0x28, "LKFBEJOFLNJ.m_UseCardID_k_u_BackingField offset mismatch");
static_assert(offsetof(LKFBEJOFLNJ, m_ConditionType_k_u_BackingField) == 0x2C, "LKFBEJOFLNJ.m_ConditionType_k_u_BackingField offset mismatch");
static_assert(offsetof(LKFBEJOFLNJ, m_UseCardType_k_u_BackingField) == 0x30, "LKFBEJOFLNJ.m_UseCardType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
