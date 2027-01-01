#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ir/IRI_BaseBuildingCustomData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define IRI_BUILDINGCUSTOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF3C3D0)
#define IRI_BUILDINGCUSTOMDATA_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBF3C2F0)
#define IRI_BUILDINGCUSTOMDATA_PHOLCMFCIBM_OFFSET UNITYSDK_OFFSET(0xBF3C330)
#define IRI_BUILDINGCUSTOMDATA_JFGCOBEMPGB_OFFSET UNITYSDK_OFFSET(0xBF3C3B0)

namespace offsets {
struct IRI_BuildingCustomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49039u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Lod0Path = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF3C3D0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xBF3C2F0u;
    static constexpr ::std::uintptr_t kRva_PHOLCMFCIBM = 0xBF3C330u;
    static constexpr int kSlot_PHOLCMFCIBM = 4;
    static constexpr ::std::uintptr_t kRva_JFGCOBEMPGB = 0xBF3C3B0u;
    static constexpr int kSlot_JFGCOBEMPGB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI_BuildingCustomData_TypeDefinitionIndex = 49039u;
#pragma pack(push, 1)
class IRI_BuildingCustomData : public ::IRI_BaseBuildingCustomData {
public:
    ::System::String* Lod0Path; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF3C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_BUILDINGCUSTOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_BUILDINGCUSTOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xBF3C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_BUILDINGCUSTOMDATA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_BUILDINGCUSTOMDATA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHOLCMFCIBM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PHOLCMFCIBM { static constexpr ::std::uintptr_t rva = 0xBF3C330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PHOLCMFCIBM"; using Fn = Fn_PHOLCMFCIBM; };
    ::System::Single PHOLCMFCIBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_BUILDINGCUSTOMDATA_PHOLCMFCIBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_BUILDINGCUSTOMDATA_PHOLCMFCIBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_PHOLCMFCIBM() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JFGCOBEMPGB = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_JFGCOBEMPGB { static constexpr ::std::uintptr_t rva = 0xBF3C3B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JFGCOBEMPGB"; using Fn = Fn_JFGCOBEMPGB; };
    ::UnityEngine::Bounds JFGCOBEMPGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_BUILDINGCUSTOMDATA_JFGCOBEMPGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_BUILDINGCUSTOMDATA_JFGCOBEMPGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_JFGCOBEMPGB() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI_BuildingCustomData) == 0x48, "IRI_BuildingCustomData size mismatch");
static_assert(offsetof(IRI_BuildingCustomData, Lod0Path) == 0x40, "IRI_BuildingCustomData.Lod0Path offset mismatch");
UNITYSDK_DIAG_POP
