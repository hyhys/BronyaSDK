#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_EFFECT_BATCONTROLLERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE076C70)
#define RPG_CLIENT_EFFECT_BATCONTROLLERMONOPLUGIN_UPDATERENDERERPACKAGES_OFFSET UNITYSDK_OFFSET(0xE076930)
#define RPG_CLIENT_EFFECT_BATCONTROLLERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE076C20)

namespace RPG::Client {
namespace offsets {
struct Effect_BATControllerMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73615u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RendererPackages = 0x30u;
    static constexpr ::std::size_t kField_AnimationTexture = 0x38u;
    static constexpr ::std::size_t kField_FrameIndex = 0x40u;
    static constexpr ::std::size_t kField_NumberOfBones = 0x44u;
    static constexpr ::std::size_t kField_Loop = 0x48u;
    static constexpr ::std::size_t kField_FrameRate = 0x4Cu;
    static constexpr ::std::size_t kField_LoopRange = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE076C70u;
    static constexpr ::std::uintptr_t kRva_UpdateRendererPackages = 0xE076930u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE076C20u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_BATControllerMonoPlugin_TypeDefinitionIndex = 73615u;
#pragma pack(push, 1)
class Effect_BATControllerMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppArray<::RPG::Client::Effect_BATControllerBehavior__RendererPackage*>* RendererPackages; // 0x30
    ::UnityEngine::Texture2D* AnimationTexture; // 0x38
    ::System::Int32 FrameIndex; // 0x40
    ::System::Int32 NumberOfBones; // 0x44
    ::System::Boolean Loop; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Int32 FrameRate; // 0x4C
    ::UnityEngine::Vector2Int LoopRange; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE076C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_BATCONTROLLERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_BATCONTROLLERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateRendererPackages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRendererPackages { static constexpr ::std::uintptr_t rva = 0xE076930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRendererPackages"; using Fn = Fn_UpdateRendererPackages; };
    ::System::Void UpdateRendererPackages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_BATCONTROLLERMONOPLUGIN_UPDATERENDERERPACKAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_BATCONTROLLERMONOPLUGIN_UPDATERENDERERPACKAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE076C20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_BATCONTROLLERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_BATCONTROLLERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_BATControllerMonoPlugin) == 0x58, "Effect_BATControllerMonoPlugin size mismatch");
static_assert(offsetof(Effect_BATControllerMonoPlugin, RendererPackages) == 0x30, "Effect_BATControllerMonoPlugin.RendererPackages offset mismatch");
static_assert(offsetof(Effect_BATControllerMonoPlugin, AnimationTexture) == 0x38, "Effect_BATControllerMonoPlugin.AnimationTexture offset mismatch");
static_assert(offsetof(Effect_BATControllerMonoPlugin, FrameIndex) == 0x40, "Effect_BATControllerMonoPlugin.FrameIndex offset mismatch");
static_assert(offsetof(Effect_BATControllerMonoPlugin, NumberOfBones) == 0x44, "Effect_BATControllerMonoPlugin.NumberOfBones offset mismatch");
static_assert(offsetof(Effect_BATControllerMonoPlugin, Loop) == 0x48, "Effect_BATControllerMonoPlugin.Loop offset mismatch");
static_assert(offsetof(Effect_BATControllerMonoPlugin, FrameRate) == 0x4C, "Effect_BATControllerMonoPlugin.FrameRate offset mismatch");
static_assert(offsetof(Effect_BATControllerMonoPlugin, LoopRange) == 0x50, "Effect_BATControllerMonoPlugin.LoopRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
