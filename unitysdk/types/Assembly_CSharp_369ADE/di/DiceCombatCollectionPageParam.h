#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDAC30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xDEDABA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_GET_TARGETTABTYPE_OFFSET UNITYSDK_OFFSET(0xDEDAC40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_SET_TARGETTABTYPE_OFFSET UNITYSDK_OFFSET(0xDEDAC50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_GET_TAGETCOLLECTIONID_OFFSET UNITYSDK_OFFSET(0xDEDAC60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_SET_TAGETCOLLECTIONID_OFFSET UNITYSDK_OFFSET(0xDEDAC70)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatCollectionPageParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79693u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetTabType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TagetCollectionID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEDAC30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEDABA0u;
    static constexpr ::std::uintptr_t kRva_get_TargetTabType = 0xDEDAC40u;
    static constexpr ::std::uintptr_t kRva_set_TargetTabType = 0xDEDAC50u;
    static constexpr ::std::uintptr_t kRva_get_TagetCollectionID = 0xDEDAC60u;
    static constexpr ::std::uintptr_t kRva_set_TagetCollectionID = 0xDEDAC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatCollectionPageParam_TypeDefinitionIndex = 79693u;
#pragma pack(push, 1)
class DiceCombatCollectionPageParam : public ::Il2CppObject {
public:
    using TabType = ::RPG::Client::DiceCombat::DiceCombatCollectionPageParam__TabType;
    ::System::UInt32 m_TargetTabType_k_u_BackingField; // 0x10
    ::System::UInt32 m_TagetCollectionID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEDAC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatCollectionPageParam* (*)(::RPG::Client::DiceCombat::DiceCombatCollectionPageParam__TabType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEDABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatCollectionPageParam* Create(::RPG::Client::DiceCombat::DiceCombatCollectionPageParam__TabType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatCollectionPageParam* (*)(::RPG::Client::DiceCombat::DiceCombatCollectionPageParam__TabType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_TargetTabType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTabType { static constexpr ::std::uintptr_t rva = 0xDEDAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTabType"; using Fn = Fn_get_TargetTabType; };
    ::System::UInt32 get_TargetTabType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_GET_TARGETTABTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_GET_TARGETTABTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetTabType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetTabType { static constexpr ::std::uintptr_t rva = 0xDEDAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetTabType"; using Fn = Fn_set_TargetTabType; };
    ::System::Void set_TargetTabType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_SET_TARGETTABTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_SET_TARGETTABTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TagetCollectionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagetCollectionID { static constexpr ::std::uintptr_t rva = 0xDEDAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagetCollectionID"; using Fn = Fn_get_TagetCollectionID; };
    ::System::UInt32 get_TagetCollectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_GET_TAGETCOLLECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_GET_TAGETCOLLECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TagetCollectionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TagetCollectionID { static constexpr ::std::uintptr_t rva = 0xDEDAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TagetCollectionID"; using Fn = Fn_set_TagetCollectionID; };
    ::System::Void set_TagetCollectionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_SET_TAGETCOLLECTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONPAGEPARAM_SET_TAGETCOLLECTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatCollectionPageParam) == 0x18, "DiceCombatCollectionPageParam size mismatch");
static_assert(offsetof(DiceCombatCollectionPageParam, m_TargetTabType_k_u_BackingField) == 0x10, "DiceCombatCollectionPageParam.m_TargetTabType_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatCollectionPageParam, m_TagetCollectionID_k_u_BackingField) == 0x14, "DiceCombatCollectionPageParam.m_TagetCollectionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
