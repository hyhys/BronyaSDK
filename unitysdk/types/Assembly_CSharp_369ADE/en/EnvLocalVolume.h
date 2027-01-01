#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/Prism_DD8CE577.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ENVLOCALVOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0x16FD1BD0)
#define ENVLOCALVOLUME_GETENVIROMENTPROFILE_OFFSET UNITYSDK_OFFSET(0x16FD1400)
#define ENVLOCALVOLUME_GETENVIROMENTPROFILESLIST_OFFSET UNITYSDK_OFFSET(0x16FD1440)
#define ENVLOCALVOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0x16FD14E0)
#define ENVLOCALVOLUME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x16FD1530)
#define ENVLOCALVOLUME_FODDCCPLKBD_OFFSET UNITYSDK_OFFSET(0x16FD1580)
#define ENVLOCALVOLUME_OHMLABGPCOI_OFFSET UNITYSDK_OFFSET(0x16FD1600)
#define ENVLOCALVOLUME_NKAPPIPMIKK_OFFSET UNITYSDK_OFFSET(0x16FD1740)
#define ENVLOCALVOLUME_GETINSIDE_OFFSET UNITYSDK_OFFSET(0x16FD17D0)

namespace offsets {
struct EnvLocalVolume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49171u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseProfileList = 0x40u;
    static constexpr ::std::size_t kField_TargetProfile = 0x48u;
    static constexpr ::std::size_t kField_TargetProfileList = 0x50u;
    static constexpr ::std::size_t kField_JJMMEBGMLAD = 0x58u;
    static constexpr ::std::size_t kField_Priority = 0x60u;
    static constexpr ::std::size_t kField_Duration = 0x64u;
    static constexpr ::std::size_t kField_LKDKHHMECAG = 0x68u;
    static constexpr ::std::size_t kField_IsDynamicArea = 0x70u;
    static constexpr ::std::size_t kField_LightQualityFilter = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FD1BD0u;
    static constexpr ::std::uintptr_t kRva_GetEnviromentProfile = 0x16FD1400u;
    static constexpr int kSlot_GetEnviromentProfile = 6;
    static constexpr ::std::uintptr_t kRva_GetEnviromentProfilesList = 0x16FD1440u;
    static constexpr int kSlot_GetEnviromentProfilesList = 7;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x16FD14E0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x16FD1530u;
    static constexpr ::std::uintptr_t kRva_FODDCCPLKBD = 0x16FD1580u;
    static constexpr ::std::uintptr_t kRva_OHMLABGPCOI = 0x16FD1600u;
    static constexpr ::std::uintptr_t kRva_NKAPPIPMIKK = 0x16FD1740u;
    static constexpr ::std::uintptr_t kRva_GetInside = 0x16FD17D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvLocalVolume_TypeDefinitionIndex = 49171u;
#pragma pack(push, 1)
class EnvLocalVolume : public ::GeometryEdit::Prism {
public:
    ::System::Boolean UseProfileList; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::EnviromentSystem::EnviromentProfile* TargetProfile; // 0x48
    ::Il2CppList<::EnviromentSystem::EnviromentProfile*>* TargetProfileList; // 0x50
    ::Il2CppList<::COGBNIGPJPO*>* JJMMEBGMLAD; // 0x58
    ::System::Int32 Priority; // 0x60
    ::System::Single Duration; // 0x64
    ::RPG::Client::EnvironmentSystem* LKDKHHMECAG; // 0x68
    ::System::Boolean IsDynamicArea; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::RPG::CustomRP::CustomLightQualityFilter LightQualityFilter; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FD1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVLOCALVOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVLOCALVOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnviromentProfile = ::COGBNIGPJPO* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnviromentProfile { static constexpr ::std::uintptr_t rva = 0x16FD1400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetEnviromentProfile"; using Fn = Fn_GetEnviromentProfile; };
    ::COGBNIGPJPO* GetEnviromentProfile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVLOCALVOLUME_GETENVIROMENTPROFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COGBNIGPJPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVLOCALVOLUME_GETENVIROMENTPROFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::COGBNIGPJPO* CallVirtual_GetEnviromentProfile() {
        return ::unitysdk::invoke_virtual<::COGBNIGPJPO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEnviromentProfilesList = ::Il2CppList<::COGBNIGPJPO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnviromentProfilesList { static constexpr ::std::uintptr_t rva = 0x16FD1440u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEnviromentProfilesList"; using Fn = Fn_GetEnviromentProfilesList; };
    ::Il2CppList<::COGBNIGPJPO*>* GetEnviromentProfilesList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVLOCALVOLUME_GETENVIROMENTPROFILESLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::COGBNIGPJPO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVLOCALVOLUME_GETENVIROMENTPROFILESLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::COGBNIGPJPO*>* CallVirtual_GetEnviromentProfilesList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::COGBNIGPJPO*>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x16FD14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVLOCALVOLUME_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVLOCALVOLUME_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x16FD1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVLOCALVOLUME_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVLOCALVOLUME_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FODDCCPLKBD = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FODDCCPLKBD { static constexpr ::std::uintptr_t rva = 0x16FD1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FODDCCPLKBD"; using Fn = Fn_FODDCCPLKBD; };
    ::System::Boolean FODDCCPLKBD(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVLOCALVOLUME_FODDCCPLKBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVLOCALVOLUME_FODDCCPLKBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHMLABGPCOI = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OHMLABGPCOI { static constexpr ::std::uintptr_t rva = 0x16FD1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMLABGPCOI"; using Fn = Fn_OHMLABGPCOI; };
    ::System::Int32 OHMLABGPCOI(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVLOCALVOLUME_OHMLABGPCOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVLOCALVOLUME_OHMLABGPCOI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NKAPPIPMIKK = ::System::Int32 (*)(void*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NKAPPIPMIKK { static constexpr ::std::uintptr_t rva = 0x16FD1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKAPPIPMIKK"; using Fn = Fn_NKAPPIPMIKK; };
    ::System::Int32 NKAPPIPMIKK(::System::Single a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVLOCALVOLUME_NKAPPIPMIKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVLOCALVOLUME_NKAPPIPMIKK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetInside = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetInside { static constexpr ::std::uintptr_t rva = 0x16FD17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInside"; using Fn = Fn_GetInside; };
    ::System::Boolean GetInside(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVLOCALVOLUME_GETINSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVLOCALVOLUME_GETINSIDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvLocalVolume) == 0x78, "EnvLocalVolume size mismatch");
static_assert(offsetof(EnvLocalVolume, UseProfileList) == 0x40, "EnvLocalVolume.UseProfileList offset mismatch");
static_assert(offsetof(EnvLocalVolume, TargetProfile) == 0x48, "EnvLocalVolume.TargetProfile offset mismatch");
static_assert(offsetof(EnvLocalVolume, TargetProfileList) == 0x50, "EnvLocalVolume.TargetProfileList offset mismatch");
static_assert(offsetof(EnvLocalVolume, JJMMEBGMLAD) == 0x58, "EnvLocalVolume.JJMMEBGMLAD offset mismatch");
static_assert(offsetof(EnvLocalVolume, Priority) == 0x60, "EnvLocalVolume.Priority offset mismatch");
static_assert(offsetof(EnvLocalVolume, Duration) == 0x64, "EnvLocalVolume.Duration offset mismatch");
static_assert(offsetof(EnvLocalVolume, LKDKHHMECAG) == 0x68, "EnvLocalVolume.LKDKHHMECAG offset mismatch");
static_assert(offsetof(EnvLocalVolume, IsDynamicArea) == 0x70, "EnvLocalVolume.IsDynamicArea offset mismatch");
static_assert(offsetof(EnvLocalVolume, LightQualityFilter) == 0x74, "EnvLocalVolume.LightQualityFilter offset mismatch");
UNITYSDK_DIAG_POP
