#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ce/CelestialBodyType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ce/CelestialRenderer.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ce/CelestialShadowProxy.h"

#define ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x17021530)
#define ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_CCTOR_OFFSET UNITYSDK_OFFSET(0x17021560)
#define ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_REFRESHCELESTIAL_OFFSET UNITYSDK_OFFSET(0x170207D0)
#define ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_UPDATEFROMDATA_OFFSET UNITYSDK_OFFSET(0x170208C0)
#define ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_MFLCMFPIKCI_OFFSET UNITYSDK_OFFSET(0x17020AA0)
#define ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_SETOBSERVER_OFFSET UNITYSDK_OFFSET(0x17020C90)
#define ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x17020F70)
#define ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_TICK_OFFSET UNITYSDK_OFFSET(0x17020F80)
#define ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_APPLY_OFFSET UNITYSDK_OFFSET(0x17021010)
#define ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_HNJCLJMEAJJ_OFFSET UNITYSDK_OFFSET(0x170212F0)
#define ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_AWAKE_OFFSET UNITYSDK_OFFSET(0x170214E0)

namespace EnviromentSystemV2Space {
namespace offsets {
struct AtmosphereCelestial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51292u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGLOMMEGJBP = 0x50u;
    static constexpr ::std::size_t kField_KCJFNJALHIE = 0x58u;
    static constexpr ::std::size_t kField_celestialType = 0x59u;
    static constexpr ::std::size_t kField_celestialShadowProxy = 0x5Cu;
    static constexpr ::std::size_t kField_viewSize = 0x60u;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_CAIHEFKEOLA = 0x68u;
    static constexpr ::std::size_t kField_IGEDAHDPAMG = 0x70u;
    static constexpr ::std::uint32_t kStatic_CNONBNIELNF = 0x5F00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17021530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17021560u;
    static constexpr ::std::uintptr_t kRva_RefreshCelestial = 0x170207D0u;
    static constexpr ::std::uintptr_t kRva_UpdateFromData = 0x170208C0u;
    static constexpr int kSlot_UpdateFromData = 9;
    static constexpr ::std::uintptr_t kRva_MFLCMFPIKCI = 0x17020AA0u;
    static constexpr ::std::uintptr_t kRva_SetObserver = 0x17020C90u;
    static constexpr int kSlot_SetObserver = 8;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0x17020F70u;
    static constexpr int kSlot_get_IsVisible = 10;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17020F80u;
    static constexpr int kSlot_Tick = 11;
    static constexpr ::std::uintptr_t kRva_Apply = 0x17021010u;
    static constexpr int kSlot_Apply = 12;
    static constexpr ::std::uintptr_t kRva_HNJCLJMEAJJ = 0x170212F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x170214E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AtmosphereCelestial_TypeDefinitionIndex = 51292u;
#pragma pack(push, 1)
class AtmosphereCelestial : public ::RPG::Client::CelestialRenderer {
public:
    ::System::String* BGLOMMEGJBP; // 0x50
    ::CelestialBodyType KCJFNJALHIE; // 0x58
    ::CelestialBodyType celestialType; // 0x59
    ::std::uint8_t _pad_0x5A[0x2];
    ::CelestialShadowProxy celestialShadowProxy; // 0x5C
    ::System::Single viewSize; // 0x60
    ::System::Boolean m_IsVisible_k_u_BackingField; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::UnityEngine::MaterialPropertyBlock* CAIHEFKEOLA; // 0x68
    ::UnityEngine::Renderer* IGEDAHDPAMG; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_CNONBNIELNF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AtmosphereCelestial_TypeDefinitionIndex, 0x5F00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17021530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17021560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RefreshCelestial = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshCelestial { static constexpr ::std::uintptr_t rva = 0x170207D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCelestial"; using Fn = Fn_RefreshCelestial; };
    ::System::Void RefreshCelestial(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_REFRESHCELESTIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_REFRESHCELESTIAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateFromData = ::System::Void (*)(void*, ::OrbitData*, ::CelestialBodyData*, const ::MethodInfo*);
    struct Hook_UpdateFromData { static constexpr ::std::uintptr_t rva = 0x170208C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateFromData"; using Fn = Fn_UpdateFromData; };
    ::System::Void UpdateFromData(::OrbitData* a1, ::CelestialBodyData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_UPDATEFROMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OrbitData*, ::CelestialBodyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_UPDATEFROMDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateFromData(::OrbitData* a1, ::CelestialBodyData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_MFLCMFPIKCI = ::System::Void (*)(void*, ::HGEGFCADEEC__DENHENFGHBF*, const ::MethodInfo*);
    struct Hook_MFLCMFPIKCI { static constexpr ::std::uintptr_t rva = 0x17020AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFLCMFPIKCI"; using Fn = Fn_MFLCMFPIKCI; };
    ::System::Void MFLCMFPIKCI(::HGEGFCADEEC__DENHENFGHBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_MFLCMFPIKCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGEGFCADEEC__DENHENFGHBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_MFLCMFPIKCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetObserver = ::System::Void (*)(void*, ::HGEGFCADEEC*, const ::MethodInfo*);
    struct Hook_SetObserver { static constexpr ::std::uintptr_t rva = 0x17020C90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetObserver"; using Fn = Fn_SetObserver; };
    ::System::Void SetObserver(::HGEGFCADEEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_SETOBSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGEGFCADEEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_SETOBSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetObserver(::HGEGFCADEEC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0x17020F70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Tick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17020F80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_TICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x17021010u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_APPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Apply(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_HNJCLJMEAJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNJCLJMEAJJ { static constexpr ::std::uintptr_t rva = 0x170212F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJCLJMEAJJ"; using Fn = Fn_HNJCLJMEAJJ; };
    ::System::Void HNJCLJMEAJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_HNJCLJMEAJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_HNJCLJMEAJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x170214E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_ATMOSPHERECELESTIAL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AtmosphereCelestial) == 0x78, "AtmosphereCelestial size mismatch");
static_assert(offsetof(AtmosphereCelestial, BGLOMMEGJBP) == 0x50, "AtmosphereCelestial.BGLOMMEGJBP offset mismatch");
static_assert(offsetof(AtmosphereCelestial, KCJFNJALHIE) == 0x58, "AtmosphereCelestial.KCJFNJALHIE offset mismatch");
static_assert(offsetof(AtmosphereCelestial, celestialType) == 0x59, "AtmosphereCelestial.celestialType offset mismatch");
static_assert(offsetof(AtmosphereCelestial, celestialShadowProxy) == 0x5C, "AtmosphereCelestial.celestialShadowProxy offset mismatch");
static_assert(offsetof(AtmosphereCelestial, viewSize) == 0x60, "AtmosphereCelestial.viewSize offset mismatch");
static_assert(offsetof(AtmosphereCelestial, m_IsVisible_k_u_BackingField) == 0x64, "AtmosphereCelestial.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(AtmosphereCelestial, CAIHEFKEOLA) == 0x68, "AtmosphereCelestial.CAIHEFKEOLA offset mismatch");
static_assert(offsetof(AtmosphereCelestial, IGEDAHDPAMG) == 0x70, "AtmosphereCelestial.IGEDAHDPAMG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
