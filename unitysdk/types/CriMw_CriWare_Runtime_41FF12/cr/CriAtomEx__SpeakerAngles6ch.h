#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEX_SPEAKERANGLES6CH_DEFAULT_OFFSET UNITYSDK_OFFSET(0x17E10F30)

namespace CriWare {
namespace offsets {
struct CriAtomEx__SpeakerAngles6ch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41595u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_frontLeft = 0x0u;
    static constexpr ::std::size_t kField_frontRight = 0x4u;
    static constexpr ::std::size_t kField_frontCenter = 0x8u;
    static constexpr ::std::size_t kField_lowFrequency = 0xCu;
    static constexpr ::std::size_t kField_surroundLeft = 0x10u;
    static constexpr ::std::size_t kField_surroundRight = 0x14u;
    static constexpr ::std::uintptr_t kRva_Default = 0x17E10F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx__SpeakerAngles6ch_TypeDefinitionIndex = 41595u;
#pragma pack(push, 1)
struct CriAtomEx__SpeakerAngles6ch {
    ::System::Single frontLeft; // 0x0
    ::System::Single frontRight; // 0x4
    ::System::Single frontCenter; // 0x8
    ::System::Single lowFrequency; // 0xC
    ::System::Single surroundLeft; // 0x10
    ::System::Single surroundRight; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Default = ::CriWare::CriAtomEx__SpeakerAngles6ch (*)(const ::MethodInfo*);
    struct Hook_Default { static constexpr ::std::uintptr_t rva = 0x17E10F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Default"; using Fn = Fn_Default; };
    static ::CriWare::CriAtomEx__SpeakerAngles6ch Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_SPEAKERANGLES6CH_DEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomEx__SpeakerAngles6ch (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_SPEAKERANGLES6CH_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx__SpeakerAngles6ch) == 0x18, "CriAtomEx__SpeakerAngles6ch size mismatch");
static_assert(offsetof(CriAtomEx__SpeakerAngles6ch, frontLeft) == 0x0, "CriAtomEx__SpeakerAngles6ch.frontLeft offset mismatch");
static_assert(offsetof(CriAtomEx__SpeakerAngles6ch, frontRight) == 0x4, "CriAtomEx__SpeakerAngles6ch.frontRight offset mismatch");
static_assert(offsetof(CriAtomEx__SpeakerAngles6ch, frontCenter) == 0x8, "CriAtomEx__SpeakerAngles6ch.frontCenter offset mismatch");
static_assert(offsetof(CriAtomEx__SpeakerAngles6ch, lowFrequency) == 0xC, "CriAtomEx__SpeakerAngles6ch.lowFrequency offset mismatch");
static_assert(offsetof(CriAtomEx__SpeakerAngles6ch, surroundLeft) == 0x10, "CriAtomEx__SpeakerAngles6ch.surroundLeft offset mismatch");
static_assert(offsetof(CriAtomEx__SpeakerAngles6ch, surroundRight) == 0x14, "CriAtomEx__SpeakerAngles6ch.surroundRight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
