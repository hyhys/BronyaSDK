#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__VoiceAllocationMethod.h"

#define CRIWARE_CRIATOMEXPLAYER_CONFIG_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x17E32A00)

namespace CriWare {
namespace offsets {
struct CriAtomExPlayer__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41691u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_voiceAllocationMethod = 0x0u;
    static constexpr ::std::size_t kField_maxPathStrings = 0x4u;
    static constexpr ::std::size_t kField_maxPath = 0x8u;
    static constexpr ::std::size_t kField_maxAisacs = 0xCu;
    static constexpr ::std::size_t kField_updatesTime = 0x10u;
    static constexpr ::std::size_t kField_enableAudioSyncedTimer = 0x11u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x17E32A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExPlayer__Config_TypeDefinitionIndex = 41691u;
#pragma pack(push, 1)
struct CriAtomExPlayer__Config {
    ::CriWare::CriAtomEx__VoiceAllocationMethod voiceAllocationMethod; // 0x0
    ::System::Int32 maxPathStrings; // 0x4
    ::System::Int32 maxPath; // 0x8
    ::System::Int32 maxAisacs; // 0xC
    ::System::Boolean updatesTime; // 0x10
    ::System::Boolean enableAudioSyncedTimer; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Default = ::CriWare::CriAtomExPlayer__Config (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x17E32A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::CriWare::CriAtomExPlayer__Config get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXPLAYER_CONFIG_GET_DEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExPlayer__Config (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXPLAYER_CONFIG_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExPlayer__Config) == 0x14, "CriAtomExPlayer__Config size mismatch");
static_assert(offsetof(CriAtomExPlayer__Config, voiceAllocationMethod) == 0x0, "CriAtomExPlayer__Config.voiceAllocationMethod offset mismatch");
static_assert(offsetof(CriAtomExPlayer__Config, maxPathStrings) == 0x4, "CriAtomExPlayer__Config.maxPathStrings offset mismatch");
static_assert(offsetof(CriAtomExPlayer__Config, maxPath) == 0x8, "CriAtomExPlayer__Config.maxPath offset mismatch");
static_assert(offsetof(CriAtomExPlayer__Config, maxAisacs) == 0xC, "CriAtomExPlayer__Config.maxAisacs offset mismatch");
static_assert(offsetof(CriAtomExPlayer__Config, updatesTime) == 0x10, "CriAtomExPlayer__Config.updatesTime offset mismatch");
static_assert(offsetof(CriAtomExPlayer__Config, enableAudioSyncedTimer) == 0x11, "CriAtomExPlayer__Config.enableAudioSyncedTimer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
