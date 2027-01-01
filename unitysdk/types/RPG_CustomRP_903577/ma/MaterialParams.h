#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/pa/ParamTable.h"

#define RPG_CUSTOMRP_MATERIALPARAMS_NEW_OFFSET UNITYSDK_OFFSET(0x1EC46420)
#define RPG_CUSTOMRP_MATERIALPARAMS_CLEAR_OFFSET UNITYSDK_OFFSET(0x3ED1ED0)
#define RPG_CUSTOMRP_MATERIALPARAMS_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x3ED1F90)
#define RPG_CUSTOMRP_MATERIALPARAMS_DIFF_OFFSET UNITYSDK_OFFSET(0x3ED1FD0)
#define RPG_CUSTOMRP_MATERIALPARAMS_OUTPUTASDIFF_OFFSET UNITYSDK_OFFSET(0x3ED2020)

namespace RPG::CustomRP {
namespace offsets {
struct MaterialParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39519u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_param = 0x0u;
    static constexpr ::std::size_t kField_keywords = 0x8u;
    static constexpr ::std::uintptr_t kRva_New = 0x1EC46420u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3ED1ED0u;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0x3ED1F90u;
    static constexpr ::std::uintptr_t kRva_Diff = 0x3ED1FD0u;
    static constexpr ::std::uintptr_t kRva_OutputAsDiff = 0x3ED2020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialParams_TypeDefinitionIndex = 39519u;
#pragma pack(push, 1)
struct MaterialParams {
    ::RPG::CustomRP::ParamTable param; // 0x0
    ::Il2CppObject* keywords; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_New = ::RPG::CustomRP::MaterialParams (*)(const ::MethodInfo*);
    struct Hook_New { static constexpr ::std::uintptr_t rva = 0x1EC46420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "New"; using Fn = Fn_New; };
    static ::RPG::CustomRP::MaterialParams New(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MATERIALPARAMS_NEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::MaterialParams (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MATERIALPARAMS_NEW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3ED1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MATERIALPARAMS_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MATERIALPARAMS_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Empty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0x3ED1F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    ::System::Boolean get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MATERIALPARAMS_GET_EMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MATERIALPARAMS_GET_EMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Diff = ::System::Void (*)(void*, ::RPG::CustomRP::MaterialParams*, ::RPG::CustomRP::MaterialParams*, ::RPG::CustomRP::MaterialParams*, const ::MethodInfo*);
    struct Hook_Diff { static constexpr ::std::uintptr_t rva = 0x3ED1FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Diff"; using Fn = Fn_Diff; };
    ::System::Void Diff(::RPG::CustomRP::MaterialParams* a1, ::RPG::CustomRP::MaterialParams* a2, ::RPG::CustomRP::MaterialParams* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MATERIALPARAMS_DIFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::MaterialParams*, ::RPG::CustomRP::MaterialParams*, ::RPG::CustomRP::MaterialParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MATERIALPARAMS_DIFF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OutputAsDiff = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_OutputAsDiff { static constexpr ::std::uintptr_t rva = 0x3ED2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutputAsDiff"; using Fn = Fn_OutputAsDiff; };
    ::Newtonsoft::Json::Linq::JToken* OutputAsDiff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MATERIALPARAMS_OUTPUTASDIFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MATERIALPARAMS_OUTPUTASDIFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialParams) == 0x10, "MaterialParams size mismatch");
static_assert(offsetof(MaterialParams, param) == 0x0, "MaterialParams.param offset mismatch");
static_assert(offsetof(MaterialParams, keywords) == 0x8, "MaterialParams.keywords offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
