#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lj/LJNDFBIACLJ.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define IIIDOKNGBNL_CTOR_OFFSET UNITYSDK_OFFSET(0xBDBDF00)
#define IIIDOKNGBNL_CLEAR_OFFSET UNITYSDK_OFFSET(0xBDBDB30)
#define IIIDOKNGBNL_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xBDBDBF0)
#define IIIDOKNGBNL_OBJEFNGKLHB_OFFSET UNITYSDK_OFFSET(0xBDBDE40)
#define IIIDOKNGBNL_GET_LAYER_OFFSET UNITYSDK_OFFSET(0xBDBDEA0)
#define IIIDOKNGBNL_SET_LAYER_OFFSET UNITYSDK_OFFSET(0xBDBDEB0)
#define IIIDOKNGBNL_GET_MAXLAYER_OFFSET UNITYSDK_OFFSET(0xBDBDEC0)
#define IIIDOKNGBNL_SET_MAXLAYER_OFFSET UNITYSDK_OFFSET(0xBDBDED0)
#define IIIDOKNGBNL_GET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xBDBDEE0)
#define IIIDOKNGBNL_SET_LIFETIME_OFFSET UNITYSDK_OFFSET(0xBDBDEF0)

namespace offsets {
struct IIIDOKNGBNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56735u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNNGJBLKMHI = 0x30u;
    static constexpr ::std::size_t kField_m_MaxLayer_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LifeTime_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Layer_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDBDF00u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBDBDB30u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0xBDBDBF0u;
    static constexpr ::std::uintptr_t kRva_OBJEFNGKLHB = 0xBDBDE40u;
    static constexpr ::std::uintptr_t kRva_get_Layer = 0xBDBDEA0u;
    static constexpr ::std::uintptr_t kRva_set_Layer = 0xBDBDEB0u;
    static constexpr ::std::uintptr_t kRva_get_MaxLayer = 0xBDBDEC0u;
    static constexpr ::std::uintptr_t kRva_set_MaxLayer = 0xBDBDED0u;
    static constexpr ::std::uintptr_t kRva_get_LifeTime = 0xBDBDEE0u;
    static constexpr ::std::uintptr_t kRva_set_LifeTime = 0xBDBDEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIIDOKNGBNL_TypeDefinitionIndex = 56735u;
#pragma pack(push, 1)
class IIIDOKNGBNL : public ::LJNDFBIACLJ {
public:
    ::Il2CppList<::RPG::GameCore::ModifierBehaviorFlag>* LNNGJBLKMHI; // 0x30
    ::RPG::GameCore::FixPoint m_MaxLayer_k_u_BackingField; // 0x38
    ::RPG::GameCore::FixPoint m_LifeTime_k_u_BackingField; // 0x40
    ::RPG::GameCore::FixPoint m_Layer_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDBDF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIDOKNGBNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIDOKNGBNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBDBDB30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIDOKNGBNL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIDOKNGBNL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0xBDBDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIDOKNGBNL_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIDOKNGBNL_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBJEFNGKLHB = ::System::Boolean (*)(void*, ::RPG::GameCore::ModifierBehaviorFlag, const ::MethodInfo*);
    struct Hook_OBJEFNGKLHB { static constexpr ::std::uintptr_t rva = 0xBDBDE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBJEFNGKLHB"; using Fn = Fn_OBJEFNGKLHB; };
    ::System::Boolean OBJEFNGKLHB(::RPG::GameCore::ModifierBehaviorFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIDOKNGBNL_OBJEFNGKLHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ModifierBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIDOKNGBNL_OBJEFNGKLHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Layer = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Layer { static constexpr ::std::uintptr_t rva = 0xBDBDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Layer"; using Fn = Fn_get_Layer; };
    ::RPG::GameCore::FixPoint get_Layer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIDOKNGBNL_GET_LAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIDOKNGBNL_GET_LAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Layer = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_Layer { static constexpr ::std::uintptr_t rva = 0xBDBDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Layer"; using Fn = Fn_set_Layer; };
    ::System::Void set_Layer(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIDOKNGBNL_SET_LAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIDOKNGBNL_SET_LAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLayer = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLayer { static constexpr ::std::uintptr_t rva = 0xBDBDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLayer"; using Fn = Fn_get_MaxLayer; };
    ::RPG::GameCore::FixPoint get_MaxLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIDOKNGBNL_GET_MAXLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIDOKNGBNL_GET_MAXLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLayer = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MaxLayer { static constexpr ::std::uintptr_t rva = 0xBDBDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLayer"; using Fn = Fn_set_MaxLayer; };
    ::System::Void set_MaxLayer(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIDOKNGBNL_SET_MAXLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIDOKNGBNL_SET_MAXLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LifeTime = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifeTime { static constexpr ::std::uintptr_t rva = 0xBDBDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifeTime"; using Fn = Fn_get_LifeTime; };
    ::RPG::GameCore::FixPoint get_LifeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIDOKNGBNL_GET_LIFETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIDOKNGBNL_GET_LIFETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LifeTime = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_LifeTime { static constexpr ::std::uintptr_t rva = 0xBDBDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LifeTime"; using Fn = Fn_set_LifeTime; };
    ::System::Void set_LifeTime(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIDOKNGBNL_SET_LIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIDOKNGBNL_SET_LIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIIDOKNGBNL) == 0x50, "IIIDOKNGBNL size mismatch");
static_assert(offsetof(IIIDOKNGBNL, LNNGJBLKMHI) == 0x30, "IIIDOKNGBNL.LNNGJBLKMHI offset mismatch");
static_assert(offsetof(IIIDOKNGBNL, m_MaxLayer_k_u_BackingField) == 0x38, "IIIDOKNGBNL.m_MaxLayer_k_u_BackingField offset mismatch");
static_assert(offsetof(IIIDOKNGBNL, m_LifeTime_k_u_BackingField) == 0x40, "IIIDOKNGBNL.m_LifeTime_k_u_BackingField offset mismatch");
static_assert(offsetof(IIIDOKNGBNL, m_Layer_k_u_BackingField) == 0x48, "IIIDOKNGBNL.m_Layer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
