#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoTrainPartyBuildItem__ItemType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoTrainPartyBuildItem__TagType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LogicOperation.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOTRAINPARTYBUILDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC769A0)
#define RPG_CLIENT_MONOTRAINPARTYBUILDITEM_GETUNIQUEKEY_OFFSET UNITYSDK_OFFSET(0xEC76610)
#define RPG_CLIENT_MONOTRAINPARTYBUILDITEM_CONVERTDYNAMICBINDVALUE_OFFSET UNITYSDK_OFFSET(0xEC76700)
#define RPG_CLIENT_MONOTRAINPARTYBUILDITEM_CONVERTDYNAMICBINDVALUE_OFFSET_2 UNITYSDK_OFFSET(0xEC76850)

namespace RPG::Client {
namespace offsets {
struct MonoTrainPartyBuildItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72028u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x18u;
    static constexpr ::std::size_t kField_type = 0x1Cu;
    static constexpr ::std::size_t kField_uniqueName = 0x20u;
    static constexpr ::std::size_t kField_guid = 0x28u;
    static constexpr ::std::size_t kField_slots = 0x30u;
    static constexpr ::std::size_t kField_tags = 0x38u;
    static constexpr ::std::size_t kField_bindFloorCustomString = 0x40u;
    static constexpr ::std::size_t kField_bindFloorCustomValue = 0x48u;
    static constexpr ::std::size_t kField_dynamicLogic = 0x4Cu;
    static constexpr ::std::size_t kField_dynamicBindValue = 0x50u;
    static constexpr ::std::size_t kField_dynamicBindValueExt = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC769A0u;
    static constexpr ::std::uintptr_t kRva_GetUniqueKey = 0xEC76610u;
    static constexpr ::std::uintptr_t kRva_ConvertDynamicBindValue = 0xEC76700u;
    static constexpr ::std::uintptr_t kRva_ConvertDynamicBindValue_2 = 0xEC76850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTrainPartyBuildItem_TypeDefinitionIndex = 72028u;
#pragma pack(push, 1)
class MonoTrainPartyBuildItem : public ::UnityEngine::MonoBehaviour {
public:
    using ItemType = ::RPG::Client::MonoTrainPartyBuildItem__ItemType;
    using TagType = ::RPG::Client::MonoTrainPartyBuildItem__TagType;
    using SlotInfo = ::RPG::Client::MonoTrainPartyBuildItem__SlotInfo;
    using SlotExtInfo = ::RPG::Client::MonoTrainPartyBuildItem__SlotExtInfo;
    ::System::UInt32 id; // 0x18
    ::RPG::Client::MonoTrainPartyBuildItem__ItemType type; // 0x1C
    ::System::String* uniqueName; // 0x20
    ::System::String* guid; // 0x28
    ::Il2CppArray<::RPG::Client::MonoTrainPartyBuildItem__SlotInfo*>* slots; // 0x30
    ::RPG::Client::MonoTrainPartyBuildItem__TagType tags; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* bindFloorCustomString; // 0x40
    ::System::Int32 bindFloorCustomValue; // 0x48
    ::RPG::GameCore::LogicOperation dynamicLogic; // 0x4C
    ::RPG::Client::TrainPartyBuildItemDynamicBindValue* dynamicBindValue; // 0x50
    ::RPG::Client::TrainPartyBuildItemDynamicBindValue* dynamicBindValueExt; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC769A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAINPARTYBUILDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAINPARTYBUILDITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUniqueKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUniqueKey { static constexpr ::std::uintptr_t rva = 0xEC76610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUniqueKey"; using Fn = Fn_GetUniqueKey; };
    ::System::String* GetUniqueKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAINPARTYBUILDITEM_GETUNIQUEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAINPARTYBUILDITEM_GETUNIQUEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConvertDynamicBindValue = ::RPG::GameCore::TrainPartyBuildItemDynamicBindValue* (*)(::RPG::Client::TrainPartyBuildItemDynamicBindValue*, const ::MethodInfo*);
    struct Hook_ConvertDynamicBindValue { static constexpr ::std::uintptr_t rva = 0xEC76700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertDynamicBindValue"; using Fn = Fn_ConvertDynamicBindValue; };
    static ::RPG::GameCore::TrainPartyBuildItemDynamicBindValue* ConvertDynamicBindValue(::RPG::Client::TrainPartyBuildItemDynamicBindValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAINPARTYBUILDITEM_CONVERTDYNAMICBINDVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartyBuildItemDynamicBindValue* (*)(::RPG::Client::TrainPartyBuildItemDynamicBindValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAINPARTYBUILDITEM_CONVERTDYNAMICBINDVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertDynamicBindValue_2 = ::RPG::Client::TrainPartyBuildItemDynamicBindValue* (*)(::RPG::GameCore::TrainPartyBuildItemDynamicBindValue*, const ::MethodInfo*);
    struct Hook_ConvertDynamicBindValue_2 { static constexpr ::std::uintptr_t rva = 0xEC76850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertDynamicBindValue"; using Fn = Fn_ConvertDynamicBindValue_2; };
    static ::RPG::Client::TrainPartyBuildItemDynamicBindValue* ConvertDynamicBindValue_2(::RPG::GameCore::TrainPartyBuildItemDynamicBindValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAINPARTYBUILDITEM_CONVERTDYNAMICBINDVALUE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainPartyBuildItemDynamicBindValue* (*)(::RPG::GameCore::TrainPartyBuildItemDynamicBindValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAINPARTYBUILDITEM_CONVERTDYNAMICBINDVALUE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTrainPartyBuildItem) == 0x60, "MonoTrainPartyBuildItem size mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem, id) == 0x18, "MonoTrainPartyBuildItem.id offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem, type) == 0x1C, "MonoTrainPartyBuildItem.type offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem, uniqueName) == 0x20, "MonoTrainPartyBuildItem.uniqueName offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem, guid) == 0x28, "MonoTrainPartyBuildItem.guid offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem, slots) == 0x30, "MonoTrainPartyBuildItem.slots offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem, tags) == 0x38, "MonoTrainPartyBuildItem.tags offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem, bindFloorCustomString) == 0x40, "MonoTrainPartyBuildItem.bindFloorCustomString offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem, bindFloorCustomValue) == 0x48, "MonoTrainPartyBuildItem.bindFloorCustomValue offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem, dynamicLogic) == 0x4C, "MonoTrainPartyBuildItem.dynamicLogic offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem, dynamicBindValue) == 0x50, "MonoTrainPartyBuildItem.dynamicBindValue offset mismatch");
static_assert(offsetof(MonoTrainPartyBuildItem, dynamicBindValueExt) == 0x58, "MonoTrainPartyBuildItem.dynamicBindValueExt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
