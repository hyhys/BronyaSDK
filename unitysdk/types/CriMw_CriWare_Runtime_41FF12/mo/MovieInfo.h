#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/co/CodecType.h"

#define CRIWARE_CRIMANA_MOVIEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x17E5C3F0)
#define CRIWARE_CRIMANA_MOVIEINFO_GET_HASALPHA_OFFSET UNITYSDK_OFFSET(0x17E5B710)
#define CRIWARE_CRIMANA_MOVIEINFO_SET_HASALPHA_OFFSET UNITYSDK_OFFSET(0x17E5C3E0)

namespace CriWare::CriMana {
namespace offsets {
struct MovieInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41843u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__reserved1 = 0x10u;
    static constexpr ::std::size_t kField_numAlphaStreams = 0x14u;
    static constexpr ::std::size_t kField_width = 0x18u;
    static constexpr ::std::size_t kField_height = 0x1Cu;
    static constexpr ::std::size_t kField_dispWidth = 0x20u;
    static constexpr ::std::size_t kField_dispHeight = 0x24u;
    static constexpr ::std::size_t kField_framerateN = 0x28u;
    static constexpr ::std::size_t kField_framerateD = 0x2Cu;
    static constexpr ::std::size_t kField_totalFrames = 0x30u;
    static constexpr ::std::size_t kField_codecType = 0x34u;
    static constexpr ::std::size_t kField_alphaCodecType = 0x38u;
    static constexpr ::std::size_t kField_numAudioStreams = 0x3Cu;
    static constexpr ::std::size_t kField_audioPrm = 0x40u;
    static constexpr ::std::size_t kField_numSubtitleChannels = 0x48u;
    static constexpr ::std::size_t kField_maxSubtitleSize = 0x4Cu;
    static constexpr ::std::size_t kField_maxChunkSize = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E5C3F0u;
    static constexpr ::std::uintptr_t kRva_get_hasAlpha = 0x17E5B710u;
    static constexpr ::std::uintptr_t kRva_set_hasAlpha = 0x17E5C3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieInfo_TypeDefinitionIndex = 41843u;
#pragma pack(push, 1)
class MovieInfo : public ::Il2CppObject {
public:
    ::System::UInt32 _reserved1; // 0x10
    ::System::UInt32 numAlphaStreams; // 0x14
    ::System::UInt32 width; // 0x18
    ::System::UInt32 height; // 0x1C
    ::System::UInt32 dispWidth; // 0x20
    ::System::UInt32 dispHeight; // 0x24
    ::System::UInt32 framerateN; // 0x28
    ::System::UInt32 framerateD; // 0x2C
    ::System::UInt32 totalFrames; // 0x30
    ::CriWare::CriMana::CodecType codecType; // 0x34
    ::CriWare::CriMana::CodecType alphaCodecType; // 0x38
    ::System::UInt32 numAudioStreams; // 0x3C
    ::Il2CppArray<::CriWare::CriMana::AudioInfo>* audioPrm; // 0x40
    ::System::UInt32 numSubtitleChannels; // 0x48
    ::System::UInt32 maxSubtitleSize; // 0x4C
    ::System::UInt32 maxChunkSize; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E5C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_MOVIEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_MOVIEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasAlpha = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasAlpha { static constexpr ::std::uintptr_t rva = 0x17E5B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasAlpha"; using Fn = Fn_get_hasAlpha; };
    ::System::Boolean get_hasAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_MOVIEINFO_GET_HASALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_MOVIEINFO_GET_HASALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasAlpha = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hasAlpha { static constexpr ::std::uintptr_t rva = 0x17E5C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasAlpha"; using Fn = Fn_set_hasAlpha; };
    ::System::Void set_hasAlpha(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_MOVIEINFO_SET_HASALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_MOVIEINFO_SET_HASALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieInfo) == 0x58, "MovieInfo size mismatch");
static_assert(offsetof(MovieInfo, _reserved1) == 0x10, "MovieInfo._reserved1 offset mismatch");
static_assert(offsetof(MovieInfo, numAlphaStreams) == 0x14, "MovieInfo.numAlphaStreams offset mismatch");
static_assert(offsetof(MovieInfo, width) == 0x18, "MovieInfo.width offset mismatch");
static_assert(offsetof(MovieInfo, height) == 0x1C, "MovieInfo.height offset mismatch");
static_assert(offsetof(MovieInfo, dispWidth) == 0x20, "MovieInfo.dispWidth offset mismatch");
static_assert(offsetof(MovieInfo, dispHeight) == 0x24, "MovieInfo.dispHeight offset mismatch");
static_assert(offsetof(MovieInfo, framerateN) == 0x28, "MovieInfo.framerateN offset mismatch");
static_assert(offsetof(MovieInfo, framerateD) == 0x2C, "MovieInfo.framerateD offset mismatch");
static_assert(offsetof(MovieInfo, totalFrames) == 0x30, "MovieInfo.totalFrames offset mismatch");
static_assert(offsetof(MovieInfo, codecType) == 0x34, "MovieInfo.codecType offset mismatch");
static_assert(offsetof(MovieInfo, alphaCodecType) == 0x38, "MovieInfo.alphaCodecType offset mismatch");
static_assert(offsetof(MovieInfo, numAudioStreams) == 0x3C, "MovieInfo.numAudioStreams offset mismatch");
static_assert(offsetof(MovieInfo, audioPrm) == 0x40, "MovieInfo.audioPrm offset mismatch");
static_assert(offsetof(MovieInfo, numSubtitleChannels) == 0x48, "MovieInfo.numSubtitleChannels offset mismatch");
static_assert(offsetof(MovieInfo, maxSubtitleSize) == 0x4C, "MovieInfo.maxSubtitleSize offset mismatch");
static_assert(offsetof(MovieInfo, maxChunkSize) == 0x50, "MovieInfo.maxChunkSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare::CriMana
