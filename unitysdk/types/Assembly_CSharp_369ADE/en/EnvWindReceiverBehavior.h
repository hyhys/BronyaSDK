#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE157E10)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE157E30)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GET_SELECTED_OFFSET UNITYSDK_OFFSET(0xE1534C0)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_SET_SELECTED_OFFSET UNITYSDK_OFFSET(0xE1534D0)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GET_AABB_OFFSET UNITYSDK_OFFSET(0xE1534E0)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_SET_AABB_OFFSET UNITYSDK_OFFSET(0xE153500)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GET_WINDVELOCITY_OFFSET UNITYSDK_OFFSET(0xE153510)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_SET_WINDVELOCITY_OFFSET UNITYSDK_OFFSET(0xE153520)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GET_CONTAINWINDTRIGGERSCOUNT_OFFSET UNITYSDK_OFFSET(0xE153530)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_SET_CONTAINWINDTRIGGERSCOUNT_OFFSET UNITYSDK_OFFSET(0xE153540)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_POFEFCDPFEM_OFFSET UNITYSDK_OFFSET(0xE153550)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_ECGKINHHCFI_OFFSET UNITYSDK_OFFSET(0xE1537F0)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_PJGBJEGLCID_OFFSET UNITYSDK_OFFSET(0xE1565A0)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GOKBOCINEPH_OFFSET UNITYSDK_OFFSET(0xE156810)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_NENENGINGNL_OFFSET UNITYSDK_OFFSET(0xE156BF0)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_LGFJHKBMEDJ_OFFSET UNITYSDK_OFFSET(0xE156CC0)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_OGMPOCEMKIH_OFFSET UNITYSDK_OFFSET(0xE156D40)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE156E40)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_ABLEJGIEPPA_OFFSET UNITYSDK_OFFSET(0xE156EA0)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GEDCMEMFCJO_OFFSET UNITYSDK_OFFSET(0xE1535A0)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_KAGEIMIHJHP_OFFSET UNITYSDK_OFFSET(0xE157400)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_NHICBJDFPED_OFFSET UNITYSDK_OFFSET(0xE157630)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE157820)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE1578A0)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE157C00)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE157CC0)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE157D30)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE157DA0)
#define RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE1554C0)

namespace RPG::Client {
namespace offsets {
struct EnvWindReceiverBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74254u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WindVelocity = 0x38u;
    static constexpr ::std::size_t kField_m_AABB = 0x48u;
    static constexpr ::std::size_t kField_m_EnvSys = 0x58u;
    static constexpr ::std::size_t kField_m_GlobalWind = 0x60u;
    static constexpr ::std::size_t kField_m_ContainWindTriggersCount = 0x6Cu;
    static constexpr ::std::size_t kField_m_InstancedMaterialsList = 0x70u;
    static constexpr ::std::size_t kField_m_SharedMaterialsList = 0x78u;
    static constexpr ::std::size_t kField_m_Selected = 0x80u;
    static constexpr ::std::uint32_t kStatic_m_WindVelocityID = 0x11B10u;
    static constexpr ::std::uint32_t kStatic_m_FlagWaveAmplitudeID = 0x11B14u;
    static constexpr ::std::uint32_t kStatic_m_FlagWaveFrequencyID = 0x11B18u;
    static constexpr ::std::uint32_t kStatic_m_AABBSizeID = 0x11B1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE157E10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE157E30u;
    static constexpr ::std::uintptr_t kRva_get_Selected = 0xE1534C0u;
    static constexpr ::std::uintptr_t kRva_set_Selected = 0xE1534D0u;
    static constexpr ::std::uintptr_t kRva_get_AABB = 0xE1534E0u;
    static constexpr ::std::uintptr_t kRva_set_AABB = 0xE153500u;
    static constexpr ::std::uintptr_t kRva_get_WindVelocity = 0xE153510u;
    static constexpr ::std::uintptr_t kRva_set_WindVelocity = 0xE153520u;
    static constexpr ::std::uintptr_t kRva_get_ContainWindTriggersCount = 0xE153530u;
    static constexpr ::std::uintptr_t kRva_set_ContainWindTriggersCount = 0xE153540u;
    static constexpr ::std::uintptr_t kRva_POFEFCDPFEM = 0xE153550u;
    static constexpr ::std::uintptr_t kRva_ECGKINHHCFI = 0xE1537F0u;
    static constexpr ::std::uintptr_t kRva_PJGBJEGLCID = 0xE1565A0u;
    static constexpr ::std::uintptr_t kRva_GOKBOCINEPH = 0xE156810u;
    static constexpr ::std::uintptr_t kRva_NENENGINGNL = 0xE156BF0u;
    static constexpr ::std::uintptr_t kRva_LGFJHKBMEDJ = 0xE156CC0u;
    static constexpr ::std::uintptr_t kRva_OGMPOCEMKIH = 0xE156D40u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE156E40u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_ABLEJGIEPPA = 0xE156EA0u;
    static constexpr ::std::uintptr_t kRva_GEDCMEMFCJO = 0xE1535A0u;
    static constexpr ::std::uintptr_t kRva_KAGEIMIHJHP = 0xE157400u;
    static constexpr ::std::uintptr_t kRva_NHICBJDFPED = 0xE157630u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE157820u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE1578A0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE157C00u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE157CC0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE157D30u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE157DA0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE1554C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvWindReceiverBehavior_TypeDefinitionIndex = 74254u;
#pragma pack(push, 1)
class EnvWindReceiverBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::Vector4 m_WindVelocity; // 0x38
    ::UnityEngine::Vector3 m_AABB; // 0x48
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::EnvironmentSystem* m_EnvSys; // 0x58
    ::UnityEngine::Vector3 m_GlobalWind; // 0x60
    ::System::Int32 m_ContainWindTriggersCount; // 0x6C
    ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::UnityEngine::Material*>*>* m_InstancedMaterialsList; // 0x70
    ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::UnityEngine::Material*>*>* m_SharedMaterialsList; // 0x78
    ::System::Boolean m_Selected; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_WindVelocityID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnvWindReceiverBehavior_TypeDefinitionIndex, 0x11B10u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_FlagWaveAmplitudeID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnvWindReceiverBehavior_TypeDefinitionIndex, 0x11B14u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_FlagWaveFrequencyID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnvWindReceiverBehavior_TypeDefinitionIndex, 0x11B18u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_AABBSizeID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(EnvWindReceiverBehavior_TypeDefinitionIndex, 0x11B1Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE157E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE157E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Selected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Selected { static constexpr ::std::uintptr_t rva = 0xE1534C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Selected"; using Fn = Fn_get_Selected; };
    ::System::Boolean get_Selected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GET_SELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GET_SELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Selected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Selected { static constexpr ::std::uintptr_t rva = 0xE1534D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Selected"; using Fn = Fn_set_Selected; };
    ::System::Void set_Selected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_SET_SELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_SET_SELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AABB = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AABB { static constexpr ::std::uintptr_t rva = 0xE1534E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AABB"; using Fn = Fn_get_AABB; };
    ::UnityEngine::Vector3 get_AABB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GET_AABB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GET_AABB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AABB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_AABB { static constexpr ::std::uintptr_t rva = 0xE153500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AABB"; using Fn = Fn_set_AABB; };
    ::System::Void set_AABB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_SET_AABB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_SET_AABB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WindVelocity = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WindVelocity { static constexpr ::std::uintptr_t rva = 0xE153510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WindVelocity"; using Fn = Fn_get_WindVelocity; };
    ::UnityEngine::Vector4 get_WindVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GET_WINDVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GET_WINDVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WindVelocity = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_WindVelocity { static constexpr ::std::uintptr_t rva = 0xE153520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WindVelocity"; using Fn = Fn_set_WindVelocity; };
    ::System::Void set_WindVelocity(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_SET_WINDVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_SET_WINDVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContainWindTriggersCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainWindTriggersCount { static constexpr ::std::uintptr_t rva = 0xE153530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainWindTriggersCount"; using Fn = Fn_get_ContainWindTriggersCount; };
    ::System::Int32 get_ContainWindTriggersCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GET_CONTAINWINDTRIGGERSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GET_CONTAINWINDTRIGGERSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContainWindTriggersCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ContainWindTriggersCount { static constexpr ::std::uintptr_t rva = 0xE153540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContainWindTriggersCount"; using Fn = Fn_set_ContainWindTriggersCount; };
    ::System::Void set_ContainWindTriggersCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_SET_CONTAINWINDTRIGGERSCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_SET_CONTAINWINDTRIGGERSCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POFEFCDPFEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POFEFCDPFEM { static constexpr ::std::uintptr_t rva = 0xE153550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POFEFCDPFEM"; using Fn = Fn_POFEFCDPFEM; };
    ::System::Void POFEFCDPFEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_POFEFCDPFEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_POFEFCDPFEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECGKINHHCFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECGKINHHCFI { static constexpr ::std::uintptr_t rva = 0xE1537F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECGKINHHCFI"; using Fn = Fn_ECGKINHHCFI; };
    ::System::Void ECGKINHHCFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_ECGKINHHCFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_ECGKINHHCFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJGBJEGLCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJGBJEGLCID { static constexpr ::std::uintptr_t rva = 0xE1565A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJGBJEGLCID"; using Fn = Fn_PJGBJEGLCID; };
    ::System::Void PJGBJEGLCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_PJGBJEGLCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_PJGBJEGLCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOKBOCINEPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOKBOCINEPH { static constexpr ::std::uintptr_t rva = 0xE156810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOKBOCINEPH"; using Fn = Fn_GOKBOCINEPH; };
    ::System::Void GOKBOCINEPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GOKBOCINEPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GOKBOCINEPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NENENGINGNL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NENENGINGNL { static constexpr ::std::uintptr_t rva = 0xE156BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NENENGINGNL"; using Fn = Fn_NENENGINGNL; };
    ::System::Boolean NENENGINGNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_NENENGINGNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_NENENGINGNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGFJHKBMEDJ = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LGFJHKBMEDJ { static constexpr ::std::uintptr_t rva = 0xE156CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGFJHKBMEDJ"; using Fn = Fn_LGFJHKBMEDJ; };
    ::UnityEngine::GameObject* LGFJHKBMEDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_LGFJHKBMEDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_LGFJHKBMEDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGMPOCEMKIH = ::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*);
    struct Hook_OGMPOCEMKIH { static constexpr ::std::uintptr_t rva = 0xE156D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGMPOCEMKIH"; using Fn = Fn_OGMPOCEMKIH; };
    ::UnityEngine::Renderer* OGMPOCEMKIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_OGMPOCEMKIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_OGMPOCEMKIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE156E40u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_ABLEJGIEPPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABLEJGIEPPA { static constexpr ::std::uintptr_t rva = 0xE156EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABLEJGIEPPA"; using Fn = Fn_ABLEJGIEPPA; };
    ::System::Void ABLEJGIEPPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_ABLEJGIEPPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_ABLEJGIEPPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GEDCMEMFCJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEDCMEMFCJO { static constexpr ::std::uintptr_t rva = 0xE1535A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEDCMEMFCJO"; using Fn = Fn_GEDCMEMFCJO; };
    ::System::Void GEDCMEMFCJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GEDCMEMFCJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GEDCMEMFCJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAGEIMIHJHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAGEIMIHJHP { static constexpr ::std::uintptr_t rva = 0xE157400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAGEIMIHJHP"; using Fn = Fn_KAGEIMIHJHP; };
    ::System::Void KAGEIMIHJHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_KAGEIMIHJHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_KAGEIMIHJHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHICBJDFPED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHICBJDFPED { static constexpr ::std::uintptr_t rva = 0xE157630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHICBJDFPED"; using Fn = Fn_NHICBJDFPED; };
    ::System::Void NHICBJDFPED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_NHICBJDFPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_NHICBJDFPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE157820u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE1578A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE157C00u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE157CC0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE157D30u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE157DA0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::EnvWindReceiverMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE1554C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::EnvWindReceiverMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EnvWindReceiverMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDRECEIVERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvWindReceiverBehavior) == 0x88, "EnvWindReceiverBehavior size mismatch");
static_assert(offsetof(EnvWindReceiverBehavior, m_WindVelocity) == 0x38, "EnvWindReceiverBehavior.m_WindVelocity offset mismatch");
static_assert(offsetof(EnvWindReceiverBehavior, m_AABB) == 0x48, "EnvWindReceiverBehavior.m_AABB offset mismatch");
static_assert(offsetof(EnvWindReceiverBehavior, m_EnvSys) == 0x58, "EnvWindReceiverBehavior.m_EnvSys offset mismatch");
static_assert(offsetof(EnvWindReceiverBehavior, m_GlobalWind) == 0x60, "EnvWindReceiverBehavior.m_GlobalWind offset mismatch");
static_assert(offsetof(EnvWindReceiverBehavior, m_ContainWindTriggersCount) == 0x6C, "EnvWindReceiverBehavior.m_ContainWindTriggersCount offset mismatch");
static_assert(offsetof(EnvWindReceiverBehavior, m_InstancedMaterialsList) == 0x70, "EnvWindReceiverBehavior.m_InstancedMaterialsList offset mismatch");
static_assert(offsetof(EnvWindReceiverBehavior, m_SharedMaterialsList) == 0x78, "EnvWindReceiverBehavior.m_SharedMaterialsList offset mismatch");
static_assert(offsetof(EnvWindReceiverBehavior, m_Selected) == 0x80, "EnvWindReceiverBehavior.m_Selected offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
