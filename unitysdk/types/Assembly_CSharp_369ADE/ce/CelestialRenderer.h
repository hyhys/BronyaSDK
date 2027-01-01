#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ce/CelestialBodyType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CELESTIALRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD89C0)
#define RPG_CLIENT_CELESTIALRENDERER_GET_SOLARSYSTEM_OFFSET UNITYSDK_OFFSET(0xDBD8830)
#define RPG_CLIENT_CELESTIALRENDERER_SET_SOLARSYSTEM_OFFSET UNITYSDK_OFFSET(0xDBD8840)
#define RPG_CLIENT_CELESTIALRENDERER_GET_BODYTYPE_OFFSET UNITYSDK_OFFSET(0xDBD8850)
#define RPG_CLIENT_CELESTIALRENDERER_SET_BODYTYPE_OFFSET UNITYSDK_OFFSET(0xDBD8860)
#define RPG_CLIENT_CELESTIALRENDERER_BINDTOSOLARSYSTEM_OFFSET UNITYSDK_OFFSET(0xDBD8870)

namespace RPG::Client {
namespace offsets {
struct CelestialRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72962u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFJPDKHLGOF = 0x18u;
    static constexpr ::std::size_t kField_EKNJLLJKOIH = 0x28u;
    static constexpr ::std::size_t kField_m_SolarSystem_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BodyType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_KDKDPCOAPHD = 0x40u;
    static constexpr ::std::size_t kField_LLLAGFNLJFF = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD89C0u;
    static constexpr ::std::uintptr_t kRva_get_SolarSystem = 0xDBD8830u;
    static constexpr ::std::uintptr_t kRva_set_SolarSystem = 0xDBD8840u;
    static constexpr ::std::uintptr_t kRva_get_BodyType = 0xDBD8850u;
    static constexpr int kSlot_get_BodyType = 7;
    static constexpr ::std::uintptr_t kRva_set_BodyType = 0xDBD8860u;
    static constexpr ::std::uintptr_t kRva_BindToSolarSystem = 0xDBD8870u;
    static constexpr int kSlot_BindToSolarSystem = 4;
    static constexpr int kSlot_UpdateFromData = 5;
    static constexpr int kSlot_get_IsVisible = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CelestialRenderer_TypeDefinitionIndex = 72962u;
#pragma pack(push, 1)
class CelestialRenderer : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 BFJPDKHLGOF; // 0x18
    ::std::uint8_t _pad_0x24[0x4];
    ::HGEGFCADEEC* EKNJLLJKOIH; // 0x28
    ::PEKCKMDIAFL* m_SolarSystem_k_u_BackingField; // 0x30
    ::CelestialBodyType m_BodyType_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::OrbitData* KDKDPCOAPHD; // 0x40
    ::CelestialBodyData* LLLAGFNLJFF; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CELESTIALRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CELESTIALRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SolarSystem = ::PEKCKMDIAFL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SolarSystem { static constexpr ::std::uintptr_t rva = 0xDBD8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SolarSystem"; using Fn = Fn_get_SolarSystem; };
    ::PEKCKMDIAFL* get_SolarSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CELESTIALRENDERER_GET_SOLARSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEKCKMDIAFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CELESTIALRENDERER_GET_SOLARSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SolarSystem = ::System::Void (*)(void*, ::PEKCKMDIAFL*, const ::MethodInfo*);
    struct Hook_set_SolarSystem { static constexpr ::std::uintptr_t rva = 0xDBD8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SolarSystem"; using Fn = Fn_set_SolarSystem; };
    ::System::Void set_SolarSystem(::PEKCKMDIAFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CELESTIALRENDERER_SET_SOLARSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEKCKMDIAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CELESTIALRENDERER_SET_SOLARSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BodyType = ::CelestialBodyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BodyType { static constexpr ::std::uintptr_t rva = 0xDBD8850u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BodyType"; using Fn = Fn_get_BodyType; };
    ::CelestialBodyType get_BodyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CELESTIALRENDERER_GET_BODYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CelestialBodyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CELESTIALRENDERER_GET_BODYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CelestialBodyType CallVirtual_get_BodyType() {
        return ::unitysdk::invoke_virtual<::CelestialBodyType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_BodyType = ::System::Void (*)(void*, ::CelestialBodyType, const ::MethodInfo*);
    struct Hook_set_BodyType { static constexpr ::std::uintptr_t rva = 0xDBD8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BodyType"; using Fn = Fn_set_BodyType; };
    ::System::Void set_BodyType(::CelestialBodyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CELESTIALRENDERER_SET_BODYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CelestialBodyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CELESTIALRENDERER_SET_BODYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindToSolarSystem = ::System::Void (*)(void*, ::PEKCKMDIAFL*, ::CelestialBodyType, const ::MethodInfo*);
    struct Hook_BindToSolarSystem { static constexpr ::std::uintptr_t rva = 0xDBD8870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BindToSolarSystem"; using Fn = Fn_BindToSolarSystem; };
    ::System::Void BindToSolarSystem(::PEKCKMDIAFL* a1, ::CelestialBodyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CELESTIALRENDERER_BINDTOSOLARSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEKCKMDIAFL*, ::CelestialBodyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CELESTIALRENDERER_BINDTOSOLARSYSTEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BindToSolarSystem(::PEKCKMDIAFL* a1, ::CelestialBodyType a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    ::System::Void CallVirtual_UpdateFromData(::OrbitData* a1, ::CelestialBodyData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    ::System::Boolean CallVirtual_get_IsVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CelestialRenderer) == 0x50, "CelestialRenderer size mismatch");
static_assert(offsetof(CelestialRenderer, BFJPDKHLGOF) == 0x18, "CelestialRenderer.BFJPDKHLGOF offset mismatch");
static_assert(offsetof(CelestialRenderer, EKNJLLJKOIH) == 0x28, "CelestialRenderer.EKNJLLJKOIH offset mismatch");
static_assert(offsetof(CelestialRenderer, m_SolarSystem_k_u_BackingField) == 0x30, "CelestialRenderer.m_SolarSystem_k_u_BackingField offset mismatch");
static_assert(offsetof(CelestialRenderer, m_BodyType_k_u_BackingField) == 0x38, "CelestialRenderer.m_BodyType_k_u_BackingField offset mismatch");
static_assert(offsetof(CelestialRenderer, KDKDPCOAPHD) == 0x40, "CelestialRenderer.KDKDPCOAPHD offset mismatch");
static_assert(offsetof(CelestialRenderer, LLLAGFNLJFF) == 0x48, "CelestialRenderer.LLLAGFNLJFF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
