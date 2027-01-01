#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA6CA20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0xEA6CA30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_HJPCCPKNMKL_OFFSET UNITYSDK_OFFSET(0xEA6C060)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_GET_DISTRIBUTION_OFFSET UNITYSDK_OFFSET(0xEA6C280)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_SET_DISTRIBUTION_OFFSET UNITYSDK_OFFSET(0xEA6C2C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_OAPEMJLHPAI_OFFSET UNITYSDK_OFFSET(0xEA6C8A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA6C9C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA6C320)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftRadarChartControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84511u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDKCBIFDCOM = 0x18u;
    static constexpr ::std::size_t kField_NAOKMFOCKJM = 0x20u;
    static constexpr ::std::uint32_t kStatic_EBLFGPECGIE = 0x60E90u;
    static constexpr ::std::uint32_t kStatic_FKILCDOGGAI = 0x14270u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA6CA20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEA6CA30u;
    static constexpr ::std::uintptr_t kRva_HJPCCPKNMKL = 0xEA6C060u;
    static constexpr ::std::uintptr_t kRva_get_Distribution = 0xEA6C280u;
    static constexpr ::std::uintptr_t kRva_set_Distribution = 0xEA6C2C0u;
    static constexpr ::std::uintptr_t kRva_OAPEMJLHPAI = 0xEA6C8A0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA6C9C0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA6C320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftRadarChartControl_TypeDefinitionIndex = 84511u;
#pragma pack(push, 1)
class MechCraftRadarChartControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::MechCraft::View::MechCraftRadarChartControl__u_u_c;
    ::Il2CppObject* BDKCBIFDCOM; // 0x18
    ::UnityEngine::Material* NAOKMFOCKJM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_EBLFGPECGIE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftRadarChartControl_TypeDefinitionIndex, 0x60E90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FKILCDOGGAI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftRadarChartControl_TypeDefinitionIndex, 0x14270u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA6CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEA6CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HJPCCPKNMKL = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_HJPCCPKNMKL { static constexpr ::std::uintptr_t rva = 0xEA6C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJPCCPKNMKL"; using Fn = Fn_HJPCCPKNMKL; };
    static ::Il2CppObject* HJPCCPKNMKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_HJPCCPKNMKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_HJPCCPKNMKL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Distribution = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Distribution { static constexpr ::std::uintptr_t rva = 0xEA6C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Distribution"; using Fn = Fn_get_Distribution; };
    ::Il2CppObject* get_Distribution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_GET_DISTRIBUTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_GET_DISTRIBUTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Distribution = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Distribution { static constexpr ::std::uintptr_t rva = 0xEA6C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Distribution"; using Fn = Fn_set_Distribution; };
    ::System::Void set_Distribution(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_SET_DISTRIBUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_SET_DISTRIBUTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAPEMJLHPAI = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_OAPEMJLHPAI { static constexpr ::std::uintptr_t rva = 0xEA6C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPEMJLHPAI"; using Fn = Fn_OAPEMJLHPAI; };
    ::UnityEngine::Material* OAPEMJLHPAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_OAPEMJLHPAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_OAPEMJLHPAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA6C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA6C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTRADARCHARTCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftRadarChartControl) == 0x28, "MechCraftRadarChartControl size mismatch");
static_assert(offsetof(MechCraftRadarChartControl, BDKCBIFDCOM) == 0x18, "MechCraftRadarChartControl.BDKCBIFDCOM offset mismatch");
static_assert(offsetof(MechCraftRadarChartControl, NAOKMFOCKJM) == 0x20, "MechCraftRadarChartControl.NAOKMFOCKJM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
