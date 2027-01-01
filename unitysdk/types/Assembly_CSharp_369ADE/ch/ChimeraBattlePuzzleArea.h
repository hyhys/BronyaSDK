#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHIMERABATTLEPUZZLEAREA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDAE330)
#define RPG_CLIENT_CHIMERABATTLEPUZZLEAREA_START_OFFSET UNITYSDK_OFFSET(0xDDAD930)
#define RPG_CLIENT_CHIMERABATTLEPUZZLEAREA_PBKDDFAFFDA_OFFSET UNITYSDK_OFFSET(0xDDADAF0)
#define RPG_CLIENT_CHIMERABATTLEPUZZLEAREA_GET_TEAMMEMBERANCHORS_OFFSET UNITYSDK_OFFSET(0xDDAE2D0)

namespace RPG::Client {
namespace offsets {
struct ChimeraBattlePuzzleArea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71800u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Index = 0x18u;
    static constexpr ::std::size_t kField_EBKJFCNIDDA = 0x20u;
    static constexpr ::std::size_t kField_TeamAnchorRoot = 0x28u;
    static constexpr ::std::size_t kField_LeaderAnchor = 0x30u;
    static constexpr ::std::size_t kField_WorkAnchor = 0x38u;
    static constexpr ::std::size_t kField_Camera = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDAE330u;
    static constexpr ::std::uintptr_t kRva_Start = 0xDDAD930u;
    static constexpr ::std::uintptr_t kRva_PBKDDFAFFDA = 0xDDADAF0u;
    static constexpr ::std::uintptr_t kRva_get_TeamMemberAnchors = 0xDDAE2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattlePuzzleArea_TypeDefinitionIndex = 71800u;
#pragma pack(push, 1)
class ChimeraBattlePuzzleArea : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 Index; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::UnityEngine::Transform*>* EBKJFCNIDDA; // 0x20
    ::UnityEngine::Transform* TeamAnchorRoot; // 0x28
    ::UnityEngine::Transform* LeaderAnchor; // 0x30
    ::UnityEngine::Transform* WorkAnchor; // 0x38
    ::Cinemachine::CinemachineVirtualCamera* Camera; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDAE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEPUZZLEAREA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEPUZZLEAREA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xDDAD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEPUZZLEAREA_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEPUZZLEAREA_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBKDDFAFFDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBKDDFAFFDA { static constexpr ::std::uintptr_t rva = 0xDDADAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBKDDFAFFDA"; using Fn = Fn_PBKDDFAFFDA; };
    ::System::Void PBKDDFAFFDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEPUZZLEAREA_PBKDDFAFFDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEPUZZLEAREA_PBKDDFAFFDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamMemberAnchors = ::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMemberAnchors { static constexpr ::std::uintptr_t rva = 0xDDAE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMemberAnchors"; using Fn = Fn_get_TeamMemberAnchors; };
    ::Il2CppList<::UnityEngine::Transform*>* get_TeamMemberAnchors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLEPUZZLEAREA_GET_TEAMMEMBERANCHORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Transform*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLEPUZZLEAREA_GET_TEAMMEMBERANCHORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattlePuzzleArea) == 0x48, "ChimeraBattlePuzzleArea size mismatch");
static_assert(offsetof(ChimeraBattlePuzzleArea, Index) == 0x18, "ChimeraBattlePuzzleArea.Index offset mismatch");
static_assert(offsetof(ChimeraBattlePuzzleArea, EBKJFCNIDDA) == 0x20, "ChimeraBattlePuzzleArea.EBKJFCNIDDA offset mismatch");
static_assert(offsetof(ChimeraBattlePuzzleArea, TeamAnchorRoot) == 0x28, "ChimeraBattlePuzzleArea.TeamAnchorRoot offset mismatch");
static_assert(offsetof(ChimeraBattlePuzzleArea, LeaderAnchor) == 0x30, "ChimeraBattlePuzzleArea.LeaderAnchor offset mismatch");
static_assert(offsetof(ChimeraBattlePuzzleArea, WorkAnchor) == 0x38, "ChimeraBattlePuzzleArea.WorkAnchor offset mismatch");
static_assert(offsetof(ChimeraBattlePuzzleArea, Camera) == 0x40, "ChimeraBattlePuzzleArea.Camera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
