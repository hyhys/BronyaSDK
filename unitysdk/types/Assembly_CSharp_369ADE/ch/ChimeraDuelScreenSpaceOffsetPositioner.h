#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERADUELSCREENSPACEOFFSETPOSITIONER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C38E0)
#define RPG_CLIENT_PROP_CHIMERADUELSCREENSPACEOFFSETPOSITIONER_START_OFFSET UNITYSDK_OFFSET(0xF0C3660)
#define RPG_CLIENT_PROP_CHIMERADUELSCREENSPACEOFFSETPOSITIONER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF0C36D0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelScreenSpaceOffsetPositioner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82977u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Source = 0x18u;
    static constexpr ::std::size_t kField_m_Offset = 0x20u;
    static constexpr ::std::size_t kField_IEMGKEFBPCG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C38E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF0C3660u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF0C36D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelScreenSpaceOffsetPositioner_TypeDefinitionIndex = 82977u;
#pragma pack(push, 1)
class ChimeraDuelScreenSpaceOffsetPositioner : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* m_Source; // 0x18
    ::System::Single m_Offset; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Camera* IEMGKEFBPCG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSCREENSPACEOFFSETPOSITIONER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSCREENSPACEOFFSETPOSITIONER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF0C3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSCREENSPACEOFFSETPOSITIONER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSCREENSPACEOFFSETPOSITIONER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF0C36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSCREENSPACEOFFSETPOSITIONER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSCREENSPACEOFFSETPOSITIONER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelScreenSpaceOffsetPositioner) == 0x30, "ChimeraDuelScreenSpaceOffsetPositioner size mismatch");
static_assert(offsetof(ChimeraDuelScreenSpaceOffsetPositioner, m_Source) == 0x18, "ChimeraDuelScreenSpaceOffsetPositioner.m_Source offset mismatch");
static_assert(offsetof(ChimeraDuelScreenSpaceOffsetPositioner, m_Offset) == 0x20, "ChimeraDuelScreenSpaceOffsetPositioner.m_Offset offset mismatch");
static_assert(offsetof(ChimeraDuelScreenSpaceOffsetPositioner, IEMGKEFBPCG) == 0x28, "ChimeraDuelScreenSpaceOffsetPositioner.IEMGKEFBPCG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
