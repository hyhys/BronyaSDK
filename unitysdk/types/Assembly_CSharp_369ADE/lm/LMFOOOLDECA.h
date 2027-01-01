#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMFOOOLDECA_CTOR_OFFSET UNITYSDK_OFFSET(0xC78A0A0)
#define LMFOOOLDECA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC789BD0)
#define LMFOOOLDECA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC78A0C0)
#define LMFOOOLDECA_GET_ENTITYFACTORYSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A220)
#define LMFOOOLDECA_SET_ENTITYFACTORYSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A230)
#define LMFOOOLDECA_GET_VIEWSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A240)
#define LMFOOOLDECA_SET_VIEWSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A250)
#define LMFOOOLDECA_GET_TIMESERVICE_OFFSET UNITYSDK_OFFSET(0xC78A260)
#define LMFOOOLDECA_SET_TIMESERVICE_OFFSET UNITYSDK_OFFSET(0xC78A270)
#define LMFOOOLDECA_GET_AIRMOTIONSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A280)
#define LMFOOOLDECA_SET_AIRMOTIONSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A290)
#define LMFOOOLDECA_GET_SOLDIERSTATESERVICE_OFFSET UNITYSDK_OFFSET(0xC78A2A0)
#define LMFOOOLDECA_SET_SOLDIERSTATESERVICE_OFFSET UNITYSDK_OFFSET(0xC78A2B0)
#define LMFOOOLDECA_GET_ATTRIBUTESERVICE_OFFSET UNITYSDK_OFFSET(0xC78A2C0)
#define LMFOOOLDECA_SET_ATTRIBUTESERVICE_OFFSET UNITYSDK_OFFSET(0xC78A2D0)
#define LMFOOOLDECA_GET_SKILLSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A2E0)
#define LMFOOOLDECA_SET_SKILLSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A2F0)
#define LMFOOOLDECA_GET_BUFFSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A300)
#define LMFOOOLDECA_SET_BUFFSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A310)
#define LMFOOOLDECA_GET_SEQUENCESERVICE_OFFSET UNITYSDK_OFFSET(0xC78A320)
#define LMFOOOLDECA_SET_SEQUENCESERVICE_OFFSET UNITYSDK_OFFSET(0xC78A330)
#define LMFOOOLDECA_GET_TRIGGERCALLBACKSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A340)
#define LMFOOOLDECA_SET_TRIGGERCALLBACKSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A350)
#define LMFOOOLDECA_GET_CHENLINGEFFECTSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A360)
#define LMFOOOLDECA_SET_CHENLINGEFFECTSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A370)
#define LMFOOOLDECA_GET_RANDOMSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A380)
#define LMFOOOLDECA_SET_RANDOMSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A390)
#define LMFOOOLDECA_GET_LOGSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A3A0)
#define LMFOOOLDECA_SET_LOGSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A3B0)
#define LMFOOOLDECA_GET_UISERVICE_OFFSET UNITYSDK_OFFSET(0xC78A3C0)
#define LMFOOOLDECA_SET_UISERVICE_OFFSET UNITYSDK_OFFSET(0xC78A3D0)
#define LMFOOOLDECA_GET_FIREEFFECTSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A3E0)
#define LMFOOOLDECA_SET_FIREEFFECTSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A3F0)
#define LMFOOOLDECA_GET_HITFEEDBACKSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A400)
#define LMFOOOLDECA_SET_HITFEEDBACKSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A410)
#define LMFOOOLDECA_GET_PPEFFECTSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A420)
#define LMFOOOLDECA_SET_PPEFFECTSERVICE_OFFSET UNITYSDK_OFFSET(0xC78A430)

namespace offsets {
struct LMFOOOLDECA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82135u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RandomService_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_TriggerCallbackService_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_ChenLingEffectService_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_ViewService_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_AttributeService_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_UIService_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_FireEffectService_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_BuffService_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_AirMotionService_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_SkillService_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_m_SequenceService_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_SoldierStateService_k_u_BackingField = 0xE8u;
    static constexpr ::std::size_t kField_m_HitFeedbackService_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_m_PPEffectService_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_m_LogService_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField_m_EntityFactoryService_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField_m_TimeService_k_u_BackingField = 0x110u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC78A0A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC789BD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC78A0C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_EntityFactoryService = 0xC78A220u;
    static constexpr ::std::uintptr_t kRva_set_EntityFactoryService = 0xC78A230u;
    static constexpr ::std::uintptr_t kRva_get_ViewService = 0xC78A240u;
    static constexpr ::std::uintptr_t kRva_set_ViewService = 0xC78A250u;
    static constexpr ::std::uintptr_t kRva_get_TimeService = 0xC78A260u;
    static constexpr ::std::uintptr_t kRva_set_TimeService = 0xC78A270u;
    static constexpr ::std::uintptr_t kRva_get_AirMotionService = 0xC78A280u;
    static constexpr ::std::uintptr_t kRva_set_AirMotionService = 0xC78A290u;
    static constexpr ::std::uintptr_t kRva_get_SoldierStateService = 0xC78A2A0u;
    static constexpr ::std::uintptr_t kRva_set_SoldierStateService = 0xC78A2B0u;
    static constexpr ::std::uintptr_t kRva_get_AttributeService = 0xC78A2C0u;
    static constexpr ::std::uintptr_t kRva_set_AttributeService = 0xC78A2D0u;
    static constexpr ::std::uintptr_t kRva_get_SkillService = 0xC78A2E0u;
    static constexpr ::std::uintptr_t kRva_set_SkillService = 0xC78A2F0u;
    static constexpr ::std::uintptr_t kRva_get_BuffService = 0xC78A300u;
    static constexpr ::std::uintptr_t kRva_set_BuffService = 0xC78A310u;
    static constexpr ::std::uintptr_t kRva_get_SequenceService = 0xC78A320u;
    static constexpr ::std::uintptr_t kRva_set_SequenceService = 0xC78A330u;
    static constexpr ::std::uintptr_t kRva_get_TriggerCallbackService = 0xC78A340u;
    static constexpr ::std::uintptr_t kRva_set_TriggerCallbackService = 0xC78A350u;
    static constexpr ::std::uintptr_t kRva_get_ChenLingEffectService = 0xC78A360u;
    static constexpr ::std::uintptr_t kRva_set_ChenLingEffectService = 0xC78A370u;
    static constexpr ::std::uintptr_t kRva_get_RandomService = 0xC78A380u;
    static constexpr ::std::uintptr_t kRva_set_RandomService = 0xC78A390u;
    static constexpr ::std::uintptr_t kRva_get_LogService = 0xC78A3A0u;
    static constexpr ::std::uintptr_t kRva_set_LogService = 0xC78A3B0u;
    static constexpr ::std::uintptr_t kRva_get_UIService = 0xC78A3C0u;
    static constexpr ::std::uintptr_t kRva_set_UIService = 0xC78A3D0u;
    static constexpr ::std::uintptr_t kRva_get_FireEffectService = 0xC78A3E0u;
    static constexpr ::std::uintptr_t kRva_set_FireEffectService = 0xC78A3F0u;
    static constexpr ::std::uintptr_t kRva_get_HitFeedbackService = 0xC78A400u;
    static constexpr ::std::uintptr_t kRva_set_HitFeedbackService = 0xC78A410u;
    static constexpr ::std::uintptr_t kRva_get_PPEffectService = 0xC78A420u;
    static constexpr ::std::uintptr_t kRva_set_PPEffectService = 0xC78A430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMFOOOLDECA_TypeDefinitionIndex = 82135u;
#pragma pack(push, 1)
class LMFOOOLDECA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x80];
    ::BDNJBECKOIB* m_RandomService_k_u_BackingField; // 0x90
    ::JCFAKLOJMPB* m_TriggerCallbackService_k_u_BackingField; // 0x98
    ::KMBIIJAPJMM* m_ChenLingEffectService_k_u_BackingField; // 0xA0
    ::Il2CppObject* m_ViewService_k_u_BackingField; // 0xA8
    ::AFKIFKPCHKD* m_AttributeService_k_u_BackingField; // 0xB0
    ::RPG::Client::LittleGame::ChenLing::ChenLingUIService* m_UIService_k_u_BackingField; // 0xB8
    ::LDLCIEJKBNH* m_FireEffectService_k_u_BackingField; // 0xC0
    ::MGOOJPHKFMF* m_BuffService_k_u_BackingField; // 0xC8
    ::PFFEFMOFHIN* m_AirMotionService_k_u_BackingField; // 0xD0
    ::CDONFGBCKKA* m_SkillService_k_u_BackingField; // 0xD8
    ::GNMHCHNDJON* m_SequenceService_k_u_BackingField; // 0xE0
    ::AMIKGNNLMNJ* m_SoldierStateService_k_u_BackingField; // 0xE8
    ::AHDEHOKEMJM* m_HitFeedbackService_k_u_BackingField; // 0xF0
    ::MGNEHCLFCNA* m_PPEffectService_k_u_BackingField; // 0xF8
    ::HEIKCKBKNDF* m_LogService_k_u_BackingField; // 0x100
    ::ICNAPAAPBCI* m_EntityFactoryService_k_u_BackingField; // 0x108
    ::MBOOLAAAKPN* m_TimeService_k_u_BackingField; // 0x110
    ::OMNJCDDMLHI* FKINCGODJEP; // 0x118
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC78A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LMFOOOLDECA* (*)(::OMNJCDDMLHI*, ::UnityEngine::Transform*, ::CBHJIDPHFNF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC789BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LMFOOOLDECA* BPLPBPMEODA(::OMNJCDDMLHI* a1, ::UnityEngine::Transform* a2, ::CBHJIDPHFNF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMFOOOLDECA* (*)(::OMNJCDDMLHI*, ::UnityEngine::Transform*, ::CBHJIDPHFNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC78A0C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_EntityFactoryService = ::ICNAPAAPBCI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityFactoryService { static constexpr ::std::uintptr_t rva = 0xC78A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityFactoryService"; using Fn = Fn_get_EntityFactoryService; };
    ::ICNAPAAPBCI* get_EntityFactoryService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_ENTITYFACTORYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ICNAPAAPBCI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_ENTITYFACTORYSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityFactoryService = ::System::Void (*)(void*, ::ICNAPAAPBCI*, const ::MethodInfo*);
    struct Hook_set_EntityFactoryService { static constexpr ::std::uintptr_t rva = 0xC78A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityFactoryService"; using Fn = Fn_set_EntityFactoryService; };
    ::System::Void set_EntityFactoryService(::ICNAPAAPBCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_ENTITYFACTORYSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICNAPAAPBCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_ENTITYFACTORYSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ViewService = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewService { static constexpr ::std::uintptr_t rva = 0xC78A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewService"; using Fn = Fn_get_ViewService; };
    ::Il2CppObject* get_ViewService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_VIEWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_VIEWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ViewService = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ViewService { static constexpr ::std::uintptr_t rva = 0xC78A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ViewService"; using Fn = Fn_set_ViewService; };
    ::System::Void set_ViewService(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_VIEWSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_VIEWSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeService = ::MBOOLAAAKPN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeService { static constexpr ::std::uintptr_t rva = 0xC78A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeService"; using Fn = Fn_get_TimeService; };
    ::MBOOLAAAKPN* get_TimeService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_TIMESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBOOLAAAKPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_TIMESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeService = ::System::Void (*)(void*, ::MBOOLAAAKPN*, const ::MethodInfo*);
    struct Hook_set_TimeService { static constexpr ::std::uintptr_t rva = 0xC78A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeService"; using Fn = Fn_set_TimeService; };
    ::System::Void set_TimeService(::MBOOLAAAKPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_TIMESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBOOLAAAKPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_TIMESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AirMotionService = ::PFFEFMOFHIN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AirMotionService { static constexpr ::std::uintptr_t rva = 0xC78A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AirMotionService"; using Fn = Fn_get_AirMotionService; };
    ::PFFEFMOFHIN* get_AirMotionService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_AIRMOTIONSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFFEFMOFHIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_AIRMOTIONSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AirMotionService = ::System::Void (*)(void*, ::PFFEFMOFHIN*, const ::MethodInfo*);
    struct Hook_set_AirMotionService { static constexpr ::std::uintptr_t rva = 0xC78A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AirMotionService"; using Fn = Fn_set_AirMotionService; };
    ::System::Void set_AirMotionService(::PFFEFMOFHIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_AIRMOTIONSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFFEFMOFHIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_AIRMOTIONSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SoldierStateService = ::AMIKGNNLMNJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoldierStateService { static constexpr ::std::uintptr_t rva = 0xC78A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoldierStateService"; using Fn = Fn_get_SoldierStateService; };
    ::AMIKGNNLMNJ* get_SoldierStateService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_SOLDIERSTATESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMIKGNNLMNJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_SOLDIERSTATESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoldierStateService = ::System::Void (*)(void*, ::AMIKGNNLMNJ*, const ::MethodInfo*);
    struct Hook_set_SoldierStateService { static constexpr ::std::uintptr_t rva = 0xC78A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoldierStateService"; using Fn = Fn_set_SoldierStateService; };
    ::System::Void set_SoldierStateService(::AMIKGNNLMNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_SOLDIERSTATESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMIKGNNLMNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_SOLDIERSTATESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttributeService = ::AFKIFKPCHKD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeService { static constexpr ::std::uintptr_t rva = 0xC78A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeService"; using Fn = Fn_get_AttributeService; };
    ::AFKIFKPCHKD* get_AttributeService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_ATTRIBUTESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFKIFKPCHKD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_ATTRIBUTESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttributeService = ::System::Void (*)(void*, ::AFKIFKPCHKD*, const ::MethodInfo*);
    struct Hook_set_AttributeService { static constexpr ::std::uintptr_t rva = 0xC78A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttributeService"; using Fn = Fn_set_AttributeService; };
    ::System::Void set_AttributeService(::AFKIFKPCHKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_ATTRIBUTESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFKIFKPCHKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_ATTRIBUTESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillService = ::CDONFGBCKKA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillService { static constexpr ::std::uintptr_t rva = 0xC78A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillService"; using Fn = Fn_get_SkillService; };
    ::CDONFGBCKKA* get_SkillService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_SKILLSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDONFGBCKKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_SKILLSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillService = ::System::Void (*)(void*, ::CDONFGBCKKA*, const ::MethodInfo*);
    struct Hook_set_SkillService { static constexpr ::std::uintptr_t rva = 0xC78A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillService"; using Fn = Fn_set_SkillService; };
    ::System::Void set_SkillService(::CDONFGBCKKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_SKILLSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDONFGBCKKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_SKILLSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffService = ::MGOOJPHKFMF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffService { static constexpr ::std::uintptr_t rva = 0xC78A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffService"; using Fn = Fn_get_BuffService; };
    ::MGOOJPHKFMF* get_BuffService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_BUFFSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MGOOJPHKFMF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_BUFFSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffService = ::System::Void (*)(void*, ::MGOOJPHKFMF*, const ::MethodInfo*);
    struct Hook_set_BuffService { static constexpr ::std::uintptr_t rva = 0xC78A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffService"; using Fn = Fn_set_BuffService; };
    ::System::Void set_BuffService(::MGOOJPHKFMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_BUFFSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGOOJPHKFMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_BUFFSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SequenceService = ::GNMHCHNDJON* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SequenceService { static constexpr ::std::uintptr_t rva = 0xC78A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SequenceService"; using Fn = Fn_get_SequenceService; };
    ::GNMHCHNDJON* get_SequenceService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_SEQUENCESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNMHCHNDJON* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_SEQUENCESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SequenceService = ::System::Void (*)(void*, ::GNMHCHNDJON*, const ::MethodInfo*);
    struct Hook_set_SequenceService { static constexpr ::std::uintptr_t rva = 0xC78A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SequenceService"; using Fn = Fn_set_SequenceService; };
    ::System::Void set_SequenceService(::GNMHCHNDJON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_SEQUENCESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNMHCHNDJON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_SEQUENCESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerCallbackService = ::JCFAKLOJMPB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerCallbackService { static constexpr ::std::uintptr_t rva = 0xC78A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerCallbackService"; using Fn = Fn_get_TriggerCallbackService; };
    ::JCFAKLOJMPB* get_TriggerCallbackService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_TRIGGERCALLBACKSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCFAKLOJMPB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_TRIGGERCALLBACKSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerCallbackService = ::System::Void (*)(void*, ::JCFAKLOJMPB*, const ::MethodInfo*);
    struct Hook_set_TriggerCallbackService { static constexpr ::std::uintptr_t rva = 0xC78A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerCallbackService"; using Fn = Fn_set_TriggerCallbackService; };
    ::System::Void set_TriggerCallbackService(::JCFAKLOJMPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_TRIGGERCALLBACKSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCFAKLOJMPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_TRIGGERCALLBACKSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChenLingEffectService = ::KMBIIJAPJMM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChenLingEffectService { static constexpr ::std::uintptr_t rva = 0xC78A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChenLingEffectService"; using Fn = Fn_get_ChenLingEffectService; };
    ::KMBIIJAPJMM* get_ChenLingEffectService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_CHENLINGEFFECTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMBIIJAPJMM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_CHENLINGEFFECTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChenLingEffectService = ::System::Void (*)(void*, ::KMBIIJAPJMM*, const ::MethodInfo*);
    struct Hook_set_ChenLingEffectService { static constexpr ::std::uintptr_t rva = 0xC78A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChenLingEffectService"; using Fn = Fn_set_ChenLingEffectService; };
    ::System::Void set_ChenLingEffectService(::KMBIIJAPJMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_CHENLINGEFFECTSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KMBIIJAPJMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_CHENLINGEFFECTSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RandomService = ::BDNJBECKOIB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomService { static constexpr ::std::uintptr_t rva = 0xC78A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomService"; using Fn = Fn_get_RandomService; };
    ::BDNJBECKOIB* get_RandomService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_RANDOMSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDNJBECKOIB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_RANDOMSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RandomService = ::System::Void (*)(void*, ::BDNJBECKOIB*, const ::MethodInfo*);
    struct Hook_set_RandomService { static constexpr ::std::uintptr_t rva = 0xC78A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RandomService"; using Fn = Fn_set_RandomService; };
    ::System::Void set_RandomService(::BDNJBECKOIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_RANDOMSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDNJBECKOIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_RANDOMSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LogService = ::HEIKCKBKNDF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogService { static constexpr ::std::uintptr_t rva = 0xC78A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogService"; using Fn = Fn_get_LogService; };
    ::HEIKCKBKNDF* get_LogService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_LOGSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEIKCKBKNDF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_LOGSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LogService = ::System::Void (*)(void*, ::HEIKCKBKNDF*, const ::MethodInfo*);
    struct Hook_set_LogService { static constexpr ::std::uintptr_t rva = 0xC78A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogService"; using Fn = Fn_set_LogService; };
    ::System::Void set_LogService(::HEIKCKBKNDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_LOGSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEIKCKBKNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_LOGSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIService = ::RPG::Client::LittleGame::ChenLing::ChenLingUIService* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIService { static constexpr ::std::uintptr_t rva = 0xC78A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIService"; using Fn = Fn_get_UIService; };
    ::RPG::Client::LittleGame::ChenLing::ChenLingUIService* get_UIService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_UISERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLing::ChenLingUIService* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_UISERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIService = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingUIService*, const ::MethodInfo*);
    struct Hook_set_UIService { static constexpr ::std::uintptr_t rva = 0xC78A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIService"; using Fn = Fn_set_UIService; };
    ::System::Void set_UIService(::RPG::Client::LittleGame::ChenLing::ChenLingUIService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_UISERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLing::ChenLingUIService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_UISERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FireEffectService = ::LDLCIEJKBNH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FireEffectService { static constexpr ::std::uintptr_t rva = 0xC78A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FireEffectService"; using Fn = Fn_get_FireEffectService; };
    ::LDLCIEJKBNH* get_FireEffectService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_FIREEFFECTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDLCIEJKBNH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_FIREEFFECTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FireEffectService = ::System::Void (*)(void*, ::LDLCIEJKBNH*, const ::MethodInfo*);
    struct Hook_set_FireEffectService { static constexpr ::std::uintptr_t rva = 0xC78A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FireEffectService"; using Fn = Fn_set_FireEffectService; };
    ::System::Void set_FireEffectService(::LDLCIEJKBNH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_FIREEFFECTSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDLCIEJKBNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_FIREEFFECTSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HitFeedbackService = ::AHDEHOKEMJM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitFeedbackService { static constexpr ::std::uintptr_t rva = 0xC78A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HitFeedbackService"; using Fn = Fn_get_HitFeedbackService; };
    ::AHDEHOKEMJM* get_HitFeedbackService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_HITFEEDBACKSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHDEHOKEMJM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_HITFEEDBACKSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HitFeedbackService = ::System::Void (*)(void*, ::AHDEHOKEMJM*, const ::MethodInfo*);
    struct Hook_set_HitFeedbackService { static constexpr ::std::uintptr_t rva = 0xC78A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HitFeedbackService"; using Fn = Fn_set_HitFeedbackService; };
    ::System::Void set_HitFeedbackService(::AHDEHOKEMJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_HITFEEDBACKSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHDEHOKEMJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_HITFEEDBACKSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PPEffectService = ::MGNEHCLFCNA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PPEffectService { static constexpr ::std::uintptr_t rva = 0xC78A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PPEffectService"; using Fn = Fn_get_PPEffectService; };
    ::MGNEHCLFCNA* get_PPEffectService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_GET_PPEFFECTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MGNEHCLFCNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_GET_PPEFFECTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PPEffectService = ::System::Void (*)(void*, ::MGNEHCLFCNA*, const ::MethodInfo*);
    struct Hook_set_PPEffectService { static constexpr ::std::uintptr_t rva = 0xC78A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PPEffectService"; using Fn = Fn_set_PPEffectService; };
    ::System::Void set_PPEffectService(::MGNEHCLFCNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOOOLDECA_SET_PPEFFECTSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGNEHCLFCNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOOOLDECA_SET_PPEFFECTSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMFOOOLDECA) == 0x120, "LMFOOOLDECA size mismatch");
static_assert(offsetof(LMFOOOLDECA, m_RandomService_k_u_BackingField) == 0x90, "LMFOOOLDECA.m_RandomService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_TriggerCallbackService_k_u_BackingField) == 0x98, "LMFOOOLDECA.m_TriggerCallbackService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_ChenLingEffectService_k_u_BackingField) == 0xA0, "LMFOOOLDECA.m_ChenLingEffectService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_ViewService_k_u_BackingField) == 0xA8, "LMFOOOLDECA.m_ViewService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_AttributeService_k_u_BackingField) == 0xB0, "LMFOOOLDECA.m_AttributeService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_UIService_k_u_BackingField) == 0xB8, "LMFOOOLDECA.m_UIService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_FireEffectService_k_u_BackingField) == 0xC0, "LMFOOOLDECA.m_FireEffectService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_BuffService_k_u_BackingField) == 0xC8, "LMFOOOLDECA.m_BuffService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_AirMotionService_k_u_BackingField) == 0xD0, "LMFOOOLDECA.m_AirMotionService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_SkillService_k_u_BackingField) == 0xD8, "LMFOOOLDECA.m_SkillService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_SequenceService_k_u_BackingField) == 0xE0, "LMFOOOLDECA.m_SequenceService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_SoldierStateService_k_u_BackingField) == 0xE8, "LMFOOOLDECA.m_SoldierStateService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_HitFeedbackService_k_u_BackingField) == 0xF0, "LMFOOOLDECA.m_HitFeedbackService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_PPEffectService_k_u_BackingField) == 0xF8, "LMFOOOLDECA.m_PPEffectService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_LogService_k_u_BackingField) == 0x100, "LMFOOOLDECA.m_LogService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_EntityFactoryService_k_u_BackingField) == 0x108, "LMFOOOLDECA.m_EntityFactoryService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, m_TimeService_k_u_BackingField) == 0x110, "LMFOOOLDECA.m_TimeService_k_u_BackingField offset mismatch");
static_assert(offsetof(LMFOOOLDECA, FKINCGODJEP) == 0x118, "LMFOOOLDECA.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
