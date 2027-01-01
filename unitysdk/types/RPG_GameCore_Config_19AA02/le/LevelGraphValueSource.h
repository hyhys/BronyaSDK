#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89B8B0)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8982F0)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_GET_SHAREDVALUES_OFFSET UNITYSDK_OFFSET(0x1F89BAB0)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_SET_SHAREDVALUES_OFFSET UNITYSDK_OFFSET(0x1F89BAC0)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_OVERRIDESHAREDVALUEWITHSOURCE_OFFSET UNITYSDK_OFFSET(0x1F89BAD0)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_TRYADDVALUE_OFFSET UNITYSDK_OFFSET(0x1F89B8C0)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_TRYREMOVEVALUE_OFFSET UNITYSDK_OFFSET(0x1F89BA70)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_TRYGETSHAREDVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1F89BFC0)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDFLOAT_OFFSET UNITYSDK_OFFSET(0x1F89BBE0)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDINT_OFFSET UNITYSDK_OFFSET(0x1F89BC30)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDSTRING_OFFSET UNITYSDK_OFFSET(0x1F89BC80)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDSTRINGLIST_OFFSET UNITYSDK_OFFSET(0x1F89BCD0)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDJSONCONFIG_OFFSET UNITYSDK_OFFSET(0x1F89BD20)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDJSONCONFIGLIST_OFFSET UNITYSDK_OFFSET(0x1F89BD70)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDUINT_OFFSET UNITYSDK_OFFSET(0x1F89BDC0)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ISKEYEXISTS_OFFSET UNITYSDK_OFFSET(0x1F89BBC0)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDORREPLACESHAREDVALUE_OFFSET UNITYSDK_OFFSET(0x1F89BB70)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_REPLACESHAREDVALUE_OFFSET UNITYSDK_OFFSET(0x1F89C190)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDVALUE_OFFSET UNITYSDK_OFFSET(0x1F89C0D0)
#define RPG_GAMECORE_LEVELGRAPHVALUESOURCE_REMOVESHAREDVALUE_OFFSET UNITYSDK_OFFSET(0x1F89BE10)

namespace RPG::GameCore {
namespace offsets {
struct LevelGraphValueSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19094u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Values = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89B8B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8982F0u;
    static constexpr ::std::uintptr_t kRva_get_SharedValues = 0x1F89BAB0u;
    static constexpr int kSlot_get_SharedValues = 8;
    static constexpr ::std::uintptr_t kRva_set_SharedValues = 0x1F89BAC0u;
    static constexpr ::std::uintptr_t kRva_OverrideSharedValueWithSource = 0x1F89BAD0u;
    static constexpr ::std::uintptr_t kRva_TryAddValue = 0x1F89B8C0u;
    static constexpr ::std::uintptr_t kRva_TryRemoveValue = 0x1F89BA70u;
    static constexpr ::std::uintptr_t kRva_TryGetSharedValue_2 = 0x1F89BFC0u;
    static constexpr ::std::uintptr_t kRva_AddSharedFloat = 0x1F89BBE0u;
    static constexpr ::std::uintptr_t kRva_AddSharedInt = 0x1F89BC30u;
    static constexpr ::std::uintptr_t kRva_AddSharedString = 0x1F89BC80u;
    static constexpr ::std::uintptr_t kRva_AddSharedStringList = 0x1F89BCD0u;
    static constexpr ::std::uintptr_t kRva_AddSharedJsonConfig = 0x1F89BD20u;
    static constexpr ::std::uintptr_t kRva_AddSharedJsonConfigList = 0x1F89BD70u;
    static constexpr ::std::uintptr_t kRva_AddSharedUint = 0x1F89BDC0u;
    static constexpr ::std::uintptr_t kRva_IsKeyExists = 0x1F89BBC0u;
    static constexpr ::std::uintptr_t kRva_AddOrReplaceSharedValue = 0x1F89BB70u;
    static constexpr ::std::uintptr_t kRva_ReplaceSharedValue = 0x1F89C190u;
    static constexpr ::std::uintptr_t kRva_AddSharedValue = 0x1F89C0D0u;
    static constexpr ::std::uintptr_t kRva_RemoveSharedValue = 0x1F89BE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelGraphValueSource_TypeDefinitionIndex = 19094u;
#pragma pack(push, 1)
class LevelGraphValueSource : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::SharedValue*>* Values; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGraphValueSource**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8982F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelGraphValueSource** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelGraphValueSource**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_SharedValues = ::Il2CppArray<::RPG::GameCore::SharedValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SharedValues { static constexpr ::std::uintptr_t rva = 0x1F89BAB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SharedValues"; using Fn = Fn_get_SharedValues; };
    ::Il2CppArray<::RPG::GameCore::SharedValue*>* get_SharedValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_GET_SHAREDVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::SharedValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_GET_SHAREDVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::SharedValue*>* CallVirtual_get_SharedValues() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::SharedValue*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_SharedValues = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::SharedValue*>*, const ::MethodInfo*);
    struct Hook_set_SharedValues { static constexpr ::std::uintptr_t rva = 0x1F89BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SharedValues"; using Fn = Fn_set_SharedValues; };
    ::System::Void set_SharedValues(::Il2CppArray<::RPG::GameCore::SharedValue*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_SET_SHAREDVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::SharedValue*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_SET_SHAREDVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideSharedValueWithSource = ::System::Void (*)(void*, ::RPG::GameCore::LevelGraphValueSource*, const ::MethodInfo*);
    struct Hook_OverrideSharedValueWithSource { static constexpr ::std::uintptr_t rva = 0x1F89BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideSharedValueWithSource"; using Fn = Fn_OverrideSharedValueWithSource; };
    ::System::Void OverrideSharedValueWithSource(::RPG::GameCore::LevelGraphValueSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_OVERRIDESHAREDVALUEWITHSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGraphValueSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_OVERRIDESHAREDVALUEWITHSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAddValue = ::System::Boolean (*)(void*, ::RPG::GameCore::SharedValueType, ::System::String*, const ::MethodInfo*);
    struct Hook_TryAddValue { static constexpr ::std::uintptr_t rva = 0x1F89B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddValue"; using Fn = Fn_TryAddValue; };
    ::System::Boolean TryAddValue(::RPG::GameCore::SharedValueType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_TRYADDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SharedValueType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_TRYADDVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryRemoveValue = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryRemoveValue { static constexpr ::std::uintptr_t rva = 0x1F89BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRemoveValue"; using Fn = Fn_TryRemoveValue; };
    ::System::Boolean TryRemoveValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_TRYREMOVEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_TRYREMOVEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetSharedValue_2 = ::RPG::GameCore::SharedValue* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryGetSharedValue_2 { static constexpr ::std::uintptr_t rva = 0x1F89BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSharedValue"; using Fn = Fn_TryGetSharedValue_2; };
    ::RPG::GameCore::SharedValue* TryGetSharedValue_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_TRYGETSHAREDVALUE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SharedValue* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_TRYGETSHAREDVALUE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSharedFloat = ::RPG::GameCore::SharedFloat* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddSharedFloat { static constexpr ::std::uintptr_t rva = 0x1F89BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSharedFloat"; using Fn = Fn_AddSharedFloat; };
    ::RPG::GameCore::SharedFloat* AddSharedFloat(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDFLOAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SharedFloat* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDFLOAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSharedInt = ::RPG::GameCore::SharedInt* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddSharedInt { static constexpr ::std::uintptr_t rva = 0x1F89BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSharedInt"; using Fn = Fn_AddSharedInt; };
    ::RPG::GameCore::SharedInt* AddSharedInt(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SharedInt* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSharedString = ::RPG::GameCore::SharedString* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddSharedString { static constexpr ::std::uintptr_t rva = 0x1F89BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSharedString"; using Fn = Fn_AddSharedString; };
    ::RPG::GameCore::SharedString* AddSharedString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SharedString* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSharedStringList = ::RPG::GameCore::SharedStringList* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddSharedStringList { static constexpr ::std::uintptr_t rva = 0x1F89BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSharedStringList"; using Fn = Fn_AddSharedStringList; };
    ::RPG::GameCore::SharedStringList* AddSharedStringList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDSTRINGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SharedStringList* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDSTRINGLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSharedJsonConfig = ::RPG::GameCore::SharedJsonConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddSharedJsonConfig { static constexpr ::std::uintptr_t rva = 0x1F89BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSharedJsonConfig"; using Fn = Fn_AddSharedJsonConfig; };
    ::RPG::GameCore::SharedJsonConfig* AddSharedJsonConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDJSONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SharedJsonConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDJSONCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSharedJsonConfigList = ::RPG::GameCore::SharedJsonConfigList* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddSharedJsonConfigList { static constexpr ::std::uintptr_t rva = 0x1F89BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSharedJsonConfigList"; using Fn = Fn_AddSharedJsonConfigList; };
    ::RPG::GameCore::SharedJsonConfigList* AddSharedJsonConfigList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDJSONCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SharedJsonConfigList* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDJSONCONFIGLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSharedUint = ::RPG::GameCore::SharedUint* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddSharedUint { static constexpr ::std::uintptr_t rva = 0x1F89BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSharedUint"; using Fn = Fn_AddSharedUint; };
    ::RPG::GameCore::SharedUint* AddSharedUint(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDUINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SharedUint* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDUINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsKeyExists = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsKeyExists { static constexpr ::std::uintptr_t rva = 0x1F89BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsKeyExists"; using Fn = Fn_IsKeyExists; };
    ::System::Boolean IsKeyExists(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ISKEYEXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ISKEYEXISTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddOrReplaceSharedValue = ::System::Void (*)(void*, ::RPG::GameCore::SharedValue*, const ::MethodInfo*);
    struct Hook_AddOrReplaceSharedValue { static constexpr ::std::uintptr_t rva = 0x1F89BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOrReplaceSharedValue"; using Fn = Fn_AddOrReplaceSharedValue; };
    ::System::Void AddOrReplaceSharedValue(::RPG::GameCore::SharedValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDORREPLACESHAREDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SharedValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDORREPLACESHAREDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceSharedValue = ::System::Void (*)(void*, ::RPG::GameCore::SharedValue*, const ::MethodInfo*);
    struct Hook_ReplaceSharedValue { static constexpr ::std::uintptr_t rva = 0x1F89C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceSharedValue"; using Fn = Fn_ReplaceSharedValue; };
    ::System::Void ReplaceSharedValue(::RPG::GameCore::SharedValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_REPLACESHAREDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SharedValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_REPLACESHAREDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSharedValue = ::System::Void (*)(void*, ::RPG::GameCore::SharedValue*, const ::MethodInfo*);
    struct Hook_AddSharedValue { static constexpr ::std::uintptr_t rva = 0x1F89C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSharedValue"; using Fn = Fn_AddSharedValue; };
    ::System::Void AddSharedValue(::RPG::GameCore::SharedValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SharedValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_ADDSHAREDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveSharedValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemoveSharedValue { static constexpr ::std::uintptr_t rva = 0x1F89BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSharedValue"; using Fn = Fn_RemoveSharedValue; };
    ::System::Void RemoveSharedValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELGRAPHVALUESOURCE_REMOVESHAREDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELGRAPHVALUESOURCE_REMOVESHAREDVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelGraphValueSource) == 0x18, "LevelGraphValueSource size mismatch");
static_assert(offsetof(LevelGraphValueSource, Values) == 0x10, "LevelGraphValueSource.Values offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
