#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LightblockStateEnum.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StreamingLightEnum.h"

#define VOLUMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE57E0)
#define VOLUMEDATA_MJEODHKPKEB_OFFSET UNITYSDK_OFFSET(0xFEE5750)

namespace offsets {
struct VolumeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49271u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_blockName = 0x10u;
    static constexpr ::std::size_t kField_lightMode = 0x18u;
    static constexpr ::std::size_t kField_blockState1 = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE57E0u;
    static constexpr ::std::uintptr_t kRva_MJEODHKPKEB = 0xFEE5750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeData_TypeDefinitionIndex = 49271u;
#pragma pack(push, 1)
class VolumeData : public ::Il2CppObject {
public:
    ::System::String* blockName; // 0x10
    ::RPG::Client::OpenWorld::StreamingLightEnum lightMode; // 0x18
    ::LightblockStateEnum blockState1; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VOLUMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VOLUMEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJEODHKPKEB = ::VolumeData* (*)(void*, const ::MethodInfo*);
    struct Hook_MJEODHKPKEB { static constexpr ::std::uintptr_t rva = 0xFEE5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEODHKPKEB"; using Fn = Fn_MJEODHKPKEB; };
    ::VolumeData* MJEODHKPKEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || VOLUMEDATA_MJEODHKPKEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::VolumeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + VOLUMEDATA_MJEODHKPKEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeData) == 0x20, "VolumeData size mismatch");
static_assert(offsetof(VolumeData, blockName) == 0x10, "VolumeData.blockName offset mismatch");
static_assert(offsetof(VolumeData, lightMode) == 0x18, "VolumeData.lightMode offset mismatch");
static_assert(offsetof(VolumeData, blockState1) == 0x1C, "VolumeData.blockState1 offset mismatch");
UNITYSDK_DIAG_POP
