#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FALLINGOBJECTTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0xE1C3770)
#define RPG_CLIENT_FALLINGOBJECTTEMPLATE_APIDHHKLGEJ_OFFSET UNITYSDK_OFFSET(0xE1C2540)
#define RPG_CLIENT_FALLINGOBJECTTEMPLATE_DKBKNGPBELL_OFFSET UNITYSDK_OFFSET(0xE1C2860)
#define RPG_CLIENT_FALLINGOBJECTTEMPLATE_KEGPGKGFIKO_OFFSET UNITYSDK_OFFSET(0xE1C3570)
#define RPG_CLIENT_FALLINGOBJECTTEMPLATE_DNPJEFGIGEO_OFFSET UNITYSDK_OFFSET(0xE1C3670)

namespace RPG::Client {
namespace offsets {
struct FallingObjectTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74128u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FallingObject = 0x10u;
    static constexpr ::std::size_t kField_Resistance = 0x18u;
    static constexpr ::std::size_t kField_Gravity = 0x1Cu;
    static constexpr ::std::size_t kField_Mass = 0x28u;
    static constexpr ::std::size_t kField_EmissionWeight = 0x2Cu;
    static constexpr ::std::size_t kField_RotateSpeed = 0x30u;
    static constexpr ::std::size_t kField_MaxStartSpeed = 0x34u;
    static constexpr ::std::size_t kField_MaxStartAcceleration = 0x38u;
    static constexpr ::std::size_t kField_EnableSplash = 0x3Cu;
    static constexpr ::std::size_t kField_SplashScale = 0x40u;
    static constexpr ::std::size_t kField_MinmaxRandomScale = 0x44u;
    static constexpr ::std::size_t kField_m_InitIRIDatas = 0x4Cu;
    static constexpr ::std::size_t kField_InstanceObjectIRIDatas = 0x50u;
    static constexpr ::std::size_t kField_m_ObjectPool = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1C3770u;
    static constexpr ::std::uintptr_t kRva_APIDHHKLGEJ = 0xE1C2540u;
    static constexpr ::std::uintptr_t kRva_DKBKNGPBELL = 0xE1C2860u;
    static constexpr ::std::uintptr_t kRva_KEGPGKGFIKO = 0xE1C3570u;
    static constexpr ::std::uintptr_t kRva_DNPJEFGIGEO = 0xE1C3670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FallingObjectTemplate_TypeDefinitionIndex = 74128u;
#pragma pack(push, 1)
class FallingObjectTemplate : public ::Il2CppObject {
public:
    using AEAHMNIDFNJ = ::RPG::Client::FallingObjectTemplate__AEAHMNIDFNJ;
    ::UnityEngine::GameObject* FallingObject; // 0x10
    ::System::Single Resistance; // 0x18
    ::UnityEngine::Vector3 Gravity; // 0x1C
    ::System::Single Mass; // 0x28
    ::System::Single EmissionWeight; // 0x2C
    ::System::Single RotateSpeed; // 0x30
    ::System::Single MaxStartSpeed; // 0x34
    ::System::Single MaxStartAcceleration; // 0x38
    ::System::Boolean EnableSplash; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single SplashScale; // 0x40
    ::UnityEngine::Vector2 MinmaxRandomScale; // 0x44
    ::System::Boolean m_InitIRIDatas; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::Il2CppList<::RPG::Client::FallingObjectTemplate__AEAHMNIDFNJ*>* InstanceObjectIRIDatas; // 0x50
    ::Il2CppList<::INFENGJKFBI*>* m_ObjectPool; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1C3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FALLINGOBJECTTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FALLINGOBJECTTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APIDHHKLGEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APIDHHKLGEJ { static constexpr ::std::uintptr_t rva = 0xE1C2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIDHHKLGEJ"; using Fn = Fn_APIDHHKLGEJ; };
    ::System::Void APIDHHKLGEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FALLINGOBJECTTEMPLATE_APIDHHKLGEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FALLINGOBJECTTEMPLATE_APIDHHKLGEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKBKNGPBELL = ::INFENGJKFBI* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DKBKNGPBELL { static constexpr ::std::uintptr_t rva = 0xE1C2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKBKNGPBELL"; using Fn = Fn_DKBKNGPBELL; };
    ::INFENGJKFBI* DKBKNGPBELL(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FALLINGOBJECTTEMPLATE_DKBKNGPBELL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INFENGJKFBI* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FALLINGOBJECTTEMPLATE_DKBKNGPBELL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEGPGKGFIKO = ::System::Void (*)(void*, ::INFENGJKFBI*, const ::MethodInfo*);
    struct Hook_KEGPGKGFIKO { static constexpr ::std::uintptr_t rva = 0xE1C3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEGPGKGFIKO"; using Fn = Fn_KEGPGKGFIKO; };
    ::System::Void KEGPGKGFIKO(::INFENGJKFBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FALLINGOBJECTTEMPLATE_KEGPGKGFIKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INFENGJKFBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FALLINGOBJECTTEMPLATE_KEGPGKGFIKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNPJEFGIGEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNPJEFGIGEO { static constexpr ::std::uintptr_t rva = 0xE1C3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNPJEFGIGEO"; using Fn = Fn_DNPJEFGIGEO; };
    ::System::Void DNPJEFGIGEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FALLINGOBJECTTEMPLATE_DNPJEFGIGEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FALLINGOBJECTTEMPLATE_DNPJEFGIGEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FallingObjectTemplate) == 0x60, "FallingObjectTemplate size mismatch");
static_assert(offsetof(FallingObjectTemplate, FallingObject) == 0x10, "FallingObjectTemplate.FallingObject offset mismatch");
static_assert(offsetof(FallingObjectTemplate, Resistance) == 0x18, "FallingObjectTemplate.Resistance offset mismatch");
static_assert(offsetof(FallingObjectTemplate, Gravity) == 0x1C, "FallingObjectTemplate.Gravity offset mismatch");
static_assert(offsetof(FallingObjectTemplate, Mass) == 0x28, "FallingObjectTemplate.Mass offset mismatch");
static_assert(offsetof(FallingObjectTemplate, EmissionWeight) == 0x2C, "FallingObjectTemplate.EmissionWeight offset mismatch");
static_assert(offsetof(FallingObjectTemplate, RotateSpeed) == 0x30, "FallingObjectTemplate.RotateSpeed offset mismatch");
static_assert(offsetof(FallingObjectTemplate, MaxStartSpeed) == 0x34, "FallingObjectTemplate.MaxStartSpeed offset mismatch");
static_assert(offsetof(FallingObjectTemplate, MaxStartAcceleration) == 0x38, "FallingObjectTemplate.MaxStartAcceleration offset mismatch");
static_assert(offsetof(FallingObjectTemplate, EnableSplash) == 0x3C, "FallingObjectTemplate.EnableSplash offset mismatch");
static_assert(offsetof(FallingObjectTemplate, SplashScale) == 0x40, "FallingObjectTemplate.SplashScale offset mismatch");
static_assert(offsetof(FallingObjectTemplate, MinmaxRandomScale) == 0x44, "FallingObjectTemplate.MinmaxRandomScale offset mismatch");
static_assert(offsetof(FallingObjectTemplate, m_InitIRIDatas) == 0x4C, "FallingObjectTemplate.m_InitIRIDatas offset mismatch");
static_assert(offsetof(FallingObjectTemplate, InstanceObjectIRIDatas) == 0x50, "FallingObjectTemplate.InstanceObjectIRIDatas offset mismatch");
static_assert(offsetof(FallingObjectTemplate, m_ObjectPool) == 0x58, "FallingObjectTemplate.m_ObjectPool offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
