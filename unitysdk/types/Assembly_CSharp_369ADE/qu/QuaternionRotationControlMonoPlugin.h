#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define RPG_CLIENT_QUATERNIONROTATIONCONTROLMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF229F70)
#define RPG_CLIENT_QUATERNIONROTATIONCONTROLMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF229F20)

namespace RPG::Client {
namespace offsets {
struct QuaternionRotationControlMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73951u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IfSingleRotation = 0x30u;
    static constexpr ::std::size_t kField_Quaternion = 0x34u;
    static constexpr ::std::size_t kField_IfTwoRotationLerp = 0x44u;
    static constexpr ::std::size_t kField_LerpValue = 0x48u;
    static constexpr ::std::size_t kField_Rotation1 = 0x50u;
    static constexpr ::std::size_t kField_Rotation2 = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF229F70u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF229F20u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuaternionRotationControlMonoPlugin_TypeDefinitionIndex = 73951u;
#pragma pack(push, 1)
class QuaternionRotationControlMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Boolean IfSingleRotation; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Quaternion Quaternion; // 0x34
    ::System::Boolean IfTwoRotationLerp; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single LerpValue; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::QuaternionRotationControlBehavior__SingleRotation* Rotation1; // 0x50
    ::RPG::Client::QuaternionRotationControlBehavior__SingleRotation* Rotation2; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF229F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUATERNIONROTATIONCONTROLMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUATERNIONROTATIONCONTROLMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF229F20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_QUATERNIONROTATIONCONTROLMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_QUATERNIONROTATIONCONTROLMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuaternionRotationControlMonoPlugin) == 0x60, "QuaternionRotationControlMonoPlugin size mismatch");
static_assert(offsetof(QuaternionRotationControlMonoPlugin, IfSingleRotation) == 0x30, "QuaternionRotationControlMonoPlugin.IfSingleRotation offset mismatch");
static_assert(offsetof(QuaternionRotationControlMonoPlugin, Quaternion) == 0x34, "QuaternionRotationControlMonoPlugin.Quaternion offset mismatch");
static_assert(offsetof(QuaternionRotationControlMonoPlugin, IfTwoRotationLerp) == 0x44, "QuaternionRotationControlMonoPlugin.IfTwoRotationLerp offset mismatch");
static_assert(offsetof(QuaternionRotationControlMonoPlugin, LerpValue) == 0x48, "QuaternionRotationControlMonoPlugin.LerpValue offset mismatch");
static_assert(offsetof(QuaternionRotationControlMonoPlugin, Rotation1) == 0x50, "QuaternionRotationControlMonoPlugin.Rotation1 offset mismatch");
static_assert(offsetof(QuaternionRotationControlMonoPlugin, Rotation2) == 0x58, "QuaternionRotationControlMonoPlugin.Rotation2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
