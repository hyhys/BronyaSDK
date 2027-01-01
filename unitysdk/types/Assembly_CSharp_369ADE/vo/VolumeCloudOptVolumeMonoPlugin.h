#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VOLUMECLOUDOPTVOLUMEMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF90EDE0)
#define RPG_CLIENT_VOLUMECLOUDOPTVOLUMEMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF90ED90)

namespace RPG::Client {
namespace offsets {
struct VolumeCloudOptVolumeMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74032u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VolumeList = 0x30u;
    static constexpr ::std::size_t kField_FadeInSpeedScale = 0x38u;
    static constexpr ::std::size_t kField_FadeOutSpeedScale = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF90EDE0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF90ED90u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumeCloudOptVolumeMonoPlugin_TypeDefinitionIndex = 74032u;
#pragma pack(push, 1)
class VolumeCloudOptVolumeMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::RPG::Client::VolumeData*>* VolumeList; // 0x30
    ::System::Single FadeInSpeedScale; // 0x38
    ::System::Single FadeOutSpeedScale; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF90EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMECLOUDOPTVOLUMEMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMECLOUDOPTVOLUMEMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF90ED90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VOLUMECLOUDOPTVOLUMEMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VOLUMECLOUDOPTVOLUMEMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumeCloudOptVolumeMonoPlugin) == 0x40, "VolumeCloudOptVolumeMonoPlugin size mismatch");
static_assert(offsetof(VolumeCloudOptVolumeMonoPlugin, VolumeList) == 0x30, "VolumeCloudOptVolumeMonoPlugin.VolumeList offset mismatch");
static_assert(offsetof(VolumeCloudOptVolumeMonoPlugin, FadeInSpeedScale) == 0x38, "VolumeCloudOptVolumeMonoPlugin.FadeInSpeedScale offset mismatch");
static_assert(offsetof(VolumeCloudOptVolumeMonoPlugin, FadeOutSpeedScale) == 0x3C, "VolumeCloudOptVolumeMonoPlugin.FadeOutSpeedScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
