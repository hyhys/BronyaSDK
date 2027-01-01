#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExAsrRack__StreamType.h"

#define CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGANDROID_ISSUPPORTEDPLATFORM_OFFSET UNITYSDK_OFFSET(0x3086EC0)
#define CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGANDROID_DEFAULT_OFFSET UNITYSDK_OFFSET(0x17E25CA0)

namespace CriWare {
namespace offsets {
struct CriAtomExAsrRack__PlatformConfigAndroid_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41547u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_streamType = 0x0u;
    static constexpr ::std::size_t kField_enableSpatialAudio = 0x4u;
    static constexpr ::std::uintptr_t kRva_IsSupportedPlatform = 0x3086EC0u;
    static constexpr int kSlot_IsSupportedPlatform = 4;
    static constexpr ::std::uintptr_t kRva_Default = 0x17E25CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAsrRack__PlatformConfigAndroid_TypeDefinitionIndex = 41547u;
#pragma pack(push, 1)
struct CriAtomExAsrRack__PlatformConfigAndroid {
    ::CriWare::CriAtomExAsrRack__StreamType streamType; // 0x0
    ::System::Boolean enableSpatialAudio; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsSupportedPlatform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSupportedPlatform { static constexpr ::std::uintptr_t rva = 0x3086EC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsSupportedPlatform"; using Fn = Fn_IsSupportedPlatform; };
    ::System::Boolean IsSupportedPlatform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGANDROID_ISSUPPORTEDPLATFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGANDROID_ISSUPPORTEDPLATFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSupportedPlatform() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Default = ::CriWare::CriAtomExAsrRack__PlatformConfigAndroid (*)(const ::MethodInfo*);
    struct Hook_Default { static constexpr ::std::uintptr_t rva = 0x17E25CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Default"; using Fn = Fn_Default; };
    static ::CriWare::CriAtomExAsrRack__PlatformConfigAndroid Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGANDROID_DEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExAsrRack__PlatformConfigAndroid (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXASRRACK_PLATFORMCONFIGANDROID_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAsrRack__PlatformConfigAndroid) == 0x8, "CriAtomExAsrRack__PlatformConfigAndroid size mismatch");
static_assert(offsetof(CriAtomExAsrRack__PlatformConfigAndroid, streamType) == 0x0, "CriAtomExAsrRack__PlatformConfigAndroid.streamType offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__PlatformConfigAndroid, enableSpatialAudio) == 0x4, "CriAtomExAsrRack__PlatformConfigAndroid.enableSpatialAudio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
