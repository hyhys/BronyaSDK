#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tu/TutorialGuideViewNodeComponentType.h"

#define RPG_CLIENT_TUTORIALGUIDEVIEWNODE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7A4360)
#define RPG_CLIENT_TUTORIALGUIDEVIEWNODE_GETCOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xF7A4370)

namespace RPG::Client {
namespace offsets {
struct TutorialGuideViewNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71361u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NodeName = 0x10u;
    static constexpr ::std::size_t kField_Component = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7A4360u;
    static constexpr ::std::uintptr_t kRva_GetComponentType = 0xF7A4370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TutorialGuideViewNode_TypeDefinitionIndex = 71361u;
#pragma pack(push, 1)
class TutorialGuideViewNode : public ::Il2CppObject {
public:
    ::System::String* NodeName; // 0x10
    ::UnityEngine::Component* Component; // 0x18
    ::RPG::Client::TutorialGuideViewNodeComponentType Type; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::TutorialGuideViewNodeComponentType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7A4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::RPG::Client::TutorialGuideViewNodeComponentType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEVIEWNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::TutorialGuideViewNodeComponentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEVIEWNODE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComponentType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComponentType { static constexpr ::std::uintptr_t rva = 0xF7A4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentType"; using Fn = Fn_GetComponentType; };
    ::System::Type* GetComponentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TUTORIALGUIDEVIEWNODE_GETCOMPONENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TUTORIALGUIDEVIEWNODE_GETCOMPONENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TutorialGuideViewNode) == 0x28, "TutorialGuideViewNode size mismatch");
static_assert(offsetof(TutorialGuideViewNode, NodeName) == 0x10, "TutorialGuideViewNode.NodeName offset mismatch");
static_assert(offsetof(TutorialGuideViewNode, Component) == 0x18, "TutorialGuideViewNode.Component offset mismatch");
static_assert(offsetof(TutorialGuideViewNode, Type) == 0x20, "TutorialGuideViewNode.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
