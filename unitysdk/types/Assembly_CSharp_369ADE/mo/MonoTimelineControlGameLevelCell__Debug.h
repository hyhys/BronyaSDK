#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DEBUG_CTOR_OFFSET UNITYSDK_OFFSET(0xEC73F50)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DEBUG_GET_ORTHODEPTH_OFFSET UNITYSDK_OFFSET(0xEC73F60)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DEBUG_SET_ORTHODEPTH_OFFSET UNITYSDK_OFFSET(0xEC73F70)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DEBUG_GET_ORTHOPOSITION_OFFSET UNITYSDK_OFFSET(0xEC73F80)
#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DEBUG_SET_ORTHOPOSITION_OFFSET UNITYSDK_OFFSET(0xEC73F90)

namespace RPG::Client {
namespace offsets {
struct MonoTimelineControlGameLevelCell__Debug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62887u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OrthoDepth_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OrthoPosition_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC73F50u;
    static constexpr ::std::uintptr_t kRva_get_OrthoDepth = 0xEC73F60u;
    static constexpr int kSlot_get_OrthoDepth = 4;
    static constexpr ::std::uintptr_t kRva_set_OrthoDepth = 0xEC73F70u;
    static constexpr int kSlot_set_OrthoDepth = 5;
    static constexpr ::std::uintptr_t kRva_get_OrthoPosition = 0xEC73F80u;
    static constexpr int kSlot_get_OrthoPosition = 6;
    static constexpr ::std::uintptr_t kRva_set_OrthoPosition = 0xEC73F90u;
    static constexpr int kSlot_set_OrthoPosition = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTimelineControlGameLevelCell__Debug_TypeDefinitionIndex = 62887u;
#pragma pack(push, 1)
class MonoTimelineControlGameLevelCell__Debug : public ::Il2CppObject {
public:
    ::System::Single m_OrthoDepth_k_u_BackingField; // 0x10
    ::UnityEngine::Vector2Int m_OrthoPosition_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC73F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DEBUG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DEBUG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrthoDepth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrthoDepth { static constexpr ::std::uintptr_t rva = 0xEC73F60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OrthoDepth"; using Fn = Fn_get_OrthoDepth; };
    ::System::Single get_OrthoDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DEBUG_GET_ORTHODEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DEBUG_GET_ORTHODEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_OrthoDepth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OrthoDepth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_OrthoDepth { static constexpr ::std::uintptr_t rva = 0xEC73F70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OrthoDepth"; using Fn = Fn_set_OrthoDepth; };
    ::System::Void set_OrthoDepth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DEBUG_SET_ORTHODEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DEBUG_SET_ORTHODEPTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OrthoDepth(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OrthoPosition = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrthoPosition { static constexpr ::std::uintptr_t rva = 0xEC73F80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OrthoPosition"; using Fn = Fn_get_OrthoPosition; };
    ::UnityEngine::Vector2Int get_OrthoPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DEBUG_GET_ORTHOPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DEBUG_GET_ORTHOPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2Int CallVirtual_get_OrthoPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2Int>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OrthoPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_set_OrthoPosition { static constexpr ::std::uintptr_t rva = 0xEC73F90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OrthoPosition"; using Fn = Fn_set_OrthoPosition; };
    ::System::Void set_OrthoPosition(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DEBUG_SET_ORTHOPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_DEBUG_SET_ORTHOPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OrthoPosition(::UnityEngine::Vector2Int a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTimelineControlGameLevelCell__Debug) == 0x20, "MonoTimelineControlGameLevelCell__Debug size mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell__Debug, m_OrthoDepth_k_u_BackingField) == 0x10, "MonoTimelineControlGameLevelCell__Debug.m_OrthoDepth_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell__Debug, m_OrthoPosition_k_u_BackingField) == 0x14, "MonoTimelineControlGameLevelCell__Debug.m_OrthoPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
