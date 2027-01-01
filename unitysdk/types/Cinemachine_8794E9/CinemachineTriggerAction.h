#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineTriggerAction__ActionSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define CINEMACHINE_CINEMACHINETRIGGERACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x17DE4C60)
#define CINEMACHINE_CINEMACHINETRIGGERACTION_FILTER_OFFSET UNITYSDK_OFFSET(0x17DE3EB0)
#define CINEMACHINE_CINEMACHINETRIGGERACTION_INTERNALDOTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x17DE3F40)
#define CINEMACHINE_CINEMACHINETRIGGERACTION_INTERNALDOTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x17DE4510)
#define CINEMACHINE_CINEMACHINETRIGGERACTION_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x17DE4590)
#define CINEMACHINE_CINEMACHINETRIGGERACTION_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x17DE46A0)
#define CINEMACHINE_CINEMACHINETRIGGERACTION_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0x17DE4730)
#define CINEMACHINE_CINEMACHINETRIGGERACTION_ONCOLLISIONEXIT_OFFSET UNITYSDK_OFFSET(0x17DE4860)
#define CINEMACHINE_CINEMACHINETRIGGERACTION_ONTRIGGERENTER2D_OFFSET UNITYSDK_OFFSET(0x17DE4910)
#define CINEMACHINE_CINEMACHINETRIGGERACTION_ONTRIGGEREXIT2D_OFFSET UNITYSDK_OFFSET(0x17DE4A20)
#define CINEMACHINE_CINEMACHINETRIGGERACTION_ONCOLLISIONENTER2D_OFFSET UNITYSDK_OFFSET(0x17DE4AB0)
#define CINEMACHINE_CINEMACHINETRIGGERACTION_ONCOLLISIONEXIT2D_OFFSET UNITYSDK_OFFSET(0x17DE4BC0)
#define CINEMACHINE_CINEMACHINETRIGGERACTION_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17DE4C50)

namespace Cinemachine {
namespace offsets {
struct CinemachineTriggerAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41445u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LayerMask = 0x18u;
    static constexpr ::std::size_t kField_m_WithTag = 0x20u;
    static constexpr ::std::size_t kField_m_WithoutTag = 0x28u;
    static constexpr ::std::size_t kField_m_SkipFirst = 0x30u;
    static constexpr ::std::size_t kField_m_Repeating = 0x34u;
    static constexpr ::std::size_t kField_m_OnObjectEnter = 0x38u;
    static constexpr ::std::size_t kField_m_OnObjectExit = 0x60u;
    static constexpr ::std::size_t kField_m_ActiveTriggerObjects = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DE4C60u;
    static constexpr ::std::uintptr_t kRva_Filter = 0x17DE3EB0u;
    static constexpr ::std::uintptr_t kRva_InternalDoTriggerEnter = 0x17DE3F40u;
    static constexpr ::std::uintptr_t kRva_InternalDoTriggerExit = 0x17DE4510u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0x17DE4590u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0x17DE46A0u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter = 0x17DE4730u;
    static constexpr ::std::uintptr_t kRva_OnCollisionExit = 0x17DE4860u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter2D = 0x17DE4910u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit2D = 0x17DE4A20u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter2D = 0x17DE4AB0u;
    static constexpr ::std::uintptr_t kRva_OnCollisionExit2D = 0x17DE4BC0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17DE4C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineTriggerAction_TypeDefinitionIndex = 41445u;
#pragma pack(push, 1)
class CinemachineTriggerAction : public ::UnityEngine::MonoBehaviour {
public:
    using ActionSettings = ::Cinemachine::CinemachineTriggerAction__ActionSettings;
    ::UnityEngine::LayerMask m_LayerMask; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* m_WithTag; // 0x20
    ::System::String* m_WithoutTag; // 0x28
    ::System::Int32 m_SkipFirst; // 0x30
    ::System::Boolean m_Repeating; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::Cinemachine::CinemachineTriggerAction__ActionSettings m_OnObjectEnter; // 0x38
    ::Cinemachine::CinemachineTriggerAction__ActionSettings m_OnObjectExit; // 0x60
    ::Il2CppObject* m_ActiveTriggerObjects; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DE4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRIGGERACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRIGGERACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Filter = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Filter { static constexpr ::std::uintptr_t rva = 0x17DE3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Filter"; using Fn = Fn_Filter; };
    ::System::Boolean Filter(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRIGGERACTION_FILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRIGGERACTION_FILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalDoTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_InternalDoTriggerEnter { static constexpr ::std::uintptr_t rva = 0x17DE3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalDoTriggerEnter"; using Fn = Fn_InternalDoTriggerEnter; };
    ::System::Void InternalDoTriggerEnter(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRIGGERACTION_INTERNALDOTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRIGGERACTION_INTERNALDOTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalDoTriggerExit = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_InternalDoTriggerExit { static constexpr ::std::uintptr_t rva = 0x17DE4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalDoTriggerExit"; using Fn = Fn_InternalDoTriggerExit; };
    ::System::Void InternalDoTriggerExit(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRIGGERACTION_INTERNALDOTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRIGGERACTION_INTERNALDOTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0x17DE4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRIGGERACTION_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRIGGERACTION_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0x17DE46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRIGGERACTION_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRIGGERACTION_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCollisionEnter = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionEnter { static constexpr ::std::uintptr_t rva = 0x17DE4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter"; using Fn = Fn_OnCollisionEnter; };
    ::System::Void OnCollisionEnter(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRIGGERACTION_ONCOLLISIONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRIGGERACTION_ONCOLLISIONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCollisionExit = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionExit { static constexpr ::std::uintptr_t rva = 0x17DE4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionExit"; using Fn = Fn_OnCollisionExit; };
    ::System::Void OnCollisionExit(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRIGGERACTION_ONCOLLISIONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRIGGERACTION_ONCOLLISIONEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerEnter2D = ::System::Void (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter2D { static constexpr ::std::uintptr_t rva = 0x17DE4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter2D"; using Fn = Fn_OnTriggerEnter2D; };
    ::System::Void OnTriggerEnter2D(::UnityEngine::Collider2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRIGGERACTION_ONTRIGGERENTER2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRIGGERACTION_ONTRIGGERENTER2D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit2D = ::System::Void (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*);
    struct Hook_OnTriggerExit2D { static constexpr ::std::uintptr_t rva = 0x17DE4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit2D"; using Fn = Fn_OnTriggerExit2D; };
    ::System::Void OnTriggerExit2D(::UnityEngine::Collider2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRIGGERACTION_ONTRIGGEREXIT2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRIGGERACTION_ONTRIGGEREXIT2D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCollisionEnter2D = ::System::Void (*)(void*, ::UnityEngine::Collision2D*, const ::MethodInfo*);
    struct Hook_OnCollisionEnter2D { static constexpr ::std::uintptr_t rva = 0x17DE4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter2D"; using Fn = Fn_OnCollisionEnter2D; };
    ::System::Void OnCollisionEnter2D(::UnityEngine::Collision2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRIGGERACTION_ONCOLLISIONENTER2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRIGGERACTION_ONCOLLISIONENTER2D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCollisionExit2D = ::System::Void (*)(void*, ::UnityEngine::Collision2D*, const ::MethodInfo*);
    struct Hook_OnCollisionExit2D { static constexpr ::std::uintptr_t rva = 0x17DE4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionExit2D"; using Fn = Fn_OnCollisionExit2D; };
    ::System::Void OnCollisionExit2D(::UnityEngine::Collision2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRIGGERACTION_ONCOLLISIONEXIT2D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRIGGERACTION_ONCOLLISIONEXIT2D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17DE4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETRIGGERACTION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETRIGGERACTION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineTriggerAction) == 0x90, "CinemachineTriggerAction size mismatch");
static_assert(offsetof(CinemachineTriggerAction, m_LayerMask) == 0x18, "CinemachineTriggerAction.m_LayerMask offset mismatch");
static_assert(offsetof(CinemachineTriggerAction, m_WithTag) == 0x20, "CinemachineTriggerAction.m_WithTag offset mismatch");
static_assert(offsetof(CinemachineTriggerAction, m_WithoutTag) == 0x28, "CinemachineTriggerAction.m_WithoutTag offset mismatch");
static_assert(offsetof(CinemachineTriggerAction, m_SkipFirst) == 0x30, "CinemachineTriggerAction.m_SkipFirst offset mismatch");
static_assert(offsetof(CinemachineTriggerAction, m_Repeating) == 0x34, "CinemachineTriggerAction.m_Repeating offset mismatch");
static_assert(offsetof(CinemachineTriggerAction, m_OnObjectEnter) == 0x38, "CinemachineTriggerAction.m_OnObjectEnter offset mismatch");
static_assert(offsetof(CinemachineTriggerAction, m_OnObjectExit) == 0x60, "CinemachineTriggerAction.m_OnObjectExit offset mismatch");
static_assert(offsetof(CinemachineTriggerAction, m_ActiveTriggerObjects) == 0x88, "CinemachineTriggerAction.m_ActiveTriggerObjects offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
