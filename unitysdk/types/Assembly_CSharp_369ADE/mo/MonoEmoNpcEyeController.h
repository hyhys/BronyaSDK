#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCBodySize.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC24EA0)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xEC242D0)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC244D0)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC245B0)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC246E0)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_FORCERESET_OFFSET UNITYSDK_OFFSET(0xEC1D5F0)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_ENABLERESET_OFFSET UNITYSDK_OFFSET(0xEC243F0)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_IHALHMHIOHO_OFFSET UNITYSDK_OFFSET(0xEC24A80)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_GET_ISENABLE_OFFSET UNITYSDK_OFFSET(0xEC24D60)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_GET_EYECTRL_OFFSET UNITYSDK_OFFSET(0xEC1D550)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_GET_BODYSIZE_OFFSET UNITYSDK_OFFSET(0xEC24E80)
#define RPG_CLIENT_MONOEMONPCEYECONTROLLER_GET_EYETRANSFORMS_OFFSET UNITYSDK_OFFSET(0xEC24E90)

namespace RPG::Client {
namespace offsets {
struct MonoEmoNpcEyeController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74345u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGIKBGMJCHN = 0x18u;
    static constexpr ::std::size_t kField_LKNPOGIAHCH = 0x20u;
    static constexpr ::std::size_t kField_KNKPGNLJNLP = 0x28u;
    static constexpr ::std::size_t kField_FBIBDFCNFAM = 0x30u;
    static constexpr ::std::size_t kField_MDOBEIPOEON = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC24EA0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC242D0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC244D0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC245B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC246E0u;
    static constexpr ::std::uintptr_t kRva_ForceReset = 0xEC1D5F0u;
    static constexpr ::std::uintptr_t kRva_EnableReset = 0xEC243F0u;
    static constexpr ::std::uintptr_t kRva_IHALHMHIOHO = 0xEC24A80u;
    static constexpr ::std::uintptr_t kRva_get_IsEnable = 0xEC24D60u;
    static constexpr ::std::uintptr_t kRva_get_EyeCtrl = 0xEC1D550u;
    static constexpr ::std::uintptr_t kRva_get_BodySize = 0xEC24E80u;
    static constexpr ::std::uintptr_t kRva_get_EyeTransforms = 0xEC24E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEmoNpcEyeController_TypeDefinitionIndex = 74345u;
#pragma pack(push, 1)
class MonoEmoNpcEyeController : public ::UnityEngine::MonoBehaviour {
public:
    using HEDDJOFODJJ = ::RPG::Client::MonoEmoNpcEyeController__HEDDJOFODJJ;
    using KBDBCBBLKCB = ::RPG::Client::MonoEmoNpcEyeController__KBDBCBBLKCB;
    ::RPG::Client::MonoEmoNpcEyeController__HEDDJOFODJJ* LGIKBGMJCHN; // 0x18
    ::RPG::Client::MonoEmoNpcEyeController__KBDBCBBLKCB* LKNPOGIAHCH; // 0x20
    ::RPG::GameCore::NPCBodySize KNKPGNLJNLP; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppList<::GPPPDGFLHLJ__EyeTransform*>* FBIBDFCNFAM; // 0x30
    ::EDFANOKAAPJ* MDOBEIPOEON; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC24EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC242D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::NPCBodySize a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC244D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC245B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC246E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceReset { static constexpr ::std::uintptr_t rva = 0xEC1D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceReset"; using Fn = Fn_ForceReset; };
    ::System::Void ForceReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_FORCERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_FORCERESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableReset = ::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_EnableReset { static constexpr ::std::uintptr_t rva = 0xEC243F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableReset"; using Fn = Fn_EnableReset; };
    ::System::Void EnableReset(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_ENABLERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_ENABLERESET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IHALHMHIOHO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IHALHMHIOHO { static constexpr ::std::uintptr_t rva = 0xEC24A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHALHMHIOHO"; using Fn = Fn_IHALHMHIOHO; };
    ::System::Void IHALHMHIOHO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_IHALHMHIOHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_IHALHMHIOHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnable { static constexpr ::std::uintptr_t rva = 0xEC24D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnable"; using Fn = Fn_get_IsEnable; };
    ::System::Boolean get_IsEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_GET_ISENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_GET_ISENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EyeCtrl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EyeCtrl { static constexpr ::std::uintptr_t rva = 0xEC1D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EyeCtrl"; using Fn = Fn_get_EyeCtrl; };
    ::System::Boolean get_EyeCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_GET_EYECTRL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_GET_EYECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BodySize = ::RPG::GameCore::NPCBodySize (*)(void*, const ::MethodInfo*);
    struct Hook_get_BodySize { static constexpr ::std::uintptr_t rva = 0xEC24E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BodySize"; using Fn = Fn_get_BodySize; };
    ::RPG::GameCore::NPCBodySize get_BodySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_GET_BODYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NPCBodySize (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_GET_BODYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EyeTransforms = ::Il2CppList<::GPPPDGFLHLJ__EyeTransform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EyeTransforms { static constexpr ::std::uintptr_t rva = 0xEC24E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EyeTransforms"; using Fn = Fn_get_EyeTransforms; };
    ::Il2CppList<::GPPPDGFLHLJ__EyeTransform*>* get_EyeTransforms(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMONPCEYECONTROLLER_GET_EYETRANSFORMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GPPPDGFLHLJ__EyeTransform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMONPCEYECONTROLLER_GET_EYETRANSFORMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEmoNpcEyeController) == 0x40, "MonoEmoNpcEyeController size mismatch");
static_assert(offsetof(MonoEmoNpcEyeController, LGIKBGMJCHN) == 0x18, "MonoEmoNpcEyeController.LGIKBGMJCHN offset mismatch");
static_assert(offsetof(MonoEmoNpcEyeController, LKNPOGIAHCH) == 0x20, "MonoEmoNpcEyeController.LKNPOGIAHCH offset mismatch");
static_assert(offsetof(MonoEmoNpcEyeController, KNKPGNLJNLP) == 0x28, "MonoEmoNpcEyeController.KNKPGNLJNLP offset mismatch");
static_assert(offsetof(MonoEmoNpcEyeController, FBIBDFCNFAM) == 0x30, "MonoEmoNpcEyeController.FBIBDFCNFAM offset mismatch");
static_assert(offsetof(MonoEmoNpcEyeController, MDOBEIPOEON) == 0x38, "MonoEmoNpcEyeController.MDOBEIPOEON offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
