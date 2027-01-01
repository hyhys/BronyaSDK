#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sp/SpritePresetController__ControllerImageType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_SPRITEPRESETCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF524C30)
#define RPG_CLIENT_SPRITEPRESETCONTROLLER_APPLY_OFFSET UNITYSDK_OFFSET(0xF5248C0)
#define RPG_CLIENT_SPRITEPRESETCONTROLLER_TRYAPPLY_OFFSET UNITYSDK_OFFSET(0xF524A50)

namespace RPG::Client {
namespace offsets {
struct SpritePresetController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72184u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImageType = 0x18u;
    static constexpr ::std::size_t kField_MainImage = 0x20u;
    static constexpr ::std::size_t kField_ImageSmoothMask = 0x28u;
    static constexpr ::std::size_t kField_MainRawImage = 0x30u;
    static constexpr ::std::size_t kField_PresetApplierList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF524C30u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xF5248C0u;
    static constexpr ::std::uintptr_t kRva_TryApply = 0xF524A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpritePresetController_TypeDefinitionIndex = 72184u;
#pragma pack(push, 1)
class SpritePresetController : public ::UnityEngine::MonoBehaviour {
public:
    using ControllerImageType = ::RPG::Client::SpritePresetController__ControllerImageType;
    ::RPG::Client::SpritePresetController__ControllerImageType ImageType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::UI::Image* MainImage; // 0x20
    ::UnityEngine::UI::SmoothMask* ImageSmoothMask; // 0x28
    ::UnityEngine::UI::RawImage* MainRawImage; // 0x30
    ::Il2CppList<::RPG::Client::SpritePresetApplier*>* PresetApplierList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF524C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPRITEPRESETCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPRITEPRESETCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xF5248C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPRITEPRESETCONTROLLER_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPRITEPRESETCONTROLLER_APPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryApply = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryApply { static constexpr ::std::uintptr_t rva = 0xF524A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryApply"; using Fn = Fn_TryApply; };
    ::System::Void TryApply(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPRITEPRESETCONTROLLER_TRYAPPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPRITEPRESETCONTROLLER_TRYAPPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpritePresetController) == 0x40, "SpritePresetController size mismatch");
static_assert(offsetof(SpritePresetController, ImageType) == 0x18, "SpritePresetController.ImageType offset mismatch");
static_assert(offsetof(SpritePresetController, MainImage) == 0x20, "SpritePresetController.MainImage offset mismatch");
static_assert(offsetof(SpritePresetController, ImageSmoothMask) == 0x28, "SpritePresetController.ImageSmoothMask offset mismatch");
static_assert(offsetof(SpritePresetController, MainRawImage) == 0x30, "SpritePresetController.MainRawImage offset mismatch");
static_assert(offsetof(SpritePresetController, PresetApplierList) == 0x38, "SpritePresetController.PresetApplierList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
