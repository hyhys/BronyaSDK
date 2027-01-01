#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/vc/VCMask.h"

#define RPG_CLIENT_CUSTOMCRPSAMPLESETINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xDE955C0)

namespace RPG::Client {
namespace offsets {
struct CustomCRPSampleSetings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73290u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RenderMaskEffectUniqueName = 0x10u;
    static constexpr ::std::size_t kField_UseSampleCamera = 0x18u;
    static constexpr ::std::size_t kField_SampleCamera = 0x20u;
    static constexpr ::std::size_t kField_SampleCameraAnimPath = 0x28u;
    static constexpr ::std::size_t kField_SyncFromMainCamera = 0x30u;
    static constexpr ::std::size_t kField_BindVCMask = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE955C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomCRPSampleSetings_TypeDefinitionIndex = 73290u;
#pragma pack(push, 1)
class CustomCRPSampleSetings : public ::Il2CppObject {
public:
    ::System::String* RenderMaskEffectUniqueName; // 0x10
    ::System::Boolean UseSampleCamera; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::Camera* SampleCamera; // 0x20
    ::System::String* SampleCameraAnimPath; // 0x28
    ::System::Boolean SyncFromMainCamera; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::CustomRP::VCMask BindVCMask; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE955C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMCRPSAMPLESETINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMCRPSAMPLESETINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomCRPSampleSetings) == 0x38, "CustomCRPSampleSetings size mismatch");
static_assert(offsetof(CustomCRPSampleSetings, RenderMaskEffectUniqueName) == 0x10, "CustomCRPSampleSetings.RenderMaskEffectUniqueName offset mismatch");
static_assert(offsetof(CustomCRPSampleSetings, UseSampleCamera) == 0x18, "CustomCRPSampleSetings.UseSampleCamera offset mismatch");
static_assert(offsetof(CustomCRPSampleSetings, SampleCamera) == 0x20, "CustomCRPSampleSetings.SampleCamera offset mismatch");
static_assert(offsetof(CustomCRPSampleSetings, SampleCameraAnimPath) == 0x28, "CustomCRPSampleSetings.SampleCameraAnimPath offset mismatch");
static_assert(offsetof(CustomCRPSampleSetings, SyncFromMainCamera) == 0x30, "CustomCRPSampleSetings.SyncFromMainCamera offset mismatch");
static_assert(offsetof(CustomCRPSampleSetings, BindVCMask) == 0x34, "CustomCRPSampleSetings.BindVCMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
