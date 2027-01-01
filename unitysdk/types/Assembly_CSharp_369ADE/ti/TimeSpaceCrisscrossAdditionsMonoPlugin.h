#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TIMESPACECRISSCROSSADDITIONSMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF6F0650)
#define RPG_CLIENT_TIMESPACECRISSCROSSADDITIONSMONOPLUGIN_CCTOR_OFFSET UNITYSDK_OFFSET(0xF6F0670)
#define RPG_CLIENT_TIMESPACECRISSCROSSADDITIONSMONOPLUGIN_SPAWNED_OFFSET UNITYSDK_OFFSET(0xF6F0560)
#define RPG_CLIENT_TIMESPACECRISSCROSSADDITIONSMONOPLUGIN_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xF6F05B0)
#define RPG_CLIENT_TIMESPACECRISSCROSSADDITIONSMONOPLUGIN_HIGHLIGHTALL_OFFSET UNITYSDK_OFFSET(0xF6F0600)

namespace RPG::Client {
namespace offsets {
struct TimeSpaceCrisscrossAdditionsMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73377u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HighLightMat = 0x30u;
    static constexpr ::std::size_t kField_HighLightDuaringTime = 0x38u;
    static constexpr ::std::size_t kField_Curve = 0x40u;
    static constexpr ::std::size_t kField_EnableTSCWater = 0x48u;
    static constexpr ::std::size_t kField_TSCWaterHeight = 0x4Cu;
    static constexpr ::std::size_t kField_TSCWaterFillerEdgeWidthScale = 0x50u;
    static constexpr ::std::size_t kField_TSCWaterFillMat = 0x58u;
    static constexpr ::std::size_t kField_UseCustomConeMesh = 0x60u;
    static constexpr ::std::size_t kField_CustomConeMesh = 0x68u;
    static constexpr ::std::size_t kField_NOAFOIEEOII = 0x70u;
    static constexpr ::std::size_t kField_CMGIFNGGOGD = 0x78u;
    static constexpr ::std::size_t kField_TSCMatRefCache = 0x80u;
    static constexpr ::std::uint32_t kStatic_MBPOIKBMIMJ = 0x8F30u;
    static constexpr ::std::uint32_t kStatic_FLGFKKKBIDE = 0x8F34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6F0650u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF6F0670u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xF6F0560u;
    static constexpr int kSlot_Spawned = 13;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xF6F05B0u;
    static constexpr int kSlot_Despawned = 14;
    static constexpr ::std::uintptr_t kRva_HighLightAll = 0xF6F0600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpaceCrisscrossAdditionsMonoPlugin_TypeDefinitionIndex = 73377u;
#pragma pack(push, 1)
class TimeSpaceCrisscrossAdditionsMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Material* HighLightMat; // 0x30
    ::System::Single HighLightDuaringTime; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::AnimationCurve* Curve; // 0x40
    ::System::Boolean EnableTSCWater; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single TSCWaterHeight; // 0x4C
    ::System::Single TSCWaterFillerEdgeWidthScale; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::Material* TSCWaterFillMat; // 0x58
    ::System::Boolean UseCustomConeMesh; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::UnityEngine::Mesh* CustomConeMesh; // 0x68
    ::UnityEngine::Material* NOAFOIEEOII; // 0x70
    ::UnityEngine::Material* CMGIFNGGOGD; // 0x78
    ::RPG::Client::TSCMaterialReferenceCache* TSCMatRefCache; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_MBPOIKBMIMJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpaceCrisscrossAdditionsMonoPlugin_TypeDefinitionIndex, 0x8F30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FLGFKKKBIDE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TimeSpaceCrisscrossAdditionsMonoPlugin_TypeDefinitionIndex, 0x8F34u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6F0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSADDITIONSMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSADDITIONSMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF6F0670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSADDITIONSMONOPLUGIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSADDITIONSMONOPLUGIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xF6F0560u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSADDITIONSMONOPLUGIN_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSADDITIONSMONOPLUGIN_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xF6F05B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSADDITIONSMONOPLUGIN_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSADDITIONSMONOPLUGIN_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_HighLightAll = ::System::Void (*)(void*, ::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState, const ::MethodInfo*);
    struct Hook_HighLightAll { static constexpr ::std::uintptr_t rva = 0xF6F0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HighLightAll"; using Fn = Fn_HighLightAll; };
    ::System::Void HighLightAll(::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSADDITIONSMONOPLUGIN_HIGHLIGHTALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TimeSpaceCrisscrossGroupMonoPlugin__TimeSpaceCrisscrossState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSADDITIONSMONOPLUGIN_HIGHLIGHTALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpaceCrisscrossAdditionsMonoPlugin) == 0x88, "TimeSpaceCrisscrossAdditionsMonoPlugin size mismatch");
static_assert(offsetof(TimeSpaceCrisscrossAdditionsMonoPlugin, HighLightMat) == 0x30, "TimeSpaceCrisscrossAdditionsMonoPlugin.HighLightMat offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossAdditionsMonoPlugin, HighLightDuaringTime) == 0x38, "TimeSpaceCrisscrossAdditionsMonoPlugin.HighLightDuaringTime offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossAdditionsMonoPlugin, Curve) == 0x40, "TimeSpaceCrisscrossAdditionsMonoPlugin.Curve offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossAdditionsMonoPlugin, EnableTSCWater) == 0x48, "TimeSpaceCrisscrossAdditionsMonoPlugin.EnableTSCWater offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossAdditionsMonoPlugin, TSCWaterHeight) == 0x4C, "TimeSpaceCrisscrossAdditionsMonoPlugin.TSCWaterHeight offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossAdditionsMonoPlugin, TSCWaterFillerEdgeWidthScale) == 0x50, "TimeSpaceCrisscrossAdditionsMonoPlugin.TSCWaterFillerEdgeWidthScale offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossAdditionsMonoPlugin, TSCWaterFillMat) == 0x58, "TimeSpaceCrisscrossAdditionsMonoPlugin.TSCWaterFillMat offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossAdditionsMonoPlugin, UseCustomConeMesh) == 0x60, "TimeSpaceCrisscrossAdditionsMonoPlugin.UseCustomConeMesh offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossAdditionsMonoPlugin, CustomConeMesh) == 0x68, "TimeSpaceCrisscrossAdditionsMonoPlugin.CustomConeMesh offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossAdditionsMonoPlugin, NOAFOIEEOII) == 0x70, "TimeSpaceCrisscrossAdditionsMonoPlugin.NOAFOIEEOII offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossAdditionsMonoPlugin, CMGIFNGGOGD) == 0x78, "TimeSpaceCrisscrossAdditionsMonoPlugin.CMGIFNGGOGD offset mismatch");
static_assert(offsetof(TimeSpaceCrisscrossAdditionsMonoPlugin, TSCMatRefCache) == 0x80, "TimeSpaceCrisscrossAdditionsMonoPlugin.TSCMatRefCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
