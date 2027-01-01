#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CRPVOLUMETRICFOGSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xDB68850)

namespace RPG::Client {
namespace offsets {
struct CRPVolumetricFogSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71081u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_PixelsPerCell = 0x14u;
    static constexpr ::std::size_t kField_DepthSlices = 0x18u;
    static constexpr ::std::size_t kField_Max3DTextureWidth = 0x1Cu;
    static constexpr ::std::size_t kField_Max3DTextureHeight = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB68850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPVolumetricFogSettings_TypeDefinitionIndex = 71081u;
#pragma pack(push, 1)
class CRPVolumetricFogSettings : public ::Il2CppObject {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 PixelsPerCell; // 0x14
    ::System::Int32 DepthSlices; // 0x18
    ::System::Int32 Max3DTextureWidth; // 0x1C
    ::System::Int32 Max3DTextureHeight; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB68850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPVOLUMETRICFOGSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPVOLUMETRICFOGSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPVolumetricFogSettings) == 0x28, "CRPVolumetricFogSettings size mismatch");
static_assert(offsetof(CRPVolumetricFogSettings, Enable) == 0x10, "CRPVolumetricFogSettings.Enable offset mismatch");
static_assert(offsetof(CRPVolumetricFogSettings, PixelsPerCell) == 0x14, "CRPVolumetricFogSettings.PixelsPerCell offset mismatch");
static_assert(offsetof(CRPVolumetricFogSettings, DepthSlices) == 0x18, "CRPVolumetricFogSettings.DepthSlices offset mismatch");
static_assert(offsetof(CRPVolumetricFogSettings, Max3DTextureWidth) == 0x1C, "CRPVolumetricFogSettings.Max3DTextureWidth offset mismatch");
static_assert(offsetof(CRPVolumetricFogSettings, Max3DTextureHeight) == 0x20, "CRPVolumetricFogSettings.Max3DTextureHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
