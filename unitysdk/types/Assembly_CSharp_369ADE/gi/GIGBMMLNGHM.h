#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveAvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GIGBMMLNGHM_CTOR_OFFSET UNITYSDK_OFFSET(0x174C9B00)
#define GIGBMMLNGHM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x174C9600)
#define GIGBMMLNGHM_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x174C9B10)
#define GIGBMMLNGHM_SET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x174C9B20)
#define GIGBMMLNGHM_GET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x174C9B30)
#define GIGBMMLNGHM_SET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x174C9B40)
#define GIGBMMLNGHM_GET_PROPERTYDESC_OFFSET UNITYSDK_OFFSET(0x174C9B50)
#define GIGBMMLNGHM_SET_PROPERTYDESC_OFFSET UNITYSDK_OFFSET(0x174C9B60)
#define GIGBMMLNGHM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x174C9B70)
#define GIGBMMLNGHM_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x174C9B80)
#define GIGBMMLNGHM_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x174C9B90)
#define GIGBMMLNGHM_SET_ORDER_OFFSET UNITYSDK_OFFSET(0x174C9BA0)
#define GIGBMMLNGHM_GET_PROPERTYFACTORCONFIGS_OFFSET UNITYSDK_OFFSET(0x174C9BB0)
#define GIGBMMLNGHM_SET_PROPERTYFACTORCONFIGS_OFFSET UNITYSDK_OFFSET(0x174C9BC0)
#define GIGBMMLNGHM_GET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0x174C9BD0)
#define GIGBMMLNGHM_SET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0x174C9BE0)

namespace offsets {
struct GIGBMMLNGHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49061u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PropertyFactorConfigs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsDisplay_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_PropertyName_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PropertyDesc_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PropertyType_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174C9B00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x174C9600u;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0x174C9B10u;
    static constexpr ::std::uintptr_t kRva_set_PropertyType = 0x174C9B20u;
    static constexpr ::std::uintptr_t kRva_get_PropertyName = 0x174C9B30u;
    static constexpr ::std::uintptr_t kRva_set_PropertyName = 0x174C9B40u;
    static constexpr ::std::uintptr_t kRva_get_PropertyDesc = 0x174C9B50u;
    static constexpr ::std::uintptr_t kRva_set_PropertyDesc = 0x174C9B60u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x174C9B70u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x174C9B80u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0x174C9B90u;
    static constexpr ::std::uintptr_t kRva_set_Order = 0x174C9BA0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyFactorConfigs = 0x174C9BB0u;
    static constexpr ::std::uintptr_t kRva_set_PropertyFactorConfigs = 0x174C9BC0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplay = 0x174C9BD0u;
    static constexpr ::std::uintptr_t kRva_set_IsDisplay = 0x174C9BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIGBMMLNGHM_TypeDefinitionIndex = 49061u;
#pragma pack(push, 1)
class GIGBMMLNGHM : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::ILBattleCharacterLocation, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* m_PropertyFactorConfigs_k_u_BackingField; // 0x18
    ::System::Boolean m_IsDisplay_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 m_Order_k_u_BackingField; // 0x24
    ::RPG::Client::TextID m_PropertyName_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_PropertyDesc_k_u_BackingField; // 0x38
    ::RPG::GameCore::IdleLiveAvatarPropertyType m_PropertyType_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174C9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GIGBMMLNGHM* (*)(::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x174C9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GIGBMMLNGHM* BPLPBPMEODA(::RPG::GameCore::IdleLiveAvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIGBMMLNGHM* (*)(::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_PropertyType = ::RPG::GameCore::IdleLiveAvatarPropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0x174C9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::RPG::GameCore::IdleLiveAvatarPropertyType get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_GET_PROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IdleLiveAvatarPropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyType = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*);
    struct Hook_set_PropertyType { static constexpr ::std::uintptr_t rva = 0x174C9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyType"; using Fn = Fn_set_PropertyType; };
    ::System::Void set_PropertyType(::RPG::GameCore::IdleLiveAvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_SET_PROPERTYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_SET_PROPERTYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyName { static constexpr ::std::uintptr_t rva = 0x174C9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyName"; using Fn = Fn_get_PropertyName; };
    ::RPG::Client::TextID get_PropertyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_GET_PROPERTYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_GET_PROPERTYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PropertyName { static constexpr ::std::uintptr_t rva = 0x174C9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyName"; using Fn = Fn_set_PropertyName; };
    ::System::Void set_PropertyName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_SET_PROPERTYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_SET_PROPERTYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyDesc { static constexpr ::std::uintptr_t rva = 0x174C9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyDesc"; using Fn = Fn_get_PropertyDesc; };
    ::RPG::Client::TextID get_PropertyDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_GET_PROPERTYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_GET_PROPERTYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PropertyDesc { static constexpr ::std::uintptr_t rva = 0x174C9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyDesc"; using Fn = Fn_set_PropertyDesc; };
    ::System::Void set_PropertyDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_SET_PROPERTYDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_SET_PROPERTYDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x174C9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x174C9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0x174C9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::Int32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Order = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Order { static constexpr ::std::uintptr_t rva = 0x174C9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Order"; using Fn = Fn_set_Order; };
    ::System::Void set_Order(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyFactorConfigs = ::Il2CppDictionary<::RPG::GameCore::ILBattleCharacterLocation, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyFactorConfigs { static constexpr ::std::uintptr_t rva = 0x174C9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyFactorConfigs"; using Fn = Fn_get_PropertyFactorConfigs; };
    ::Il2CppDictionary<::RPG::GameCore::ILBattleCharacterLocation, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* get_PropertyFactorConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_GET_PROPERTYFACTORCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::ILBattleCharacterLocation, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_GET_PROPERTYFACTORCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyFactorConfigs = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::ILBattleCharacterLocation, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>*, const ::MethodInfo*);
    struct Hook_set_PropertyFactorConfigs { static constexpr ::std::uintptr_t rva = 0x174C9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyFactorConfigs"; using Fn = Fn_set_PropertyFactorConfigs; };
    ::System::Void set_PropertyFactorConfigs(::Il2CppDictionary<::RPG::GameCore::ILBattleCharacterLocation, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_SET_PROPERTYFACTORCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::ILBattleCharacterLocation, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_SET_PROPERTYFACTORCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplay { static constexpr ::std::uintptr_t rva = 0x174C9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisplay"; using Fn = Fn_get_IsDisplay; };
    ::System::Boolean get_IsDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_GET_ISDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_GET_ISDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisplay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisplay { static constexpr ::std::uintptr_t rva = 0x174C9BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisplay"; using Fn = Fn_set_IsDisplay; };
    ::System::Void set_IsDisplay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGBMMLNGHM_SET_ISDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGBMMLNGHM_SET_ISDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIGBMMLNGHM) == 0x50, "GIGBMMLNGHM size mismatch");
static_assert(offsetof(GIGBMMLNGHM, m_IconPath_k_u_BackingField) == 0x10, "GIGBMMLNGHM.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GIGBMMLNGHM, m_PropertyFactorConfigs_k_u_BackingField) == 0x18, "GIGBMMLNGHM.m_PropertyFactorConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(GIGBMMLNGHM, m_IsDisplay_k_u_BackingField) == 0x20, "GIGBMMLNGHM.m_IsDisplay_k_u_BackingField offset mismatch");
static_assert(offsetof(GIGBMMLNGHM, m_Order_k_u_BackingField) == 0x24, "GIGBMMLNGHM.m_Order_k_u_BackingField offset mismatch");
static_assert(offsetof(GIGBMMLNGHM, m_PropertyName_k_u_BackingField) == 0x28, "GIGBMMLNGHM.m_PropertyName_k_u_BackingField offset mismatch");
static_assert(offsetof(GIGBMMLNGHM, m_PropertyDesc_k_u_BackingField) == 0x38, "GIGBMMLNGHM.m_PropertyDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(GIGBMMLNGHM, m_PropertyType_k_u_BackingField) == 0x48, "GIGBMMLNGHM.m_PropertyType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
