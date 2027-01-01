#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HOYOTAGCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85E960)
#define RPG_GAMECORE_HOYOTAGCONTAINER_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F85E8A0)
#define RPG_GAMECORE_HOYOTAGCONTAINER_FROMJSON_OFFSET UNITYSDK_OFFSET(0x1F85E970)
#define RPG_GAMECORE_HOYOTAGCONTAINER_CLONE_OFFSET UNITYSDK_OFFSET(0x1F85EAE0)
#define RPG_GAMECORE_HOYOTAGCONTAINER_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1F85EBF0)
#define RPG_GAMECORE_HOYOTAGCONTAINER_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1F85ED60)
#define RPG_GAMECORE_HOYOTAGCONTAINER_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1F85ED70)
#define RPG_GAMECORE_HOYOTAGCONTAINER_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1F85EDF0)
#define RPG_GAMECORE_HOYOTAGCONTAINER_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x1F85EE00)
#define RPG_GAMECORE_HOYOTAGCONTAINER_ADDTAG_OFFSET UNITYSDK_OFFSET(0x1F85EE20)
#define RPG_GAMECORE_HOYOTAGCONTAINER_REMOVETAG_OFFSET UNITYSDK_OFFSET(0x1F85EF70)
#define RPG_GAMECORE_HOYOTAGCONTAINER_FIND_OFFSET UNITYSDK_OFFSET(0x1F85F040)
#define RPG_GAMECORE_HOYOTAGCONTAINER_FINDTAG_OFFSET UNITYSDK_OFFSET(0x1F85EF20)
#define RPG_GAMECORE_HOYOTAGCONTAINER_GETHOYOTAGNODEINFO_OFFSET UNITYSDK_OFFSET(0x1F85F160)
#define RPG_GAMECORE_HOYOTAGCONTAINER_GETHOYOTAGNODEINFO_RUNTIME_OFFSET UNITYSDK_OFFSET(0x1F85F250)
#define RPG_GAMECORE_HOYOTAGCONTAINER_HASTAG_OFFSET UNITYSDK_OFFSET(0x1F85F340)
#define RPG_GAMECORE_HOYOTAGCONTAINER_HASTAGEXACT_OFFSET UNITYSDK_OFFSET(0x1F85F530)
#define RPG_GAMECORE_HOYOTAGCONTAINER_HASANY_OFFSET UNITYSDK_OFFSET(0x1F85F650)
#define RPG_GAMECORE_HOYOTAGCONTAINER_HASANY_OFFSET_2 UNITYSDK_OFFSET(0x1F85F730)
#define RPG_GAMECORE_HOYOTAGCONTAINER_HASANY_OFFSET_3 UNITYSDK_OFFSET(0x1F85FC00)
#define RPG_GAMECORE_HOYOTAGCONTAINER_HASANYEXACT_OFFSET UNITYSDK_OFFSET(0x1F85FC80)
#define RPG_GAMECORE_HOYOTAGCONTAINER_HASALL_OFFSET UNITYSDK_OFFSET(0x1F85FE80)
#define RPG_GAMECORE_HOYOTAGCONTAINER_HASALL_OFFSET_2 UNITYSDK_OFFSET(0x1F85FF70)
#define RPG_GAMECORE_HOYOTAGCONTAINER_HASALLEXACT_OFFSET UNITYSDK_OFFSET(0x1F85FFF0)
#define RPG_GAMECORE_HOYOTAGCONTAINER_APPLYCONTAINEROVERRIDECONFIG_OFFSET UNITYSDK_OFFSET(0x1F860200)

namespace RPG::GameCore {
namespace offsets {
struct HoyoTagContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19101u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_List = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85E960u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F85E8A0u;
    static constexpr ::std::uintptr_t kRva_FromJson = 0x1F85E970u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1F85EAE0u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1F85EBF0u;
    static constexpr int kSlot_GetEnumerator = 9;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x1F85ED60u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 10;
    static constexpr ::std::uintptr_t kRva_Contains = 0x1F85ED70u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1F85EDF0u;
    static constexpr int kSlot_get_Count = 8;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0x1F85EE00u;
    static constexpr ::std::uintptr_t kRva_AddTag = 0x1F85EE20u;
    static constexpr ::std::uintptr_t kRva_RemoveTag = 0x1F85EF70u;
    static constexpr ::std::uintptr_t kRva_Find = 0x1F85F040u;
    static constexpr ::std::uintptr_t kRva_FindTag = 0x1F85EF20u;
    static constexpr ::std::uintptr_t kRva_GetHoyoTagNodeInfo = 0x1F85F160u;
    static constexpr ::std::uintptr_t kRva_GetHoyoTagNodeInfo_Runtime = 0x1F85F250u;
    static constexpr ::std::uintptr_t kRva_HasTag = 0x1F85F340u;
    static constexpr ::std::uintptr_t kRva_HasTagExact = 0x1F85F530u;
    static constexpr ::std::uintptr_t kRva_HasAny = 0x1F85F650u;
    static constexpr ::std::uintptr_t kRva_HasAny_2 = 0x1F85F730u;
    static constexpr ::std::uintptr_t kRva_HasAny_3 = 0x1F85FC00u;
    static constexpr ::std::uintptr_t kRva_HasAnyExact = 0x1F85FC80u;
    static constexpr ::std::uintptr_t kRva_HasAll = 0x1F85FE80u;
    static constexpr ::std::uintptr_t kRva_HasAll_2 = 0x1F85FF70u;
    static constexpr ::std::uintptr_t kRva_HasAllExact = 0x1F85FFF0u;
    static constexpr ::std::uintptr_t kRva_ApplyContainerOverrideConfig = 0x1F860200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoyoTagContainer_TypeDefinitionIndex = 19101u;
#pragma pack(push, 1)
class HoyoTagContainer : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::HoyoTag*>* List; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HoyoTagContainer**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F85E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HoyoTagContainer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HoyoTagContainer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromJson = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::HoyoTagContainer**, const ::MethodInfo*);
    struct Hook_FromJson { static constexpr ::std::uintptr_t rva = 0x1F85E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromJson"; using Fn = Fn_FromJson; };
    static ::System::Void FromJson(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::HoyoTagContainer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_FROMJSON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::HoyoTagContainer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_FROMJSON_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::RPG::GameCore::HoyoTagContainer* (*)(::RPG::GameCore::HoyoTagContainer*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1F85EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    static ::RPG::GameCore::HoyoTagContainer* Clone(::RPG::GameCore::HoyoTagContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTagContainer* (*)(::RPG::GameCore::HoyoTagContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_CLONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1F85EBF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1F85ED60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x1F85ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::RPG::GameCore::HoyoTag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1F85EDF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0x1F85EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    ::System::Boolean IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddTag = ::System::Void (*)(void*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*);
    struct Hook_AddTag { static constexpr ::std::uintptr_t rva = 0x1F85EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTag"; using Fn = Fn_AddTag; };
    ::System::Void AddTag(::RPG::GameCore::HoyoTag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_ADDTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_ADDTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTag = ::System::Void (*)(void*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*);
    struct Hook_RemoveTag { static constexpr ::std::uintptr_t rva = 0x1F85EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTag"; using Fn = Fn_RemoveTag; };
    ::System::Void RemoveTag(::RPG::GameCore::HoyoTag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_REMOVETAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HoyoTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_REMOVETAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Find = ::RPG::GameCore::HoyoTag* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Find { static constexpr ::std::uintptr_t rva = 0x1F85F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find; };
    ::RPG::GameCore::HoyoTag* Find(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_FIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTag* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_FIND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindTag = ::RPG::GameCore::HoyoTag* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindTag { static constexpr ::std::uintptr_t rva = 0x1F85EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTag"; using Fn = Fn_FindTag; };
    ::RPG::GameCore::HoyoTag* FindTag(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_FINDTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTag* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_FINDTAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHoyoTagNodeInfo = ::RPG::GameCore::HoyoTagNodeInfo* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetHoyoTagNodeInfo { static constexpr ::std::uintptr_t rva = 0x1F85F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHoyoTagNodeInfo"; using Fn = Fn_GetHoyoTagNodeInfo; };
    static ::RPG::GameCore::HoyoTagNodeInfo* GetHoyoTagNodeInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_GETHOYOTAGNODEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTagNodeInfo* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_GETHOYOTAGNODEINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHoyoTagNodeInfo_Runtime = ::RPG::GameCore::HoyoTagNodeInfo* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetHoyoTagNodeInfo_Runtime { static constexpr ::std::uintptr_t rva = 0x1F85F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHoyoTagNodeInfo_Runtime"; using Fn = Fn_GetHoyoTagNodeInfo_Runtime; };
    static ::RPG::GameCore::HoyoTagNodeInfo* GetHoyoTagNodeInfo_Runtime(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_GETHOYOTAGNODEINFO_RUNTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTagNodeInfo* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_GETHOYOTAGNODEINFO_RUNTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasTag = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasTag { static constexpr ::std::uintptr_t rva = 0x1F85F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTag"; using Fn = Fn_HasTag; };
    ::System::Boolean HasTag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_HASTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_HASTAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasTagExact = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasTagExact { static constexpr ::std::uintptr_t rva = 0x1F85F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTagExact"; using Fn = Fn_HasTagExact; };
    ::System::Boolean HasTagExact(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_HASTAGEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_HASTAGEXACT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAny = ::System::Boolean (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_HasAny { static constexpr ::std::uintptr_t rva = 0x1F85F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAny"; using Fn = Fn_HasAny; };
    ::System::Boolean HasAny(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_HASANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_HASANY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAny_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HasAny_2 { static constexpr ::std::uintptr_t rva = 0x1F85F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAny"; using Fn = Fn_HasAny_2; };
    ::System::Boolean HasAny_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_HASANY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_HASANY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAny_3 = ::System::Boolean (*)(void*, ::RPG::GameCore::HoyoTagContainer*, const ::MethodInfo*);
    struct Hook_HasAny_3 { static constexpr ::std::uintptr_t rva = 0x1F85FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAny"; using Fn = Fn_HasAny_3; };
    ::System::Boolean HasAny_3(::RPG::GameCore::HoyoTagContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_HASANY_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::HoyoTagContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_HASANY_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAnyExact = ::System::Boolean (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_HasAnyExact { static constexpr ::std::uintptr_t rva = 0x1F85FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyExact"; using Fn = Fn_HasAnyExact; };
    ::System::Boolean HasAnyExact(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_HASANYEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_HASANYEXACT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAll = ::System::Boolean (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_HasAll { static constexpr ::std::uintptr_t rva = 0x1F85FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAll"; using Fn = Fn_HasAll; };
    ::System::Boolean HasAll(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_HASALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_HASALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAll_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::HoyoTagContainer*, const ::MethodInfo*);
    struct Hook_HasAll_2 { static constexpr ::std::uintptr_t rva = 0x1F85FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAll"; using Fn = Fn_HasAll_2; };
    ::System::Boolean HasAll_2(::RPG::GameCore::HoyoTagContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_HASALL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::HoyoTagContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_HASALL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAllExact = ::System::Boolean (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_HasAllExact { static constexpr ::std::uintptr_t rva = 0x1F85FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAllExact"; using Fn = Fn_HasAllExact; };
    ::System::Boolean HasAllExact(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_HASALLEXACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_HASALLEXACT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyContainerOverrideConfig = ::System::Void (*)(void*, ::RPG::GameCore::LevelEntityHoyoTagContainerOverrideConfig*, const ::MethodInfo*);
    struct Hook_ApplyContainerOverrideConfig { static constexpr ::std::uintptr_t rva = 0x1F860200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyContainerOverrideConfig"; using Fn = Fn_ApplyContainerOverrideConfig; };
    ::System::Void ApplyContainerOverrideConfig(::RPG::GameCore::LevelEntityHoyoTagContainerOverrideConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOTAGCONTAINER_APPLYCONTAINEROVERRIDECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelEntityHoyoTagContainerOverrideConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOTAGCONTAINER_APPLYCONTAINEROVERRIDECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoyoTagContainer) == 0x18, "HoyoTagContainer size mismatch");
static_assert(offsetof(HoyoTagContainer, List) == 0x10, "HoyoTagContainer.List offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
