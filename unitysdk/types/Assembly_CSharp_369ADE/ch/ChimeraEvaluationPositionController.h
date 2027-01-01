#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CHIMERAEVALUATIONPOSITIONCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xDDE83B0)
#define RPG_CLIENT_CHIMERAEVALUATIONPOSITIONCONTROLLER_REFRESHPOSITION_OFFSET UNITYSDK_OFFSET(0xDDE7D40)
#define RPG_CLIENT_CHIMERAEVALUATIONPOSITIONCONTROLLER_REFRESHNAMEPOSITION_OFFSET UNITYSDK_OFFSET(0xDDE8020)
#define RPG_CLIENT_CHIMERAEVALUATIONPOSITIONCONTROLLER_REFRESHTALKPOPPOSITION_OFFSET UNITYSDK_OFFSET(0xDDE8150)
#define RPG_CLIENT_CHIMERAEVALUATIONPOSITIONCONTROLLER_REFRESHINFOPOSITION_OFFSET UNITYSDK_OFFSET(0xDDE8280)

namespace RPG::Client {
namespace offsets {
struct ChimeraEvaluationPositionController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75764u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NodeList = 0x18u;
    static constexpr ::std::size_t kField_LikeBtnCoolDown = 0x20u;
    static constexpr ::std::size_t kField_NameOffsetParams = 0x28u;
    static constexpr ::std::size_t kField_TalkPopOffsetParams = 0x30u;
    static constexpr ::std::size_t kField_InfoOffsetParams = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDE83B0u;
    static constexpr ::std::uintptr_t kRva_RefreshPosition = 0xDDE7D40u;
    static constexpr ::std::uintptr_t kRva_m_RefreshNamePosition = 0xDDE8020u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTalkPopPosition = 0xDDE8150u;
    static constexpr ::std::uintptr_t kRva_m_RefreshInfoPosition = 0xDDE8280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraEvaluationPositionController_TypeDefinitionIndex = 75764u;
#pragma pack(push, 1)
class ChimeraEvaluationPositionController : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::RectTransform*>* NodeList; // 0x18
    ::System::Single LikeBtnCoolDown; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::UnityEngine::Vector3>* NameOffsetParams; // 0x28
    ::Il2CppList<::UnityEngine::Vector3>* TalkPopOffsetParams; // 0x30
    ::Il2CppList<::UnityEngine::Vector3>* InfoOffsetParams; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDE83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONPOSITIONCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONPOSITIONCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshPosition = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::RectTransform*>*, const ::MethodInfo*);
    struct Hook_RefreshPosition { static constexpr ::std::uintptr_t rva = 0xDDE7D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPosition"; using Fn = Fn_RefreshPosition; };
    ::System::Void RefreshPosition(::Il2CppList<::UnityEngine::RectTransform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONPOSITIONCONTROLLER_REFRESHPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::RectTransform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONPOSITIONCONTROLLER_REFRESHPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshNamePosition = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_RefreshNamePosition { static constexpr ::std::uintptr_t rva = 0xDDE8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshNamePosition"; using Fn = Fn_m_RefreshNamePosition; };
    ::System::Void m_RefreshNamePosition(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONPOSITIONCONTROLLER_REFRESHNAMEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONPOSITIONCONTROLLER_REFRESHNAMEPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshTalkPopPosition = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_RefreshTalkPopPosition { static constexpr ::std::uintptr_t rva = 0xDDE8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTalkPopPosition"; using Fn = Fn_m_RefreshTalkPopPosition; };
    ::System::Void m_RefreshTalkPopPosition(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONPOSITIONCONTROLLER_REFRESHTALKPOPPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONPOSITIONCONTROLLER_REFRESHTALKPOPPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshInfoPosition = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_RefreshInfoPosition { static constexpr ::std::uintptr_t rva = 0xDDE8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshInfoPosition"; using Fn = Fn_m_RefreshInfoPosition; };
    ::System::Void m_RefreshInfoPosition(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONPOSITIONCONTROLLER_REFRESHINFOPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONPOSITIONCONTROLLER_REFRESHINFOPOSITION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraEvaluationPositionController) == 0x40, "ChimeraEvaluationPositionController size mismatch");
static_assert(offsetof(ChimeraEvaluationPositionController, NodeList) == 0x18, "ChimeraEvaluationPositionController.NodeList offset mismatch");
static_assert(offsetof(ChimeraEvaluationPositionController, LikeBtnCoolDown) == 0x20, "ChimeraEvaluationPositionController.LikeBtnCoolDown offset mismatch");
static_assert(offsetof(ChimeraEvaluationPositionController, NameOffsetParams) == 0x28, "ChimeraEvaluationPositionController.NameOffsetParams offset mismatch");
static_assert(offsetof(ChimeraEvaluationPositionController, TalkPopOffsetParams) == 0x30, "ChimeraEvaluationPositionController.TalkPopOffsetParams offset mismatch");
static_assert(offsetof(ChimeraEvaluationPositionController, InfoOffsetParams) == 0x38, "ChimeraEvaluationPositionController.InfoOffsetParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
