#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOPOLYDRAGMAPCMPT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC8E920)
#define RPG_CLIENT_MONOPOLYDRAGMAPCMPT_START_OFFSET UNITYSDK_OFFSET(0xEC8E200)
#define RPG_CLIENT_MONOPOLYDRAGMAPCMPT_ONDRAGSTART_OFFSET UNITYSDK_OFFSET(0xEC8E380)
#define RPG_CLIENT_MONOPOLYDRAGMAPCMPT_DODRAG_OFFSET UNITYSDK_OFFSET(0xEC8E3E0)
#define RPG_CLIENT_MONOPOLYDRAGMAPCMPT_GET_ISCAMERAMOVED_OFFSET UNITYSDK_OFFSET(0xEC8E800)
#define RPG_CLIENT_MONOPOLYDRAGMAPCMPT_SET_ISCAMERAMOVED_OFFSET UNITYSDK_OFFSET(0xEC8E810)
#define RPG_CLIENT_MONOPOLYDRAGMAPCMPT_RESETCAMERA_OFFSET UNITYSDK_OFFSET(0xEC8E820)

namespace RPG::Client {
namespace offsets {
struct MonopolyDragMapCmpt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76148u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Speed = 0x18u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_m_Camera = 0x28u;
    static constexpr ::std::size_t kField_m_Offset = 0x30u;
    static constexpr ::std::size_t kField_m_OriginLookAt = 0x40u;
    static constexpr ::std::size_t kField_m_Utils = 0x48u;
    static constexpr ::std::size_t kField_m_IsCameraMoved_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC8E920u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC8E200u;
    static constexpr ::std::uintptr_t kRva_OnDragStart = 0xEC8E380u;
    static constexpr ::std::uintptr_t kRva_DoDrag = 0xEC8E3E0u;
    static constexpr ::std::uintptr_t kRva_get_IsCameraMoved = 0xEC8E800u;
    static constexpr ::std::uintptr_t kRva_set_IsCameraMoved = 0xEC8E810u;
    static constexpr ::std::uintptr_t kRva_ResetCamera = 0xEC8E820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyDragMapCmpt_TypeDefinitionIndex = 76148u;
#pragma pack(push, 1)
class MonopolyDragMapCmpt : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Speed; // 0x18
    ::UnityEngine::Vector3 Rotation; // 0x1C
    ::Cinemachine::CinemachineVirtualCamera* m_Camera; // 0x28
    ::UnityEngine::Vector3 m_Offset; // 0x30
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Transform* m_OriginLookAt; // 0x40
    ::RPG::Client::MonopolyBoundaryUtils* m_Utils; // 0x48
    ::System::Boolean m_IsCameraMoved_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC8E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDRAGMAPCMPT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDRAGMAPCMPT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC8E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDRAGMAPCMPT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDRAGMAPCMPT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDragStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDragStart { static constexpr ::std::uintptr_t rva = 0xEC8E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDragStart"; using Fn = Fn_OnDragStart; };
    ::System::Void OnDragStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDRAGMAPCMPT_ONDRAGSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDRAGMAPCMPT_ONDRAGSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoDrag = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_DoDrag { static constexpr ::std::uintptr_t rva = 0xEC8E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoDrag"; using Fn = Fn_DoDrag; };
    ::System::Void DoDrag(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDRAGMAPCMPT_DODRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDRAGMAPCMPT_DODRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCameraMoved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCameraMoved { static constexpr ::std::uintptr_t rva = 0xEC8E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCameraMoved"; using Fn = Fn_get_IsCameraMoved; };
    ::System::Boolean get_IsCameraMoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDRAGMAPCMPT_GET_ISCAMERAMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDRAGMAPCMPT_GET_ISCAMERAMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCameraMoved = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCameraMoved { static constexpr ::std::uintptr_t rva = 0xEC8E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCameraMoved"; using Fn = Fn_set_IsCameraMoved; };
    ::System::Void set_IsCameraMoved(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDRAGMAPCMPT_SET_ISCAMERAMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDRAGMAPCMPT_SET_ISCAMERAMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCamera { static constexpr ::std::uintptr_t rva = 0xEC8E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCamera"; using Fn = Fn_ResetCamera; };
    ::System::Void ResetCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDRAGMAPCMPT_RESETCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDRAGMAPCMPT_RESETCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyDragMapCmpt) == 0x58, "MonopolyDragMapCmpt size mismatch");
static_assert(offsetof(MonopolyDragMapCmpt, Speed) == 0x18, "MonopolyDragMapCmpt.Speed offset mismatch");
static_assert(offsetof(MonopolyDragMapCmpt, Rotation) == 0x1C, "MonopolyDragMapCmpt.Rotation offset mismatch");
static_assert(offsetof(MonopolyDragMapCmpt, m_Camera) == 0x28, "MonopolyDragMapCmpt.m_Camera offset mismatch");
static_assert(offsetof(MonopolyDragMapCmpt, m_Offset) == 0x30, "MonopolyDragMapCmpt.m_Offset offset mismatch");
static_assert(offsetof(MonopolyDragMapCmpt, m_OriginLookAt) == 0x40, "MonopolyDragMapCmpt.m_OriginLookAt offset mismatch");
static_assert(offsetof(MonopolyDragMapCmpt, m_Utils) == 0x48, "MonopolyDragMapCmpt.m_Utils offset mismatch");
static_assert(offsetof(MonopolyDragMapCmpt, m_IsCameraMoved_k_u_BackingField) == 0x50, "MonopolyDragMapCmpt.m_IsCameraMoved_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
