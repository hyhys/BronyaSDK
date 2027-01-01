#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/pa/ParamTable.h"

#define RPG_CUSTOMRP_DRAWCALLPARAMS_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x3ED15D0)
#define RPG_CUSTOMRP_DRAWCALLPARAMS_DIFFKEYWORDS_OFFSET UNITYSDK_OFFSET(0x1EC3D3B0)
#define RPG_CUSTOMRP_DRAWCALLPARAMS_DIFF_OFFSET UNITYSDK_OFFSET(0x3ED1610)
#define RPG_CUSTOMRP_DRAWCALLPARAMS_OUTPUTASDIFF_OFFSET UNITYSDK_OFFSET(0x3ED1670)

namespace RPG::CustomRP {
namespace offsets {
struct DrawCallParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39518u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_param = 0x8u;
    static constexpr ::std::size_t kField_keywords = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0x3ED15D0u;
    static constexpr ::std::uintptr_t kRva_DiffKeywords = 0x1EC3D3B0u;
    static constexpr ::std::uintptr_t kRva_Diff = 0x3ED1610u;
    static constexpr ::std::uintptr_t kRva_OutputAsDiff = 0x3ED1670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrawCallParams_TypeDefinitionIndex = 39518u;
#pragma pack(push, 1)
struct DrawCallParams {
    ::System::String* name; // 0x0
    ::RPG::CustomRP::ParamTable param; // 0x8
    ::Il2CppObject* keywords; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Empty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0x3ED15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    ::System::Boolean get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DRAWCALLPARAMS_GET_EMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DRAWCALLPARAMS_GET_EMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DiffKeywords = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_DiffKeywords { static constexpr ::std::uintptr_t rva = 0x1EC3D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiffKeywords"; using Fn = Fn_DiffKeywords; };
    static ::System::Void DiffKeywords(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject** a3, ::Il2CppObject** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DRAWCALLPARAMS_DIFFKEYWORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DRAWCALLPARAMS_DIFFKEYWORDS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Diff = ::System::Void (*)(void*, ::RPG::CustomRP::DrawCallParams*, ::RPG::CustomRP::DrawCallParams*, ::RPG::CustomRP::DrawCallParams*, const ::MethodInfo*);
    struct Hook_Diff { static constexpr ::std::uintptr_t rva = 0x3ED1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Diff"; using Fn = Fn_Diff; };
    ::System::Void Diff(::RPG::CustomRP::DrawCallParams* a1, ::RPG::CustomRP::DrawCallParams* a2, ::RPG::CustomRP::DrawCallParams* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DRAWCALLPARAMS_DIFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::DrawCallParams*, ::RPG::CustomRP::DrawCallParams*, ::RPG::CustomRP::DrawCallParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DRAWCALLPARAMS_DIFF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OutputAsDiff = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_OutputAsDiff { static constexpr ::std::uintptr_t rva = 0x3ED1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutputAsDiff"; using Fn = Fn_OutputAsDiff; };
    ::Newtonsoft::Json::Linq::JToken* OutputAsDiff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DRAWCALLPARAMS_OUTPUTASDIFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DRAWCALLPARAMS_OUTPUTASDIFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrawCallParams) == 0x18, "DrawCallParams size mismatch");
static_assert(offsetof(DrawCallParams, name) == 0x0, "DrawCallParams.name offset mismatch");
static_assert(offsetof(DrawCallParams, param) == 0x8, "DrawCallParams.param offset mismatch");
static_assert(offsetof(DrawCallParams, keywords) == 0x10, "DrawCallParams.keywords offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
