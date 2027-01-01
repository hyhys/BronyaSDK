#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tu/TutorialGuideConfigWrapper.h"

#define RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xF79CAC0)
#define RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_CREATEGUIDESWIPE_OFFSET UNITYSDK_OFFSET(0xF79CAD0)
#define RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_SYNCSWIPEAREATO_OFFSET UNITYSDK_OFFSET(0xF79CC80)
#define RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_GETSTARTNODE_OFFSET UNITYSDK_OFFSET(0xF79CE90)
#define RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_GETENDNODE_OFFSET UNITYSDK_OFFSET(0xF79D040)
#define RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_GET_CONFIGTYPE_OFFSET UNITYSDK_OFFSET(0xF79D1F0)
#define RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_GET_USEORIGINRATIO_OFFSET UNITYSDK_OFFSET(0xF79D240)

namespace RPG::Client {
namespace offsets {
struct TutorialGuideSwipeConfigWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71354u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF79CAC0u;
    static constexpr ::std::uintptr_t kRva_CreateGuideSwipe = 0xF79CAD0u;
    static constexpr ::std::uintptr_t kRva_SyncSwipeAreaTo = 0xF79CC80u;
    static constexpr ::std::uintptr_t kRva_GetStartNode = 0xF79CE90u;
    static constexpr ::std::uintptr_t kRva_GetEndNode = 0xF79D040u;
    static constexpr ::std::uintptr_t kRva_get_ConfigType = 0xF79D1F0u;
    static constexpr int kSlot_get_ConfigType = 9;
    static constexpr ::std::uintptr_t kRva_get_u_UseOriginRatio = 0xF79D240u;
    static constexpr int kSlot_get_u_UseOriginRatio = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideSwipeConfigWrapper_TypeDefinitionIndex = 71354u;
#pragma pack(push, 1)
class TutorialGuideSwipeConfigWrapper : public ::RPG::Client::TutorialGuideConfigWrapper {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF79CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateGuideSwipe = ::RPG::Client::TutorialGuideSwipeConfigWrapper* (*)(::RPG::GameCore::TutorialGuideHintType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateGuideSwipe { static constexpr ::std::uintptr_t rva = 0xF79CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGuideSwipe"; using Fn = Fn_CreateGuideSwipe; };
    static ::RPG::Client::TutorialGuideSwipeConfigWrapper* CreateGuideSwipe(::RPG::GameCore::TutorialGuideHintType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_CREATEGUIDESWIPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideSwipeConfigWrapper* (*)(::RPG::GameCore::TutorialGuideHintType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_CREATEGUIDESWIPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SyncSwipeAreaTo = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SyncSwipeAreaTo { static constexpr ::std::uintptr_t rva = 0xF79CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSwipeAreaTo"; using Fn = Fn_SyncSwipeAreaTo; };
    ::System::Void SyncSwipeAreaTo(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_SYNCSWIPEAREATO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_SYNCSWIPEAREATO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStartNode = ::RPG::Client::RuntimeTutorialNode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStartNode { static constexpr ::std::uintptr_t rva = 0xF79CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartNode"; using Fn = Fn_GetStartNode; };
    ::RPG::Client::RuntimeTutorialNode* GetStartNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_GETSTARTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeTutorialNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_GETSTARTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEndNode = ::RPG::Client::RuntimeTutorialNode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEndNode { static constexpr ::std::uintptr_t rva = 0xF79D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndNode"; using Fn = Fn_GetEndNode; };
    ::RPG::Client::RuntimeTutorialNode* GetEndNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_GETENDNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RuntimeTutorialNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_GETENDNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigType = ::RPG::Client::TutorialGuideConfigType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigType { static constexpr ::std::uintptr_t rva = 0xF79D1F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ConfigType"; using Fn = Fn_get_ConfigType; };
    ::RPG::Client::TutorialGuideConfigType get_ConfigType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_GET_CONFIGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideConfigType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_GET_CONFIGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TutorialGuideConfigType CallVirtual_get_ConfigType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TutorialGuideConfigType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_u_UseOriginRatio = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_UseOriginRatio { static constexpr ::std::uintptr_t rva = 0xF79D240u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get__UseOriginRatio"; using Fn = Fn_get_u_UseOriginRatio; };
    ::System::Boolean get_u_UseOriginRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_GET_USEORIGINRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDESWIPECONFIGWRAPPER_GET_USEORIGINRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_u_UseOriginRatio() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideSwipeConfigWrapper) == 0x38, "TutorialGuideSwipeConfigWrapper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
