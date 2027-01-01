#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0xE3DE450)
#define RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE3DEA30)
#define RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_UPDATE_OFFSET_2 UNITYSDK_OFFSET(0xE3DE500)
#define RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_GET_EQUIPUID_OFFSET UNITYSDK_OFFSET(0xE3DEAB0)
#define RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_SET_EQUIPUID_OFFSET UNITYSDK_OFFSET(0xE3DEAC0)
#define RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_GET_PROPERTYMAP_OFFSET UNITYSDK_OFFSET(0xE3DEAD0)

namespace RPG::Client {
namespace offsets {
struct GridFightAddEquipPropertyByBattleModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67847u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyMap = 0x28u;
    static constexpr ::std::size_t kField_m_EquipUid_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3DE450u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE3DEA30u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_m_Update = 0xE3DE500u;
    static constexpr ::std::uintptr_t kRva_get_EquipUid = 0xE3DEAB0u;
    static constexpr ::std::uintptr_t kRva_set_EquipUid = 0xE3DEAC0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyMap = 0xE3DEAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAddEquipPropertyByBattleModifier_TypeDefinitionIndex = 67847u;
#pragma pack(push, 1)
class GridFightAddEquipPropertyByBattleModifier : public ::RPG::Client::GridFightGameModifier {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* m_PropertyMap; // 0x28
    ::System::UInt32 m_EquipUid_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3DE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE3DEA30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_m_Update { static constexpr ::std::uintptr_t rva = 0xE3DE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Update"; using Fn = Fn_m_Update; };
    ::System::Void m_Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_UPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_UPDATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipUid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipUid { static constexpr ::std::uintptr_t rva = 0xE3DEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipUid"; using Fn = Fn_get_EquipUid; };
    ::System::UInt32 get_EquipUid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_GET_EQUIPUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_GET_EQUIPUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipUid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EquipUid { static constexpr ::std::uintptr_t rva = 0xE3DEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipUid"; using Fn = Fn_set_EquipUid; };
    ::System::Void set_EquipUid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_SET_EQUIPUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_SET_EQUIPUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyMap = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyMap { static constexpr ::std::uintptr_t rva = 0xE3DEAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyMap"; using Fn = Fn_get_PropertyMap; };
    ::Il2CppObject* get_PropertyMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_GET_PROPERTYMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDEQUIPPROPERTYBYBATTLEMODIFIER_GET_PROPERTYMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAddEquipPropertyByBattleModifier) == 0x38, "GridFightAddEquipPropertyByBattleModifier size mismatch");
static_assert(offsetof(GridFightAddEquipPropertyByBattleModifier, m_PropertyMap) == 0x28, "GridFightAddEquipPropertyByBattleModifier.m_PropertyMap offset mismatch");
static_assert(offsetof(GridFightAddEquipPropertyByBattleModifier, m_EquipUid_k_u_BackingField) == 0x30, "GridFightAddEquipPropertyByBattleModifier.m_EquipUid_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
