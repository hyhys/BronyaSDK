#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE158D30)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_GET_STATE_OFFSET UNITYSDK_OFFSET(0xE157F10)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_SET_STATE_OFFSET UNITYSDK_OFFSET(0xE157F20)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE157F30)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE158570)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE158610)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE1586B0)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE158710)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE158770)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_FBGIMKKOBEA_OFFSET UNITYSDK_OFFSET(0xE157FA0)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_FEOFIDLFMFM_OFFSET UNITYSDK_OFFSET(0xE158850)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_IOFNPHLMKHF_OFFSET UNITYSDK_OFFSET(0xE1561F0)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_MMJPJMONHCO_OFFSET UNITYSDK_OFFSET(0xE155450)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_NDKIANIPLFK_OFFSET UNITYSDK_OFFSET(0xE158900)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_OEFNMEFLCDM_OFFSET UNITYSDK_OFFSET(0xE156BA0)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_MMBOJBIPMOD_OFFSET UNITYSDK_OFFSET(0xE158970)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_LHNLFIJIEBH_OFFSET UNITYSDK_OFFSET(0xE1589E0)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_GBMAAHFMBIG_OFFSET UNITYSDK_OFFSET(0xE158A50)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_LMLOALKEFAJ_OFFSET UNITYSDK_OFFSET(0xE156290)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_GMKDBJGHFIH_OFFSET UNITYSDK_OFFSET(0xE156370)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_OFJNODJCPOH_OFFSET UNITYSDK_OFFSET(0xE155500)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_COBFFCLLLOC_OFFSET UNITYSDK_OFFSET(0xE158BA0)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_NENENGINGNL_OFFSET UNITYSDK_OFFSET(0xE158C40)
#define RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE1587D0)

namespace RPG::Client {
namespace offsets {
struct EnvWindTriggerBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74260u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AABB = 0x38u;
    static constexpr ::std::size_t kField_m_State = 0x50u;
    static constexpr ::std::uint32_t kStatic_m_GlobalWindAABB = 0x11B90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE158D30u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xE157F10u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xE157F20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE157F30u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE158570u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE158610u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE1586B0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE158710u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE158770u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_FBGIMKKOBEA = 0xE157FA0u;
    static constexpr ::std::uintptr_t kRva_FEOFIDLFMFM = 0xE158850u;
    static constexpr ::std::uintptr_t kRva_IOFNPHLMKHF = 0xE1561F0u;
    static constexpr ::std::uintptr_t kRva_MMJPJMONHCO = 0xE155450u;
    static constexpr ::std::uintptr_t kRva_NDKIANIPLFK = 0xE158900u;
    static constexpr ::std::uintptr_t kRva_OEFNMEFLCDM = 0xE156BA0u;
    static constexpr ::std::uintptr_t kRva_MMBOJBIPMOD = 0xE158970u;
    static constexpr ::std::uintptr_t kRva_LHNLFIJIEBH = 0xE1589E0u;
    static constexpr ::std::uintptr_t kRva_GBMAAHFMBIG = 0xE158A50u;
    static constexpr ::std::uintptr_t kRva_LMLOALKEFAJ = 0xE156290u;
    static constexpr ::std::uintptr_t kRva_GMKDBJGHFIH = 0xE156370u;
    static constexpr ::std::uintptr_t kRva_OFJNODJCPOH = 0xE155500u;
    static constexpr ::std::uintptr_t kRva_COBFFCLLLOC = 0xE158BA0u;
    static constexpr ::std::uintptr_t kRva_NENENGINGNL = 0xE158C40u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE1587D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvWindTriggerBehavior_TypeDefinitionIndex = 74260u;
#pragma pack(push, 1)
class EnvWindTriggerBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::Bounds m_AABB; // 0x38
    ::System::Int32 m_State; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Bounds* StaticGet_m_GlobalWindAABB() noexcept {
        return reinterpret_cast<::UnityEngine::Bounds*>(::Il2CppClass::GetStaticFieldFromIndex(EnvWindTriggerBehavior_TypeDefinitionIndex, 0x11B90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE158D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xE157F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::System::Int32 get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xE157F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE157F30u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE158570u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE158610u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE1586B0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE158710u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE158770u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_FBGIMKKOBEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBGIMKKOBEA { static constexpr ::std::uintptr_t rva = 0xE157FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBGIMKKOBEA"; using Fn = Fn_FBGIMKKOBEA; };
    ::System::Void FBGIMKKOBEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_FBGIMKKOBEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_FBGIMKKOBEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEOFIDLFMFM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FEOFIDLFMFM { static constexpr ::std::uintptr_t rva = 0xE158850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEOFIDLFMFM"; using Fn = Fn_FEOFIDLFMFM; };
    ::System::Boolean FEOFIDLFMFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_FEOFIDLFMFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_FEOFIDLFMFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IOFNPHLMKHF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IOFNPHLMKHF { static constexpr ::std::uintptr_t rva = 0xE1561F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOFNPHLMKHF"; using Fn = Fn_IOFNPHLMKHF; };
    ::System::Boolean IOFNPHLMKHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_IOFNPHLMKHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_IOFNPHLMKHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MMJPJMONHCO = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_MMJPJMONHCO { static constexpr ::std::uintptr_t rva = 0xE155450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMJPJMONHCO"; using Fn = Fn_MMJPJMONHCO; };
    ::UnityEngine::Bounds MMJPJMONHCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_MMJPJMONHCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_MMJPJMONHCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDKIANIPLFK = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_NDKIANIPLFK { static constexpr ::std::uintptr_t rva = 0xE158900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDKIANIPLFK"; using Fn = Fn_NDKIANIPLFK; };
    ::UnityEngine::Bounds NDKIANIPLFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_NDKIANIPLFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_NDKIANIPLFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEFNMEFLCDM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OEFNMEFLCDM { static constexpr ::std::uintptr_t rva = 0xE156BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEFNMEFLCDM"; using Fn = Fn_OEFNMEFLCDM; };
    ::System::Void OEFNMEFLCDM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_OEFNMEFLCDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_OEFNMEFLCDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMBOJBIPMOD = ::System::Void (*)(::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_MMBOJBIPMOD { static constexpr ::std::uintptr_t rva = 0xE158970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMBOJBIPMOD"; using Fn = Fn_MMBOJBIPMOD; };
    static ::System::Void MMBOJBIPMOD(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_MMBOJBIPMOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_MMBOJBIPMOD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LHNLFIJIEBH = ::UnityEngine::Bounds (*)(const ::MethodInfo*);
    struct Hook_LHNLFIJIEBH { static constexpr ::std::uintptr_t rva = 0xE1589E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHNLFIJIEBH"; using Fn = Fn_LHNLFIJIEBH; };
    static ::UnityEngine::Bounds LHNLFIJIEBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_LHNLFIJIEBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_LHNLFIJIEBH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GBMAAHFMBIG = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_GBMAAHFMBIG { static constexpr ::std::uintptr_t rva = 0xE158A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMAAHFMBIG"; using Fn = Fn_GBMAAHFMBIG; };
    ::UnityEngine::Matrix4x4 GBMAAHFMBIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_GBMAAHFMBIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_GBMAAHFMBIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMLOALKEFAJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_LMLOALKEFAJ { static constexpr ::std::uintptr_t rva = 0xE156290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMLOALKEFAJ"; using Fn = Fn_LMLOALKEFAJ; };
    ::UnityEngine::Vector3 LMLOALKEFAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_LMLOALKEFAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_LMLOALKEFAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMKDBJGHFIH = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GMKDBJGHFIH { static constexpr ::std::uintptr_t rva = 0xE156370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMKDBJGHFIH"; using Fn = Fn_GMKDBJGHFIH; };
    ::UnityEngine::Vector3 GMKDBJGHFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_GMKDBJGHFIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_GMKDBJGHFIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFJNODJCPOH = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OFJNODJCPOH { static constexpr ::std::uintptr_t rva = 0xE155500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFJNODJCPOH"; using Fn = Fn_OFJNODJCPOH; };
    ::System::Single OFJNODJCPOH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_OFJNODJCPOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_OFJNODJCPOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COBFFCLLLOC = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_COBFFCLLLOC { static constexpr ::std::uintptr_t rva = 0xE158BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COBFFCLLLOC"; using Fn = Fn_COBFFCLLLOC; };
    ::UnityEngine::Transform* COBFFCLLLOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_COBFFCLLLOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_COBFFCLLLOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NENENGINGNL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NENENGINGNL { static constexpr ::std::uintptr_t rva = 0xE158C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NENENGINGNL"; using Fn = Fn_NENENGINGNL; };
    ::System::Boolean NENENGINGNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_NENENGINGNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_NENENGINGNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::EnvWindTriggerMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE1587D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::EnvWindTriggerMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EnvWindTriggerMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvWindTriggerBehavior) == 0x58, "EnvWindTriggerBehavior size mismatch");
static_assert(offsetof(EnvWindTriggerBehavior, m_AABB) == 0x38, "EnvWindTriggerBehavior.m_AABB offset mismatch");
static_assert(offsetof(EnvWindTriggerBehavior, m_State) == 0x50, "EnvWindTriggerBehavior.m_State offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
