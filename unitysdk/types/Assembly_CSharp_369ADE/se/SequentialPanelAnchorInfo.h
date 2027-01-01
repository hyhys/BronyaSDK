#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlignmentType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/Direction.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELANCHORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF4D21A0)

namespace RPG::Client::SequentialPanelContainer {
namespace offsets {
struct SequentialPanelAnchorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78154u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchorPoint = 0x10u;
    static constexpr ::std::size_t kField_AnchorPointAlignment = 0x18u;
    static constexpr ::std::size_t kField_Offset = 0x1Cu;
    static constexpr ::std::size_t kField_Alignment = 0x24u;
    static constexpr ::std::size_t kField_Direction = 0x28u;
    static constexpr ::std::size_t kField_Spacing = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4D21A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SequentialPanelAnchorInfo_TypeDefinitionIndex = 78154u;
#pragma pack(push, 1)
class SequentialPanelAnchorInfo : public ::Il2CppObject {
public:
    ::UnityEngine::RectTransform* AnchorPoint; // 0x10
    ::RPG::Client::SequentialPanelContainer::AlignmentType AnchorPointAlignment; // 0x18
    ::UnityEngine::Vector2 Offset; // 0x1C
    ::RPG::Client::SequentialPanelContainer::AlignmentType Alignment; // 0x24
    ::RPG::Client::SequentialPanelContainer::Direction Direction; // 0x28
    ::System::Single Spacing; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4D21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELANCHORINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SEQUENTIALPANELCONTAINER_SEQUENTIALPANELANCHORINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SequentialPanelAnchorInfo) == 0x30, "SequentialPanelAnchorInfo size mismatch");
static_assert(offsetof(SequentialPanelAnchorInfo, AnchorPoint) == 0x10, "SequentialPanelAnchorInfo.AnchorPoint offset mismatch");
static_assert(offsetof(SequentialPanelAnchorInfo, AnchorPointAlignment) == 0x18, "SequentialPanelAnchorInfo.AnchorPointAlignment offset mismatch");
static_assert(offsetof(SequentialPanelAnchorInfo, Offset) == 0x1C, "SequentialPanelAnchorInfo.Offset offset mismatch");
static_assert(offsetof(SequentialPanelAnchorInfo, Alignment) == 0x24, "SequentialPanelAnchorInfo.Alignment offset mismatch");
static_assert(offsetof(SequentialPanelAnchorInfo, Direction) == 0x28, "SequentialPanelAnchorInfo.Direction offset mismatch");
static_assert(offsetof(SequentialPanelAnchorInfo, Spacing) == 0x2C, "SequentialPanelAnchorInfo.Spacing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SequentialPanelContainer
