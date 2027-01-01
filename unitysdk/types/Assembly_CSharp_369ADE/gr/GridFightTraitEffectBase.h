#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE664C00)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_ELATIONEFFECTID_OFFSET UNITYSDK_OFFSET(0xE67C0F0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE67C130)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE679430)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_ONUPDATE_OFFSET_2 UNITYSDK_OFFSET(0xE67C4A0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_ONTRAITCHANGE_OFFSET UNITYSDK_OFFSET(0xE66E2B0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE66BC20)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_ID_OFFSET UNITYSDK_OFFSET(0xE66BC70)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_TRAITEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xE67C5D0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE66C120)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_TRAIT_OFFSET UNITYSDK_OFFSET(0xE67C810)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_SET_TRAIT_OFFSET UNITYSDK_OFFSET(0xE67C820)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_EFFECTLAYERPARAMS_OFFSET UNITYSDK_OFFSET(0xE66E4A0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE67C8C0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_ISRECOVER_OFFSET UNITYSDK_OFFSET(0xE67C8D0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_SET_ISRECOVER_OFFSET UNITYSDK_OFFSET(0xE67C8E0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE67C6A0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_WITHSUBTRAITID_OFFSET UNITYSDK_OFFSET(0xE67C940)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GETEFFECTPARAMS_OFFSET UNITYSDK_OFFSET(0xE67C830)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitEffectBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68340u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Trait_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsTraitActive = 0x28u;
    static constexpr ::std::size_t kField_m_IsRecover_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_SubTraitID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE664C00u;
    static constexpr ::std::uintptr_t kRva_get_ElationEffectID = 0xE67C0F0u;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xE67C130u;
    static constexpr int kSlot_SetCollector = 13;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE679430u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_OnUpdate_2 = 0xE67C4A0u;
    static constexpr int kSlot_OnUpdate_2 = 16;
    static constexpr ::std::uintptr_t kRva_OnTraitChange = 0xE66E2B0u;
    static constexpr int kSlot_OnTraitChange = 17;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE66BC20u;
    static constexpr int kSlot_get_TraitID = 11;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE66BC70u;
    static constexpr int kSlot_get_ID = 10;
    static constexpr ::std::uintptr_t kRva_get_TraitEffectType = 0xE67C5D0u;
    static constexpr int kSlot_get_TraitEffectType = 12;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xE66C120u;
    static constexpr int kSlot_get_IsActive = 9;
    static constexpr ::std::uintptr_t kRva_get_Trait = 0xE67C810u;
    static constexpr ::std::uintptr_t kRva_set_Trait = 0xE67C820u;
    static constexpr ::std::uintptr_t kRva_get_EffectLayerParams = 0xE66E4A0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xE67C8C0u;
    static constexpr ::std::uintptr_t kRva_get_IsRecover = 0xE67C8D0u;
    static constexpr int kSlot_get_IsRecover = 14;
    static constexpr ::std::uintptr_t kRva_set_IsRecover = 0xE67C8E0u;
    static constexpr ::std::uintptr_t kRva_m_IsActive = 0xE67C6A0u;
    static constexpr ::std::uintptr_t kRva_WithSubTraitID = 0xE67C940u;
    static constexpr ::std::uintptr_t kRva_m_GetEffectParams = 0xE67C830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitEffectBase_TypeDefinitionIndex = 68340u;
#pragma pack(push, 1)
class GridFightTraitEffectBase : public ::Sofa::Core::ObservableObject {
public:
    ::RPG::Client::GridFightTrait* m_Trait_k_u_BackingField; // 0x18
    ::RPG::Client::GridFightTraitEffectConfig* m_Config_k_u_BackingField; // 0x20
    ::System::Boolean m_IsTraitActive; // 0x28
    ::System::Boolean m_IsRecover_k_u_BackingField; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::UInt32 m_SubTraitID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE664C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ElationEffectID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ElationEffectID { static constexpr ::std::uintptr_t rva = 0xE67C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationEffectID"; using Fn = Fn_get_ElationEffectID; };
    static ::System::UInt32 get_ElationEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_ELATIONEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_ELATIONEFFECTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xE67C130u; static constexpr int slot = 13; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCollector(::FBFODNFGMKG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE679430u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnUpdate_2 = ::System::Void (*)(void*, ::JLKCBOIFJKC*, const ::MethodInfo*);
    struct Hook_OnUpdate_2 { static constexpr ::std::uintptr_t rva = 0xE67C4A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate_2; };
    ::System::Void OnUpdate_2(::JLKCBOIFJKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_ONUPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLKCBOIFJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_ONUPDATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate_2(::JLKCBOIFJKC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_OnTraitChange = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnTraitChange { static constexpr ::std::uintptr_t rva = 0xE66E2B0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnTraitChange"; using Fn = Fn_OnTraitChange; };
    ::System::Void OnTraitChange(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_ONTRAITCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_ONTRAITCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTraitChange(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE66BC20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE66BC70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_TraitEffectType = ::RPG::GameCore::GridFightTraitEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffectType { static constexpr ::std::uintptr_t rva = 0xE67C5D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_TraitEffectType"; using Fn = Fn_get_TraitEffectType; };
    ::RPG::GameCore::GridFightTraitEffectType get_TraitEffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_TRAITEFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_TRAITEFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GridFightTraitEffectType CallVirtual_get_TraitEffectType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GridFightTraitEffectType>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xE66C120u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Trait = ::RPG::Client::GridFightTrait* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trait { static constexpr ::std::uintptr_t rva = 0xE67C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Trait"; using Fn = Fn_get_Trait; };
    ::RPG::Client::GridFightTrait* get_Trait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_TRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_TRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Trait = ::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_set_Trait { static constexpr ::std::uintptr_t rva = 0xE67C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Trait"; using Fn = Fn_set_Trait; };
    ::System::Void set_Trait(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_SET_TRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_SET_TRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectLayerParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectLayerParams { static constexpr ::std::uintptr_t rva = 0xE66E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectLayerParams"; using Fn = Fn_get_EffectLayerParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_EffectLayerParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_EFFECTLAYERPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_EFFECTLAYERPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::GridFightTraitEffectConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xE67C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::GridFightTraitEffectConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEffectConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRecover = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecover { static constexpr ::std::uintptr_t rva = 0xE67C8D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsRecover"; using Fn = Fn_get_IsRecover; };
    ::System::Boolean get_IsRecover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_ISRECOVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GET_ISRECOVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsRecover() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_IsRecover = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRecover { static constexpr ::std::uintptr_t rva = 0xE67C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRecover"; using Fn = Fn_set_IsRecover; };
    ::System::Void set_IsRecover(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_SET_ISRECOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_SET_ISRECOVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsActive { static constexpr ::std::uintptr_t rva = 0xE67C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsActive"; using Fn = Fn_m_IsActive; };
    ::System::Boolean m_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WithSubTraitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WithSubTraitID { static constexpr ::std::uintptr_t rva = 0xE67C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithSubTraitID"; using Fn = Fn_WithSubTraitID; };
    ::System::Void WithSubTraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_WITHSUBTRAITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_WITHSUBTRAITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEffectParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEffectParams { static constexpr ::std::uintptr_t rva = 0xE67C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEffectParams"; using Fn = Fn_m_GetEffectParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_GetEffectParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GETEFFECTPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTBASE_GETEFFECTPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitEffectBase) == 0x30, "GridFightTraitEffectBase size mismatch");
static_assert(offsetof(GridFightTraitEffectBase, m_Trait_k_u_BackingField) == 0x18, "GridFightTraitEffectBase.m_Trait_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEffectBase, m_Config_k_u_BackingField) == 0x20, "GridFightTraitEffectBase.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEffectBase, m_IsTraitActive) == 0x28, "GridFightTraitEffectBase.m_IsTraitActive offset mismatch");
static_assert(offsetof(GridFightTraitEffectBase, m_IsRecover_k_u_BackingField) == 0x29, "GridFightTraitEffectBase.m_IsRecover_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitEffectBase, m_SubTraitID) == 0x2C, "GridFightTraitEffectBase.m_SubTraitID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
