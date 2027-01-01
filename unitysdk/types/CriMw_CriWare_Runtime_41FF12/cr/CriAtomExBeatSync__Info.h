#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXBEATSYNC_INFO_GET_LABEL_OFFSET UNITYSDK_OFFSET(0x3086ED0)

namespace CriWare {
namespace offsets {
struct CriAtomExBeatSync__Info_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41634u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playerHn = 0x0u;
    static constexpr ::std::size_t kField_playbackId = 0x8u;
    static constexpr ::std::size_t kField_barCount = 0xCu;
    static constexpr ::std::size_t kField_beatCount = 0x10u;
    static constexpr ::std::size_t kField_beatProgress = 0x14u;
    static constexpr ::std::size_t kField_bpm = 0x18u;
    static constexpr ::std::size_t kField_offset = 0x1Cu;
    static constexpr ::std::size_t kField_numBeats = 0x20u;
    static constexpr ::std::size_t kField_labelPtr = 0x28u;
    static constexpr ::std::uintptr_t kRva_get_label = 0x3086ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExBeatSync__Info_TypeDefinitionIndex = 41634u;
#pragma pack(push, 1)
struct CriAtomExBeatSync__Info {
    ::System::IntPtr playerHn; // 0x0
    ::System::UInt32 playbackId; // 0x8
    ::System::UInt32 barCount; // 0xC
    ::System::UInt32 beatCount; // 0x10
    ::System::Single beatProgress; // 0x14
    ::System::Single bpm; // 0x18
    ::System::Int32 offset; // 0x1C
    ::System::UInt32 numBeats; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::IntPtr labelPtr; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_label = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_label { static constexpr ::std::uintptr_t rva = 0x3086ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_label"; using Fn = Fn_get_label; };
    ::System::String* get_label(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXBEATSYNC_INFO_GET_LABEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXBEATSYNC_INFO_GET_LABEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExBeatSync__Info) == 0x30, "CriAtomExBeatSync__Info size mismatch");
static_assert(offsetof(CriAtomExBeatSync__Info, playerHn) == 0x0, "CriAtomExBeatSync__Info.playerHn offset mismatch");
static_assert(offsetof(CriAtomExBeatSync__Info, playbackId) == 0x8, "CriAtomExBeatSync__Info.playbackId offset mismatch");
static_assert(offsetof(CriAtomExBeatSync__Info, barCount) == 0xC, "CriAtomExBeatSync__Info.barCount offset mismatch");
static_assert(offsetof(CriAtomExBeatSync__Info, beatCount) == 0x10, "CriAtomExBeatSync__Info.beatCount offset mismatch");
static_assert(offsetof(CriAtomExBeatSync__Info, beatProgress) == 0x14, "CriAtomExBeatSync__Info.beatProgress offset mismatch");
static_assert(offsetof(CriAtomExBeatSync__Info, bpm) == 0x18, "CriAtomExBeatSync__Info.bpm offset mismatch");
static_assert(offsetof(CriAtomExBeatSync__Info, offset) == 0x1C, "CriAtomExBeatSync__Info.offset offset mismatch");
static_assert(offsetof(CriAtomExBeatSync__Info, numBeats) == 0x20, "CriAtomExBeatSync__Info.numBeats offset mismatch");
static_assert(offsetof(CriAtomExBeatSync__Info, labelPtr) == 0x28, "CriAtomExBeatSync__Info.labelPtr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
