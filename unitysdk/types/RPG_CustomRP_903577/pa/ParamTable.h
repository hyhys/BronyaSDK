#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_PARAMTABLE_NEW_OFFSET UNITYSDK_OFFSET(0x1EC46540)
#define RPG_CUSTOMRP_PARAMTABLE_SETPARAM_OFFSET UNITYSDK_OFFSET(0x3ED20E0)
#define RPG_CUSTOMRP_PARAMTABLE_UPDATE_OFFSET UNITYSDK_OFFSET(0x3ED2150)
#define RPG_CUSTOMRP_PARAMTABLE_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x3ED2160)
#define RPG_CUSTOMRP_PARAMTABLE_CLEAR_OFFSET UNITYSDK_OFFSET(0x3ED2190)
#define RPG_CUSTOMRP_PARAMTABLE_DUMP_OFFSET UNITYSDK_OFFSET(0x3ED21F0)
#define RPG_CUSTOMRP_PARAMTABLE_OUTPUTASDIFF_OFFSET UNITYSDK_OFFSET(0x3ED2200)
#define RPG_CUSTOMRP_PARAMTABLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3ED2210)
#define RPG_CUSTOMRP_PARAMTABLE_DIFF_OFFSET UNITYSDK_OFFSET(0x3ED2230)

namespace RPG::CustomRP {
namespace offsets {
struct ParamTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39516u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Params = 0x0u;
    static constexpr ::std::uintptr_t kRva_New = 0x1EC46540u;
    static constexpr ::std::uintptr_t kRva_SetParam = 0x3ED20E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x3ED2150u;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0x3ED2160u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3ED2190u;
    static constexpr ::std::uintptr_t kRva_Dump = 0x3ED21F0u;
    static constexpr ::std::uintptr_t kRva_OutputAsDiff = 0x3ED2200u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3ED2210u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Diff = 0x3ED2230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParamTable_TypeDefinitionIndex = 39516u;
#pragma pack(push, 1)
struct ParamTable {
    using Converter = ::RPG::CustomRP::ParamTable__Converter;
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* m_Params; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_New = ::RPG::CustomRP::ParamTable (*)(const ::MethodInfo*);
    struct Hook_New { static constexpr ::std::uintptr_t rva = 0x1EC46540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "New"; using Fn = Fn_New; };
    static ::RPG::CustomRP::ParamTable New(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PARAMTABLE_NEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::ParamTable (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PARAMTABLE_NEW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetParam = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetParam { static constexpr ::std::uintptr_t rva = 0x3ED20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParam"; using Fn = Fn_SetParam; };
    ::System::Void SetParam(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PARAMTABLE_SETPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PARAMTABLE_SETPARAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::RPG::CustomRP::ParamTable, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x3ED2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::RPG::CustomRP::ParamTable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PARAMTABLE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::ParamTable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PARAMTABLE_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Empty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0x3ED2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    ::System::Boolean get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PARAMTABLE_GET_EMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PARAMTABLE_GET_EMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3ED2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PARAMTABLE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PARAMTABLE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dump = ::Newtonsoft::Json::Linq::JObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Dump { static constexpr ::std::uintptr_t rva = 0x3ED21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dump"; using Fn = Fn_Dump; };
    ::Newtonsoft::Json::Linq::JObject* Dump(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PARAMTABLE_DUMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PARAMTABLE_DUMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OutputAsDiff = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_OutputAsDiff { static constexpr ::std::uintptr_t rva = 0x3ED2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutputAsDiff"; using Fn = Fn_OutputAsDiff; };
    ::Newtonsoft::Json::Linq::JToken* OutputAsDiff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PARAMTABLE_OUTPUTASDIFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PARAMTABLE_OUTPUTASDIFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3ED2210u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PARAMTABLE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PARAMTABLE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Diff = ::System::Void (*)(void*, ::RPG::CustomRP::ParamTable*, ::RPG::CustomRP::ParamTable*, ::RPG::CustomRP::ParamTable*, const ::MethodInfo*);
    struct Hook_Diff { static constexpr ::std::uintptr_t rva = 0x3ED2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Diff"; using Fn = Fn_Diff; };
    ::System::Void Diff(::RPG::CustomRP::ParamTable* a1, ::RPG::CustomRP::ParamTable* a2, ::RPG::CustomRP::ParamTable* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PARAMTABLE_DIFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::ParamTable*, ::RPG::CustomRP::ParamTable*, ::RPG::CustomRP::ParamTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PARAMTABLE_DIFF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParamTable) == 0x8, "ParamTable size mismatch");
static_assert(offsetof(ParamTable, m_Params) == 0x0, "ParamTable.m_Params offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
