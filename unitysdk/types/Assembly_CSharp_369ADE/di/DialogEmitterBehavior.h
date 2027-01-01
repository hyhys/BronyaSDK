#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xDEB5AA0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xDEB5AC0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GET_IFUSESIMULATE_OFFSET UNITYSDK_OFFSET(0xDEAC060)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GET_IFINSTANCENEEDREFRESH_OFFSET UNITYSDK_OFFSET(0xDEAC0F0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_SET_IFINSTANCENEEDREFRESH_OFFSET UNITYSDK_OFFSET(0xDEAC100)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GET_USELOCALMATRIXCACHE_OFFSET UNITYSDK_OFFSET(0xDEAC110)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xDEAC1B0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xDEAC490)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xDEAF3E0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xDEAF440)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xDEAF5E0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xDEAF650)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xDEAF6C0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xDEAF700)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_LATETICK_OFFSET UNITYSDK_OFFSET(0xDEAF800)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_LMHPCFOALCC_OFFSET UNITYSDK_OFFSET(0xDEB3330)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_LKOMLDKAJBG_OFFSET UNITYSDK_OFFSET(0xDEB33B0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_LJLMNFBAKHF_OFFSET UNITYSDK_OFFSET(0xDEB3610)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xDEAC0B0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_OKDOCLACFHA_OFFSET UNITYSDK_OFFSET(0xDEB0240)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DCFOPJENLPA_OFFSET UNITYSDK_OFFSET(0xDEACAE0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_JCGIEIAAOMM_OFFSET UNITYSDK_OFFSET(0xDEACC40)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_CEMNHBOPMBM_OFFSET UNITYSDK_OFFSET(0xDEB3AD0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_EDABMAENGBN_OFFSET UNITYSDK_OFFSET(0xDEB4BF0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_OGHEFKFJDFA_OFFSET UNITYSDK_OFFSET(0xDEB5990)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0xDEAC590)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_EAKKKLCHJCG_OFFSET UNITYSDK_OFFSET(0xDEAC2C0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_PCPIIAEKIKP_OFFSET UNITYSDK_OFFSET(0xDEB5110)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_JJPDIMGIBKL_OFFSET UNITYSDK_OFFSET(0xDEB57D0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GDFLDFDEALE_OFFSET UNITYSDK_OFFSET(0xDEB51A0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_MGCKLJJPMGF_OFFSET UNITYSDK_OFFSET(0xDEB3930)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_IAPIKCOAEMG_OFFSET UNITYSDK_OFFSET(0xDEB2AA0)
#define RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GJMGIGIHGCC_OFFSET UNITYSDK_OFFSET(0xDEB1E60)

namespace RPG::Client {
namespace offsets {
struct DialogEmitterBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74078u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsVisiable = 0x38u;
    static constexpr ::std::size_t kField_m_SimulateAgents = 0x40u;
    static constexpr ::std::size_t kField_m_Timer = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentIndex = 0x4Cu;
    static constexpr ::std::size_t kField_m_CurrentInterval = 0x50u;
    static constexpr ::std::size_t kField_m_HorizionDistanceBuffer = 0x58u;
    static constexpr ::std::size_t kField_m_StaticEmojiCounter = 0x60u;
    static constexpr ::std::size_t kField_m_TextCounter = 0x64u;
    static constexpr ::std::size_t kField_m_BackboardCounter = 0x68u;
    static constexpr ::std::size_t kField_m_StaticEmojiMPB = 0x70u;
    static constexpr ::std::size_t kField_m_TextMPB = 0x78u;
    static constexpr ::std::size_t kField_m_BackboardMPB = 0x80u;
    static constexpr ::std::size_t kField_m_StaticEmojiMatrixList = 0x88u;
    static constexpr ::std::size_t kField_m_TextMatrixList = 0x90u;
    static constexpr ::std::size_t kField_m_BackboardMatrixList = 0x98u;
    static constexpr ::std::size_t kField_m_StaticEmojiCustomDatas = 0xA0u;
    static constexpr ::std::size_t kField_m_TextCustomDatas = 0xA8u;
    static constexpr ::std::size_t kField_m_BackboardCustomDatas = 0xB0u;
    static constexpr ::std::size_t kField_m_StaticEmojiLocalMatrixList = 0xB8u;
    static constexpr ::std::size_t kField_m_TextLocalMatrixList = 0xC0u;
    static constexpr ::std::size_t kField_m_BackboardLocalMatrixList = 0xC8u;
    static constexpr ::std::size_t kField_m_LocalCacheDirty = 0xD0u;
    static constexpr ::std::size_t kField_m_FontAsset = 0xD8u;
    static constexpr ::std::size_t kField_m_IfInstanceNeedRefresh_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_PatternBounds = 0xE4u;
    static constexpr ::std::uint32_t kStatic_m_MainTexID = 0x8A10u;
    static constexpr ::std::uint32_t kStatic_CustomDataID = 0x8A14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEB5AA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDEB5AC0u;
    static constexpr ::std::uintptr_t kRva_get_IfUseSimulate = 0xDEAC060u;
    static constexpr ::std::uintptr_t kRva_get_IfInstanceNeedRefresh = 0xDEAC0F0u;
    static constexpr ::std::uintptr_t kRva_set_IfInstanceNeedRefresh = 0xDEAC100u;
    static constexpr ::std::uintptr_t kRva_get_u_UseLocalMatrixCache = 0xDEAC110u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xDEAC1B0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xDEAC490u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xDEAF3E0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xDEAF440u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xDEAF5E0u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xDEAF650u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xDEAF6C0u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xDEAF700u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xDEAF800u;
    static constexpr int kSlot_LateTick = 29;
    static constexpr ::std::uintptr_t kRva_LMHPCFOALCC = 0xDEB3330u;
    static constexpr ::std::uintptr_t kRva_LKOMLDKAJBG = 0xDEB33B0u;
    static constexpr ::std::uintptr_t kRva_LJLMNFBAKHF = 0xDEB3610u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xDEAC0B0u;
    static constexpr ::std::uintptr_t kRva_OKDOCLACFHA = 0xDEB0240u;
    static constexpr ::std::uintptr_t kRva_DCFOPJENLPA = 0xDEACAE0u;
    static constexpr ::std::uintptr_t kRva_JCGIEIAAOMM = 0xDEACC40u;
    static constexpr ::std::uintptr_t kRva_CEMNHBOPMBM = 0xDEB3AD0u;
    static constexpr ::std::uintptr_t kRva_EDABMAENGBN = 0xDEB4BF0u;
    static constexpr ::std::uintptr_t kRva_OGHEFKFJDFA = 0xDEB5990u;
    static constexpr ::std::uintptr_t kRva_FDAFLPCLCEJ = 0xDEAC590u;
    static constexpr ::std::uintptr_t kRva_EAKKKLCHJCG = 0xDEAC2C0u;
    static constexpr ::std::uintptr_t kRva_PCPIIAEKIKP = 0xDEB5110u;
    static constexpr ::std::uintptr_t kRva_JJPDIMGIBKL = 0xDEB57D0u;
    static constexpr ::std::uintptr_t kRva_GDFLDFDEALE = 0xDEB51A0u;
    static constexpr ::std::uintptr_t kRva_MGCKLJJPMGF = 0xDEB3930u;
    static constexpr ::std::uintptr_t kRva_IAPIKCOAEMG = 0xDEB2AA0u;
    static constexpr ::std::uintptr_t kRva_GJMGIGIHGCC = 0xDEB1E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogEmitterBehavior_TypeDefinitionIndex = 74078u;
#pragma pack(push, 1)
class DialogEmitterBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using DialogData = ::RPG::Client::DialogEmitterBehavior__DialogData;
    using AlignmentMode = ::RPG::Client::DialogEmitterBehavior__AlignmentMode;
    using ContentType = ::RPG::Client::DialogEmitterBehavior__ContentType;
    using EmitType = ::RPG::Client::DialogEmitterBehavior__EmitType;
    using JEAJBIENEHH = ::RPG::Client::DialogEmitterBehavior__JEAJBIENEHH;
    ::System::Boolean m_IsVisiable; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppList<::RPG::Client::DialogEmitterBehavior__JEAJBIENEHH>* m_SimulateAgents; // 0x40
    ::System::Single m_Timer; // 0x48
    ::System::Int32 m_CurrentIndex; // 0x4C
    ::System::Single m_CurrentInterval; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppArray<::System::Single>* m_HorizionDistanceBuffer; // 0x58
    ::System::Int32 m_StaticEmojiCounter; // 0x60
    ::System::Int32 m_TextCounter; // 0x64
    ::System::Int32 m_BackboardCounter; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::MaterialPropertyBlock* m_StaticEmojiMPB; // 0x70
    ::UnityEngine::MaterialPropertyBlock* m_TextMPB; // 0x78
    ::UnityEngine::MaterialPropertyBlock* m_BackboardMPB; // 0x80
    ::Il2CppArray<::UnityEngine::Matrix4x4>* m_StaticEmojiMatrixList; // 0x88
    ::Il2CppArray<::UnityEngine::Matrix4x4>* m_TextMatrixList; // 0x90
    ::Il2CppArray<::UnityEngine::Matrix4x4>* m_BackboardMatrixList; // 0x98
    ::Il2CppArray<::UnityEngine::Vector4>* m_StaticEmojiCustomDatas; // 0xA0
    ::Il2CppArray<::UnityEngine::Vector4>* m_TextCustomDatas; // 0xA8
    ::Il2CppArray<::UnityEngine::Vector4>* m_BackboardCustomDatas; // 0xB0
    ::Il2CppArray<::UnityEngine::Matrix4x4>* m_StaticEmojiLocalMatrixList; // 0xB8
    ::Il2CppArray<::UnityEngine::Matrix4x4>* m_TextLocalMatrixList; // 0xC0
    ::Il2CppArray<::UnityEngine::Matrix4x4>* m_BackboardLocalMatrixList; // 0xC8
    ::System::Boolean m_LocalCacheDirty; // 0xD0
    ::std::uint8_t _pad_0xD1[0x7];
    ::TMPro::TMP_FontAsset* m_FontAsset; // 0xD8
    ::System::Boolean m_IfInstanceNeedRefresh_k_u_BackingField; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::UnityEngine::Bounds m_PatternBounds; // 0xE4
    ::std::uint8_t _tail_pad_0xFC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_MainTexID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogEmitterBehavior_TypeDefinitionIndex, 0x8A10u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CustomDataID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogEmitterBehavior_TypeDefinitionIndex, 0x8A14u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEB5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDEB5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IfUseSimulate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfUseSimulate { static constexpr ::std::uintptr_t rva = 0xDEAC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfUseSimulate"; using Fn = Fn_get_IfUseSimulate; };
    ::System::Boolean get_IfUseSimulate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GET_IFUSESIMULATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GET_IFUSESIMULATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IfInstanceNeedRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IfInstanceNeedRefresh { static constexpr ::std::uintptr_t rva = 0xDEAC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IfInstanceNeedRefresh"; using Fn = Fn_get_IfInstanceNeedRefresh; };
    ::System::Boolean get_IfInstanceNeedRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GET_IFINSTANCENEEDREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GET_IFINSTANCENEEDREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IfInstanceNeedRefresh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IfInstanceNeedRefresh { static constexpr ::std::uintptr_t rva = 0xDEAC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IfInstanceNeedRefresh"; using Fn = Fn_set_IfInstanceNeedRefresh; };
    ::System::Void set_IfInstanceNeedRefresh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_SET_IFINSTANCENEEDREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_SET_IFINSTANCENEEDREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_UseLocalMatrixCache = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_UseLocalMatrixCache { static constexpr ::std::uintptr_t rva = 0xDEAC110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__UseLocalMatrixCache"; using Fn = Fn_get_u_UseLocalMatrixCache; };
    ::System::Boolean get_u_UseLocalMatrixCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GET_USELOCALMATRIXCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GET_USELOCALMATRIXCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xDEAC1B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xDEAC490u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xDEAF3E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xDEAF440u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xDEAF5E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xDEAF650u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xDEAF6C0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xDEAF700u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xDEAF800u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_LMHPCFOALCC = ::Il2CppList<::RPG::Client::DialogEmitterBehavior__DialogData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LMHPCFOALCC { static constexpr ::std::uintptr_t rva = 0xDEB3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMHPCFOALCC"; using Fn = Fn_LMHPCFOALCC; };
    ::Il2CppList<::RPG::Client::DialogEmitterBehavior__DialogData*>* LMHPCFOALCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_LMHPCFOALCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DialogEmitterBehavior__DialogData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_LMHPCFOALCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKOMLDKAJBG = ::System::Void (*)(void*, ::RPG::Client::DialogEmitterBehavior__DialogData*, const ::MethodInfo*);
    struct Hook_LKOMLDKAJBG { static constexpr ::std::uintptr_t rva = 0xDEB33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKOMLDKAJBG"; using Fn = Fn_LKOMLDKAJBG; };
    ::System::Void LKOMLDKAJBG(::RPG::Client::DialogEmitterBehavior__DialogData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_LKOMLDKAJBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DialogEmitterBehavior__DialogData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_LKOMLDKAJBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJLMNFBAKHF = ::System::Void (*)(void*, ::RPG::Client::DialogEmitterBehavior__DialogData*, const ::MethodInfo*);
    struct Hook_LJLMNFBAKHF { static constexpr ::std::uintptr_t rva = 0xDEB3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJLMNFBAKHF"; using Fn = Fn_LJLMNFBAKHF; };
    ::System::Void LJLMNFBAKHF(::RPG::Client::DialogEmitterBehavior__DialogData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_LJLMNFBAKHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DialogEmitterBehavior__DialogData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_LJLMNFBAKHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::DialogEmitterMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xDEAC0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::DialogEmitterMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DialogEmitterMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKDOCLACFHA = ::System::Void (*)(void*, ::RPG::Client::DialogEmitterBehavior__DialogData*, const ::MethodInfo*);
    struct Hook_OKDOCLACFHA { static constexpr ::std::uintptr_t rva = 0xDEB0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKDOCLACFHA"; using Fn = Fn_OKDOCLACFHA; };
    ::System::Void OKDOCLACFHA(::RPG::Client::DialogEmitterBehavior__DialogData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_OKDOCLACFHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DialogEmitterBehavior__DialogData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_OKDOCLACFHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCFOPJENLPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCFOPJENLPA { static constexpr ::std::uintptr_t rva = 0xDEACAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCFOPJENLPA"; using Fn = Fn_DCFOPJENLPA; };
    ::System::Void DCFOPJENLPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DCFOPJENLPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_DCFOPJENLPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCGIEIAAOMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCGIEIAAOMM { static constexpr ::std::uintptr_t rva = 0xDEACC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCGIEIAAOMM"; using Fn = Fn_JCGIEIAAOMM; };
    ::System::Void JCGIEIAAOMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_JCGIEIAAOMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_JCGIEIAAOMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEMNHBOPMBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEMNHBOPMBM { static constexpr ::std::uintptr_t rva = 0xDEB3AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEMNHBOPMBM"; using Fn = Fn_CEMNHBOPMBM; };
    ::System::Void CEMNHBOPMBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_CEMNHBOPMBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_CEMNHBOPMBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDABMAENGBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDABMAENGBN { static constexpr ::std::uintptr_t rva = 0xDEB4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDABMAENGBN"; using Fn = Fn_EDABMAENGBN; };
    ::System::Void EDABMAENGBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_EDABMAENGBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_EDABMAENGBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGHEFKFJDFA = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Matrix4x4>**, ::Il2CppArray<::UnityEngine::Matrix4x4>**, ::Il2CppArray<::UnityEngine::Vector4>**, const ::MethodInfo*);
    struct Hook_OGHEFKFJDFA { static constexpr ::std::uintptr_t rva = 0xDEB5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGHEFKFJDFA"; using Fn = Fn_OGHEFKFJDFA; };
    ::System::Void OGHEFKFJDFA(::Il2CppArray<::UnityEngine::Matrix4x4>** a1, ::Il2CppArray<::UnityEngine::Matrix4x4>** a2, ::Il2CppArray<::UnityEngine::Vector4>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_OGHEFKFJDFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Matrix4x4>**, ::Il2CppArray<::UnityEngine::Matrix4x4>**, ::Il2CppArray<::UnityEngine::Vector4>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_OGHEFKFJDFA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FDAFLPCLCEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDAFLPCLCEJ { static constexpr ::std::uintptr_t rva = 0xDEAC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDAFLPCLCEJ"; using Fn = Fn_FDAFLPCLCEJ; };
    ::System::Void FDAFLPCLCEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_FDAFLPCLCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_FDAFLPCLCEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAKKKLCHJCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAKKKLCHJCG { static constexpr ::std::uintptr_t rva = 0xDEAC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAKKKLCHJCG"; using Fn = Fn_EAKKKLCHJCG; };
    ::System::Void EAKKKLCHJCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_EAKKKLCHJCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_EAKKKLCHJCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCPIIAEKIKP = ::UnityEngine::Vector4 (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PCPIIAEKIKP { static constexpr ::std::uintptr_t rva = 0xDEB5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCPIIAEKIKP"; using Fn = Fn_PCPIIAEKIKP; };
    ::UnityEngine::Vector4 PCPIIAEKIKP(::System::Single a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_PCPIIAEKIKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_PCPIIAEKIKP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JJPDIMGIBKL = ::UnityEngine::Vector4 (*)(void*, ::System::Single, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JJPDIMGIBKL { static constexpr ::std::uintptr_t rva = 0xDEB57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJPDIMGIBKL"; using Fn = Fn_JJPDIMGIBKL; };
    ::UnityEngine::Vector4 JJPDIMGIBKL(::System::Single a1, ::System::UInt32 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_JJPDIMGIBKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Single, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_JJPDIMGIBKL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GDFLDFDEALE = ::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_GDFLDFDEALE { static constexpr ::std::uintptr_t rva = 0xDEB51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDFLDFDEALE"; using Fn = Fn_GDFLDFDEALE; };
    ::UnityEngine::Vector4 GDFLDFDEALE(::UnityEngine::Vector4 a1, ::UnityEngine::Color a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GDFLDFDEALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GDFLDFDEALE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MGCKLJJPMGF = ::System::Void (*)(void*, ::System::Char, ::TMPro::TMP_FontAsset*, ::UnityEngine::Vector4*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_MGCKLJJPMGF { static constexpr ::std::uintptr_t rva = 0xDEB3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGCKLJJPMGF"; using Fn = Fn_MGCKLJJPMGF; };
    ::System::Void MGCKLJJPMGF(::System::Char a1, ::TMPro::TMP_FontAsset* a2, ::UnityEngine::Vector4* a3, ::UnityEngine::Vector4* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_MGCKLJJPMGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::TMPro::TMP_FontAsset*, ::UnityEngine::Vector4*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_MGCKLJJPMGF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IAPIKCOAEMG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IAPIKCOAEMG { static constexpr ::std::uintptr_t rva = 0xDEB2AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAPIKCOAEMG"; using Fn = Fn_IAPIKCOAEMG; };
    ::System::Void IAPIKCOAEMG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_IAPIKCOAEMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_IAPIKCOAEMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJMGIGIHGCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJMGIGIHGCC { static constexpr ::std::uintptr_t rva = 0xDEB1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJMGIGIHGCC"; using Fn = Fn_GJMGIGIHGCC; };
    ::System::Void GJMGIGIHGCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GJMGIGIHGCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGEMITTERBEHAVIOR_GJMGIGIHGCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogEmitterBehavior) == 0x100, "DialogEmitterBehavior size mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_IsVisiable) == 0x38, "DialogEmitterBehavior.m_IsVisiable offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_SimulateAgents) == 0x40, "DialogEmitterBehavior.m_SimulateAgents offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_Timer) == 0x48, "DialogEmitterBehavior.m_Timer offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_CurrentIndex) == 0x4C, "DialogEmitterBehavior.m_CurrentIndex offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_CurrentInterval) == 0x50, "DialogEmitterBehavior.m_CurrentInterval offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_HorizionDistanceBuffer) == 0x58, "DialogEmitterBehavior.m_HorizionDistanceBuffer offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_StaticEmojiCounter) == 0x60, "DialogEmitterBehavior.m_StaticEmojiCounter offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_TextCounter) == 0x64, "DialogEmitterBehavior.m_TextCounter offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_BackboardCounter) == 0x68, "DialogEmitterBehavior.m_BackboardCounter offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_StaticEmojiMPB) == 0x70, "DialogEmitterBehavior.m_StaticEmojiMPB offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_TextMPB) == 0x78, "DialogEmitterBehavior.m_TextMPB offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_BackboardMPB) == 0x80, "DialogEmitterBehavior.m_BackboardMPB offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_StaticEmojiMatrixList) == 0x88, "DialogEmitterBehavior.m_StaticEmojiMatrixList offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_TextMatrixList) == 0x90, "DialogEmitterBehavior.m_TextMatrixList offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_BackboardMatrixList) == 0x98, "DialogEmitterBehavior.m_BackboardMatrixList offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_StaticEmojiCustomDatas) == 0xA0, "DialogEmitterBehavior.m_StaticEmojiCustomDatas offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_TextCustomDatas) == 0xA8, "DialogEmitterBehavior.m_TextCustomDatas offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_BackboardCustomDatas) == 0xB0, "DialogEmitterBehavior.m_BackboardCustomDatas offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_StaticEmojiLocalMatrixList) == 0xB8, "DialogEmitterBehavior.m_StaticEmojiLocalMatrixList offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_TextLocalMatrixList) == 0xC0, "DialogEmitterBehavior.m_TextLocalMatrixList offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_BackboardLocalMatrixList) == 0xC8, "DialogEmitterBehavior.m_BackboardLocalMatrixList offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_LocalCacheDirty) == 0xD0, "DialogEmitterBehavior.m_LocalCacheDirty offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_FontAsset) == 0xD8, "DialogEmitterBehavior.m_FontAsset offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_IfInstanceNeedRefresh_k_u_BackingField) == 0xE0, "DialogEmitterBehavior.m_IfInstanceNeedRefresh_k_u_BackingField offset mismatch");
static_assert(offsetof(DialogEmitterBehavior, m_PatternBounds) == 0xE4, "DialogEmitterBehavior.m_PatternBounds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
