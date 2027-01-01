#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LOCALFOGSPHEREANIMATIONCONTROLLERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE8C46B0)
#define RPG_CLIENT_LOCALFOGSPHEREANIMATIONCONTROLLERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE8C4660)

namespace RPG::Client {
namespace offsets {
struct LocalFogSphereAnimationControllerMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73839u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetFog = 0x30u;
    static constexpr ::std::size_t kField_AlwaysUpdateMaterialBlock = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8C46B0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE8C4660u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalFogSphereAnimationControllerMonoPlugin_TypeDefinitionIndex = 73839u;
#pragma pack(push, 1)
class LocalFogSphereAnimationControllerMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::LocalFogSphereInstance* TargetFog; // 0x30
    ::System::Boolean AlwaysUpdateMaterialBlock; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8C46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALFOGSPHEREANIMATIONCONTROLLERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALFOGSPHEREANIMATIONCONTROLLERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE8C4660u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALFOGSPHEREANIMATIONCONTROLLERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALFOGSPHEREANIMATIONCONTROLLERMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalFogSphereAnimationControllerMonoPlugin) == 0x40, "LocalFogSphereAnimationControllerMonoPlugin size mismatch");
static_assert(offsetof(LocalFogSphereAnimationControllerMonoPlugin, TargetFog) == 0x30, "LocalFogSphereAnimationControllerMonoPlugin.TargetFog offset mismatch");
static_assert(offsetof(LocalFogSphereAnimationControllerMonoPlugin, AlwaysUpdateMaterialBlock) == 0x38, "LocalFogSphereAnimationControllerMonoPlugin.AlwaysUpdateMaterialBlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
