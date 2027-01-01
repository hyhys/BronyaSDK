#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/fr/FramePassCaptureData.h"
#include "unitysdk/types/RPG_CustomRP_903577/ma/MaterialParams.h"

#define RPG_CUSTOMRP_QACAPTUREDATA_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x3ED2430)
#define RPG_CUSTOMRP_QACAPTUREDATA_UNSERIALIZE_OFFSET UNITYSDK_OFFSET(0x1EC4B310)
#define RPG_CUSTOMRP_QACAPTUREDATA_DIFF_OFFSET UNITYSDK_OFFSET(0x3ED2480)
#define RPG_CUSTOMRP_QACAPTUREDATA_OUTPUTASDIFF_OFFSET UNITYSDK_OFFSET(0x3ED24E0)

namespace RPG::CustomRP {
namespace offsets {
struct QACaptureData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39207u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reflection_probe_pass_data = 0x0u;
    static constexpr ::std::size_t kField_global_params = 0x18u;
    static constexpr ::std::size_t kField_tex_reflection_probe_pass = 0x28u;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0x3ED2430u;
    static constexpr ::std::uintptr_t kRva_Unserialize = 0x1EC4B310u;
    static constexpr ::std::uintptr_t kRva_Diff = 0x3ED2480u;
    static constexpr ::std::uintptr_t kRva_OutputAsDiff = 0x3ED24E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QACaptureData_TypeDefinitionIndex = 39207u;
#pragma pack(push, 1)
struct QACaptureData {
    ::RPG::CustomRP::FramePassCaptureData reflection_probe_pass_data; // 0x0
    ::RPG::CustomRP::MaterialParams global_params; // 0x18
    ::UnityEngine::Texture2D* tex_reflection_probe_pass; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Empty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0x3ED2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    ::System::Boolean get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_QACAPTUREDATA_GET_EMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_QACAPTUREDATA_GET_EMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Unserialize = ::RPG::CustomRP::QACaptureData (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Unserialize { static constexpr ::std::uintptr_t rva = 0x1EC4B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unserialize"; using Fn = Fn_Unserialize; };
    static ::RPG::CustomRP::QACaptureData Unserialize(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_QACAPTUREDATA_UNSERIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::QACaptureData (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_QACAPTUREDATA_UNSERIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Diff = ::System::Void (*)(void*, ::RPG::CustomRP::QACaptureData*, ::RPG::CustomRP::QACaptureData*, ::RPG::CustomRP::QACaptureData*, const ::MethodInfo*);
    struct Hook_Diff { static constexpr ::std::uintptr_t rva = 0x3ED2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Diff"; using Fn = Fn_Diff; };
    ::System::Void Diff(::RPG::CustomRP::QACaptureData* a1, ::RPG::CustomRP::QACaptureData* a2, ::RPG::CustomRP::QACaptureData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_QACAPTUREDATA_DIFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::QACaptureData*, ::RPG::CustomRP::QACaptureData*, ::RPG::CustomRP::QACaptureData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_QACAPTUREDATA_DIFF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OutputAsDiff = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_OutputAsDiff { static constexpr ::std::uintptr_t rva = 0x3ED24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutputAsDiff"; using Fn = Fn_OutputAsDiff; };
    ::Newtonsoft::Json::Linq::JToken* OutputAsDiff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_QACAPTUREDATA_OUTPUTASDIFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_QACAPTUREDATA_OUTPUTASDIFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QACaptureData) == 0x30, "QACaptureData size mismatch");
static_assert(offsetof(QACaptureData, reflection_probe_pass_data) == 0x0, "QACaptureData.reflection_probe_pass_data offset mismatch");
static_assert(offsetof(QACaptureData, global_params) == 0x18, "QACaptureData.global_params offset mismatch");
static_assert(offsetof(QACaptureData, tex_reflection_probe_pass) == 0x28, "QACaptureData.tex_reflection_probe_pass offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
