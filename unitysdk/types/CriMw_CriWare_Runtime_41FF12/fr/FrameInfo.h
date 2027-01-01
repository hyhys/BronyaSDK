#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/al/AlphaType.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/co/ColorSpaceConversionType.h"

#define CRIWARE_CRIMANA_FRAMEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x17E5A540)

namespace CriWare::CriMana {
namespace offsets {
struct FrameInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41844u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_frameNo = 0x10u;
    static constexpr ::std::size_t kField_frameNoPerFile = 0x14u;
    static constexpr ::std::size_t kField_width = 0x18u;
    static constexpr ::std::size_t kField_height = 0x1Cu;
    static constexpr ::std::size_t kField_dispWidth = 0x20u;
    static constexpr ::std::size_t kField_dispHeight = 0x24u;
    static constexpr ::std::size_t kField_numImages = 0x28u;
    static constexpr ::std::size_t kField_framerateN = 0x2Cu;
    static constexpr ::std::size_t kField_framerateD = 0x30u;
    static constexpr ::std::size_t kField__reserved1 = 0x34u;
    static constexpr ::std::size_t kField_time_ = 0x38u;
    static constexpr ::std::size_t kField_tunit = 0x40u;
    static constexpr ::std::size_t kField_cntConcatenatedMovie = 0x48u;
    static constexpr ::std::size_t kField_alphaType = 0x4Cu;
    static constexpr ::std::size_t kField_cntSkippedFrames = 0x50u;
    static constexpr ::std::size_t kField_totalFramesPerFile = 0x54u;
    static constexpr ::std::size_t kField_colorConv = 0x58u;
    static constexpr ::std::size_t kField_padding = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E5A540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FrameInfo_TypeDefinitionIndex = 41844u;
#pragma pack(push, 1)
class FrameInfo : public ::Il2CppObject {
public:
    ::System::Int32 frameNo; // 0x10
    ::System::Int32 frameNoPerFile; // 0x14
    ::System::UInt32 width; // 0x18
    ::System::UInt32 height; // 0x1C
    ::System::UInt32 dispWidth; // 0x20
    ::System::UInt32 dispHeight; // 0x24
    ::System::UInt32 numImages; // 0x28
    ::System::UInt32 framerateN; // 0x2C
    ::System::UInt32 framerateD; // 0x30
    ::System::UInt32 _reserved1; // 0x34
    ::System::UInt64 time_; // 0x38
    ::System::UInt64 tunit; // 0x40
    ::System::UInt32 cntConcatenatedMovie; // 0x48
    ::CriWare::CriMana::AlphaType alphaType; // 0x4C
    ::System::UInt32 cntSkippedFrames; // 0x50
    ::System::UInt32 totalFramesPerFile; // 0x54
    ::CriWare::CriMana::ColorSpaceConversionType colorConv; // 0x58
    ::System::Int32 padding; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E5A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_FRAMEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_FRAMEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FrameInfo) == 0x60, "FrameInfo size mismatch");
static_assert(offsetof(FrameInfo, frameNo) == 0x10, "FrameInfo.frameNo offset mismatch");
static_assert(offsetof(FrameInfo, frameNoPerFile) == 0x14, "FrameInfo.frameNoPerFile offset mismatch");
static_assert(offsetof(FrameInfo, width) == 0x18, "FrameInfo.width offset mismatch");
static_assert(offsetof(FrameInfo, height) == 0x1C, "FrameInfo.height offset mismatch");
static_assert(offsetof(FrameInfo, dispWidth) == 0x20, "FrameInfo.dispWidth offset mismatch");
static_assert(offsetof(FrameInfo, dispHeight) == 0x24, "FrameInfo.dispHeight offset mismatch");
static_assert(offsetof(FrameInfo, numImages) == 0x28, "FrameInfo.numImages offset mismatch");
static_assert(offsetof(FrameInfo, framerateN) == 0x2C, "FrameInfo.framerateN offset mismatch");
static_assert(offsetof(FrameInfo, framerateD) == 0x30, "FrameInfo.framerateD offset mismatch");
static_assert(offsetof(FrameInfo, _reserved1) == 0x34, "FrameInfo._reserved1 offset mismatch");
static_assert(offsetof(FrameInfo, time_) == 0x38, "FrameInfo.time_ offset mismatch");
static_assert(offsetof(FrameInfo, tunit) == 0x40, "FrameInfo.tunit offset mismatch");
static_assert(offsetof(FrameInfo, cntConcatenatedMovie) == 0x48, "FrameInfo.cntConcatenatedMovie offset mismatch");
static_assert(offsetof(FrameInfo, alphaType) == 0x4C, "FrameInfo.alphaType offset mismatch");
static_assert(offsetof(FrameInfo, cntSkippedFrames) == 0x50, "FrameInfo.cntSkippedFrames offset mismatch");
static_assert(offsetof(FrameInfo, totalFramesPerFile) == 0x54, "FrameInfo.totalFramesPerFile offset mismatch");
static_assert(offsetof(FrameInfo, colorConv) == 0x58, "FrameInfo.colorConv offset mismatch");
static_assert(offsetof(FrameInfo, padding) == 0x5C, "FrameInfo.padding offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare::CriMana
