#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__SoundRendererType.h"

#define CRIWARE_CRIATOMEXAUXIN_CONFIG_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x17E25EC0)

namespace CriWare {
namespace offsets {
struct CriAtomExAuxIn__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41673u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maxChannels = 0x0u;
    static constexpr ::std::size_t kField_maxSamplingRate = 0x4u;
    static constexpr ::std::size_t kField_soundRendererType = 0x8u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x17E25EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAuxIn__Config_TypeDefinitionIndex = 41673u;
#pragma pack(push, 1)
struct CriAtomExAuxIn__Config {
    ::System::Int32 maxChannels; // 0x0
    ::System::Int32 maxSamplingRate; // 0x4
    ::CriWare::CriAtomEx__SoundRendererType soundRendererType; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Default = ::CriWare::CriAtomExAuxIn__Config (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x17E25EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::CriWare::CriAtomExAuxIn__Config get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXAUXIN_CONFIG_GET_DEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAuxIn__Config (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXAUXIN_CONFIG_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAuxIn__Config) == 0xC, "CriAtomExAuxIn__Config size mismatch");
static_assert(offsetof(CriAtomExAuxIn__Config, maxChannels) == 0x0, "CriAtomExAuxIn__Config.maxChannels offset mismatch");
static_assert(offsetof(CriAtomExAuxIn__Config, maxSamplingRate) == 0x4, "CriAtomExAuxIn__Config.maxSamplingRate offset mismatch");
static_assert(offsetof(CriAtomExAuxIn__Config, soundRendererType) == 0x8, "CriAtomExAuxIn__Config.soundRendererType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
