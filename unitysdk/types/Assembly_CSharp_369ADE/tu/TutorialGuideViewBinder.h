#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tu/TutorialGuideViewType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TUTORIALGUIDEVIEWBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7A4310)
#define RPG_CLIENT_TUTORIALGUIDEVIEWBINDER_GET_OFFSET UNITYSDK_OFFSET(0xF7A4200)
#define RPG_CLIENT_TUTORIALGUIDEVIEWBINDER_GET_NODELIST_OFFSET UNITYSDK_OFFSET(0xF7A42D0)

namespace RPG::Client {
namespace offsets {
struct TutorialGuideViewBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71362u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ViewType = 0x18u;
    static constexpr ::std::size_t kField_m_NodeList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7A4310u;
    static constexpr ::std::uintptr_t kRva_Get = 0xF7A4200u;
    static constexpr ::std::uintptr_t kRva_get_NodeList = 0xF7A42D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideViewBinder_TypeDefinitionIndex = 71362u;
#pragma pack(push, 1)
class TutorialGuideViewBinder : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::TutorialGuideViewType ViewType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::RPG::Client::TutorialGuideViewNode*>* m_NodeList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7A4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEVIEWBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEVIEWBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::TutorialGuideViewBinder* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xF7A4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::TutorialGuideViewBinder* Get(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEVIEWBINDER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialGuideViewBinder* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEVIEWBINDER_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_NodeList = ::Il2CppList<::RPG::Client::TutorialGuideViewNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeList { static constexpr ::std::uintptr_t rva = 0xF7A42D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeList"; using Fn = Fn_get_NodeList; };
    ::Il2CppList<::RPG::Client::TutorialGuideViewNode*>* get_NodeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEVIEWBINDER_GET_NODELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TutorialGuideViewNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEVIEWBINDER_GET_NODELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideViewBinder) == 0x28, "TutorialGuideViewBinder size mismatch");
static_assert(offsetof(TutorialGuideViewBinder, ViewType) == 0x18, "TutorialGuideViewBinder.ViewType offset mismatch");
static_assert(offsetof(TutorialGuideViewBinder, m_NodeList) == 0x20, "TutorialGuideViewBinder.m_NodeList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
