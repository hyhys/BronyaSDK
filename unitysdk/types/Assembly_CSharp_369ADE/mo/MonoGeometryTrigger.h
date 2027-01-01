#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMonoTriggerRegion.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GeometryRegionTargetType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOGEOMETRYTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC3B8A0)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_SETUPGEOMETRYREGION_OFFSET UNITYSDK_OFFSET(0xEC3A240)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_DHHNFNPIHKB_OFFSET UNITYSDK_OFFSET(0xEC3A300)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_GILBLNMEOCG_OFFSET UNITYSDK_OFFSET(0xEC3A4F0)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_PLPBGMBGBAE_OFFSET UNITYSDK_OFFSET(0xEC3A700)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_CMPDJLKIJJC_OFFSET UNITYSDK_OFFSET(0xEC3A7F0)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_KJPPPLHGOBG_OFFSET UNITYSDK_OFFSET(0xEC3A3D0)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_KMEECAMKIMD_OFFSET UNITYSDK_OFFSET(0xEC3A8E0)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_NAFFHAJJFFC_OFFSET UNITYSDK_OFFSET(0xEC3A430)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_HGJAOCKKCBJ_OFFSET UNITYSDK_OFFSET(0xEC3A980)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_TICK_OFFSET UNITYSDK_OFFSET(0xEC3AA50)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_OVERLAPPOINT_OFFSET UNITYSDK_OFFSET(0xEC3AF10)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_CDKHNKDKJGI_OFFSET UNITYSDK_OFFSET(0xEC3B080)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_CASTSINGLETARGET_OFFSET UNITYSDK_OFFSET(0xEC3AB10)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC3B820)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_BFNBBIAGCMP_OFFSET UNITYSDK_OFFSET(0xEC3B310)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_GET_TARGETTYPE_OFFSET UNITYSDK_OFFSET(0xEC3B870)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_GET_TARGETGROUPID_OFFSET UNITYSDK_OFFSET(0xEC3B880)
#define RPG_CLIENT_MONOGEOMETRYTRIGGER_GET_TARGETINSTANCEID_OFFSET UNITYSDK_OFFSET(0xEC3B890)

namespace RPG::Client {
namespace offsets {
struct MonoGeometryTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72063u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFNECNPCDBP = 0x20u;
    static constexpr ::std::size_t kField_PIAAAIKAGFA = 0x28u;
    static constexpr ::std::size_t kField_OLEIDKBKEOE = 0x30u;
    static constexpr ::std::size_t kField_PCOMMLHHNOA = 0x34u;
    static constexpr ::std::size_t kField_JCKJHGJDFKF = 0x38u;
    static constexpr ::std::size_t kField_BCAGKLKAFCF = 0x3Cu;
    static constexpr ::std::size_t kField_GEFEOLMLPJN = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC3B8A0u;
    static constexpr ::std::uintptr_t kRva_SetupGeometryRegion = 0xEC3A240u;
    static constexpr ::std::uintptr_t kRva_DHHNFNPIHKB = 0xEC3A300u;
    static constexpr ::std::uintptr_t kRva_GILBLNMEOCG = 0xEC3A4F0u;
    static constexpr ::std::uintptr_t kRva_PLPBGMBGBAE = 0xEC3A700u;
    static constexpr ::std::uintptr_t kRva_CMPDJLKIJJC = 0xEC3A7F0u;
    static constexpr ::std::uintptr_t kRva_KJPPPLHGOBG = 0xEC3A3D0u;
    static constexpr ::std::uintptr_t kRva_KMEECAMKIMD = 0xEC3A8E0u;
    static constexpr ::std::uintptr_t kRva_NAFFHAJJFFC = 0xEC3A430u;
    static constexpr ::std::uintptr_t kRva_HGJAOCKKCBJ = 0xEC3A980u;
    static constexpr int kSlot_HGJAOCKKCBJ = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC3AA50u;
    static constexpr ::std::uintptr_t kRva_OverlapPoint = 0xEC3AF10u;
    static constexpr int kSlot_OverlapPoint = 6;
    static constexpr ::std::uintptr_t kRva_CDKHNKDKJGI = 0xEC3B080u;
    static constexpr ::std::uintptr_t kRva_CastSingleTarget = 0xEC3AB10u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC3B820u;
    static constexpr ::std::uintptr_t kRva_BFNBBIAGCMP = 0xEC3B310u;
    static constexpr ::std::uintptr_t kRva_get_TargetType = 0xEC3B870u;
    static constexpr ::std::uintptr_t kRva_get_TargetGroupID = 0xEC3B880u;
    static constexpr ::std::uintptr_t kRva_get_TargetInstanceID = 0xEC3B890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoGeometryTrigger_TypeDefinitionIndex = 72063u;
#pragma pack(push, 1)
class MonoGeometryTrigger : public ::RPG::Client::BaseMonoTriggerRegion {
public:
    ::NGOGOCJDPAO* CFNECNPCDBP; // 0x20
    ::RPG::GameCore::GameEntity* PIAAAIKAGFA; // 0x28
    ::System::Single OLEIDKBKEOE; // 0x30
    ::System::Single PCOMMLHHNOA; // 0x34
    ::RPG::GameCore::GeometryRegionTargetType JCKJHGJDFKF; // 0x38
    ::System::UInt32 BCAGKLKAFCF; // 0x3C
    ::System::UInt32 GEFEOLMLPJN; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC3B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupGeometryRegion = ::System::Void (*)(void*, ::OMODLCNDEBI*, const ::MethodInfo*);
    struct Hook_SetupGeometryRegion { static constexpr ::std::uintptr_t rva = 0xEC3A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupGeometryRegion"; using Fn = Fn_SetupGeometryRegion; };
    ::System::Void SetupGeometryRegion(::OMODLCNDEBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_SETUPGEOMETRYREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMODLCNDEBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_SETUPGEOMETRYREGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHHNFNPIHKB = ::System::Void (*)(void*, ::OMODLCNDEBI*, const ::MethodInfo*);
    struct Hook_DHHNFNPIHKB { static constexpr ::std::uintptr_t rva = 0xEC3A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHHNFNPIHKB"; using Fn = Fn_DHHNFNPIHKB; };
    ::System::Void DHHNFNPIHKB(::OMODLCNDEBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_DHHNFNPIHKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMODLCNDEBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_DHHNFNPIHKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GILBLNMEOCG = ::System::Void (*)(void*, ::OMODLCNDEBI*, const ::MethodInfo*);
    struct Hook_GILBLNMEOCG { static constexpr ::std::uintptr_t rva = 0xEC3A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GILBLNMEOCG"; using Fn = Fn_GILBLNMEOCG; };
    ::System::Void GILBLNMEOCG(::OMODLCNDEBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_GILBLNMEOCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMODLCNDEBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_GILBLNMEOCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLPBGMBGBAE = ::System::Void (*)(void*, ::OMODLCNDEBI*, const ::MethodInfo*);
    struct Hook_PLPBGMBGBAE { static constexpr ::std::uintptr_t rva = 0xEC3A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLPBGMBGBAE"; using Fn = Fn_PLPBGMBGBAE; };
    ::System::Void PLPBGMBGBAE(::OMODLCNDEBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_PLPBGMBGBAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMODLCNDEBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_PLPBGMBGBAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMPDJLKIJJC = ::System::Void (*)(void*, ::OMODLCNDEBI*, const ::MethodInfo*);
    struct Hook_CMPDJLKIJJC { static constexpr ::std::uintptr_t rva = 0xEC3A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMPDJLKIJJC"; using Fn = Fn_CMPDJLKIJJC; };
    ::System::Void CMPDJLKIJJC(::OMODLCNDEBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_CMPDJLKIJJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMODLCNDEBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_CMPDJLKIJJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJPPPLHGOBG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KJPPPLHGOBG { static constexpr ::std::uintptr_t rva = 0xEC3A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJPPPLHGOBG"; using Fn = Fn_KJPPPLHGOBG; };
    ::System::Void KJPPPLHGOBG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_KJPPPLHGOBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_KJPPPLHGOBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMEECAMKIMD = ::RPG::GameCore::GeometryRegionTargetType (*)(void*, ::RPG::GameCore::TriggerValidGuestConfig*, const ::MethodInfo*);
    struct Hook_KMEECAMKIMD { static constexpr ::std::uintptr_t rva = 0xEC3A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMEECAMKIMD"; using Fn = Fn_KMEECAMKIMD; };
    ::RPG::GameCore::GeometryRegionTargetType KMEECAMKIMD(::RPG::GameCore::TriggerValidGuestConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_KMEECAMKIMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GeometryRegionTargetType (*)(void*, ::RPG::GameCore::TriggerValidGuestConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_KMEECAMKIMD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAFFHAJJFFC = ::System::Void (*)(void*, ::RPG::GameCore::TriggerValidGuestConfig*, const ::MethodInfo*);
    struct Hook_NAFFHAJJFFC { static constexpr ::std::uintptr_t rva = 0xEC3A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAFFHAJJFFC"; using Fn = Fn_NAFFHAJJFFC; };
    ::System::Void NAFFHAJJFFC(::RPG::GameCore::TriggerValidGuestConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_NAFFHAJJFFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TriggerValidGuestConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_NAFFHAJJFFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGJAOCKKCBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGJAOCKKCBJ { static constexpr ::std::uintptr_t rva = 0xEC3A980u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HGJAOCKKCBJ"; using Fn = Fn_HGJAOCKKCBJ; };
    ::System::Void HGJAOCKKCBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_HGJAOCKKCBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_HGJAOCKKCBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HGJAOCKKCBJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC3AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverlapPoint = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OverlapPoint { static constexpr ::std::uintptr_t rva = 0xEC3AF10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OverlapPoint"; using Fn = Fn_OverlapPoint; };
    ::System::Boolean OverlapPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_OVERLAPPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_OVERLAPPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OverlapPoint(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CDKHNKDKJGI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CDKHNKDKJGI { static constexpr ::std::uintptr_t rva = 0xEC3B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDKHNKDKJGI"; using Fn = Fn_CDKHNKDKJGI; };
    ::System::Void CDKHNKDKJGI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_CDKHNKDKJGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_CDKHNKDKJGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CastSingleTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CastSingleTarget { static constexpr ::std::uintptr_t rva = 0xEC3AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CastSingleTarget"; using Fn = Fn_CastSingleTarget; };
    ::System::Void CastSingleTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_CASTSINGLETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_CASTSINGLETARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC3B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFNBBIAGCMP = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_BFNBBIAGCMP { static constexpr ::std::uintptr_t rva = 0xEC3B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFNBBIAGCMP"; using Fn = Fn_BFNBBIAGCMP; };
    ::RPG::GameCore::GameEntity* BFNBBIAGCMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_BFNBBIAGCMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_BFNBBIAGCMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetType = ::RPG::GameCore::GeometryRegionTargetType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetType { static constexpr ::std::uintptr_t rva = 0xEC3B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetType"; using Fn = Fn_get_TargetType; };
    ::RPG::GameCore::GeometryRegionTargetType get_TargetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_GET_TARGETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GeometryRegionTargetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_GET_TARGETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetGroupID { static constexpr ::std::uintptr_t rva = 0xEC3B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetGroupID"; using Fn = Fn_get_TargetGroupID; };
    ::System::UInt32 get_TargetGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_GET_TARGETGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_GET_TARGETGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetInstanceID { static constexpr ::std::uintptr_t rva = 0xEC3B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetInstanceID"; using Fn = Fn_get_TargetInstanceID; };
    ::System::UInt32 get_TargetInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOGEOMETRYTRIGGER_GET_TARGETINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOGEOMETRYTRIGGER_GET_TARGETINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoGeometryTrigger) == 0x48, "MonoGeometryTrigger size mismatch");
static_assert(offsetof(MonoGeometryTrigger, CFNECNPCDBP) == 0x20, "MonoGeometryTrigger.CFNECNPCDBP offset mismatch");
static_assert(offsetof(MonoGeometryTrigger, PIAAAIKAGFA) == 0x28, "MonoGeometryTrigger.PIAAAIKAGFA offset mismatch");
static_assert(offsetof(MonoGeometryTrigger, OLEIDKBKEOE) == 0x30, "MonoGeometryTrigger.OLEIDKBKEOE offset mismatch");
static_assert(offsetof(MonoGeometryTrigger, PCOMMLHHNOA) == 0x34, "MonoGeometryTrigger.PCOMMLHHNOA offset mismatch");
static_assert(offsetof(MonoGeometryTrigger, JCKJHGJDFKF) == 0x38, "MonoGeometryTrigger.JCKJHGJDFKF offset mismatch");
static_assert(offsetof(MonoGeometryTrigger, BCAGKLKAFCF) == 0x3C, "MonoGeometryTrigger.BCAGKLKAFCF offset mismatch");
static_assert(offsetof(MonoGeometryTrigger, GEFEOLMLPJN) == 0x40, "MonoGeometryTrigger.GEFEOLMLPJN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
