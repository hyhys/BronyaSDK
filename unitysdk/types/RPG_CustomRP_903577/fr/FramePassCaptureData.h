#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_FRAMEPASSCAPTUREDATA_LOADIMAGE_OFFSET UNITYSDK_OFFSET(0x3ED16F0)
#define RPG_CUSTOMRP_FRAMEPASSCAPTUREDATA_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x3ED1740)
#define RPG_CUSTOMRP_FRAMEPASSCAPTUREDATA_DIFF_OFFSET UNITYSDK_OFFSET(0x3ED1760)
#define RPG_CUSTOMRP_FRAMEPASSCAPTUREDATA_OUTPUTASDIFF_OFFSET UNITYSDK_OFFSET(0x3ED1770)

namespace RPG::CustomRP {
namespace offsets {
struct FramePassCaptureData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39206u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_drawcalls = 0x0u;
    static constexpr ::std::size_t kField_imgData = 0x8u;
    static constexpr ::std::size_t kField_img = 0x10u;
    static constexpr ::std::uintptr_t kRva_LoadImage_ = 0x3ED16F0u;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0x3ED1740u;
    static constexpr ::std::uintptr_t kRva_Diff = 0x3ED1760u;
    static constexpr ::std::uintptr_t kRva_OutputAsDiff = 0x3ED1770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FramePassCaptureData_TypeDefinitionIndex = 39206u;
#pragma pack(push, 1)
struct FramePassCaptureData {
    ::Il2CppList<::RPG::CustomRP::DrawCallParams>* drawcalls; // 0x0
    ::Il2CppArray<::System::Byte>* imgData; // 0x8
    ::System::String* img; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LoadImage_ = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_LoadImage_ { static constexpr ::std::uintptr_t rva = 0x3ED16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadImage"; using Fn = Fn_LoadImage_; };
    ::UnityEngine::Texture2D* LoadImage_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTUREDATA_LOADIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTUREDATA_LOADIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Empty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0x3ED1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    ::System::Boolean get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTUREDATA_GET_EMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTUREDATA_GET_EMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Diff = ::System::Void (*)(void*, ::RPG::CustomRP::FramePassCaptureData*, ::RPG::CustomRP::FramePassCaptureData*, ::RPG::CustomRP::FramePassCaptureData*, const ::MethodInfo*);
    struct Hook_Diff { static constexpr ::std::uintptr_t rva = 0x3ED1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Diff"; using Fn = Fn_Diff; };
    ::System::Void Diff(::RPG::CustomRP::FramePassCaptureData* a1, ::RPG::CustomRP::FramePassCaptureData* a2, ::RPG::CustomRP::FramePassCaptureData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTUREDATA_DIFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::FramePassCaptureData*, ::RPG::CustomRP::FramePassCaptureData*, ::RPG::CustomRP::FramePassCaptureData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTUREDATA_DIFF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OutputAsDiff = ::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*);
    struct Hook_OutputAsDiff { static constexpr ::std::uintptr_t rva = 0x3ED1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutputAsDiff"; using Fn = Fn_OutputAsDiff; };
    ::Newtonsoft::Json::Linq::JToken* OutputAsDiff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_FRAMEPASSCAPTUREDATA_OUTPUTASDIFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_FRAMEPASSCAPTUREDATA_OUTPUTASDIFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FramePassCaptureData) == 0x18, "FramePassCaptureData size mismatch");
static_assert(offsetof(FramePassCaptureData, drawcalls) == 0x0, "FramePassCaptureData.drawcalls offset mismatch");
static_assert(offsetof(FramePassCaptureData, imgData) == 0x8, "FramePassCaptureData.imgData offset mismatch");
static_assert(offsetof(FramePassCaptureData, img) == 0x10, "FramePassCaptureData.img offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
