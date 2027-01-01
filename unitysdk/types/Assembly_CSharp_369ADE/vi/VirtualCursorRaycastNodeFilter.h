#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ra/RaycastResult.h"

#define RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF90D7C0)
#define RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_RPG_CLIENT_IVIRTUALCURSORRAYCASTFILTER_ISRAYCASTVALID_OFFSET UNITYSDK_OFFSET(0xF90ABF0)
#define RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_ADDNODE_OFFSET UNITYSDK_OFFSET(0xF90D520)
#define RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_REMOVENODE_OFFSET UNITYSDK_OFFSET(0xF90D5D0)
#define RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_CLEARNODES_OFFSET UNITYSDK_OFFSET(0xF90D640)
#define RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_START_OFFSET UNITYSDK_OFFSET(0xF90D6B0)

namespace RPG::Client {
namespace offsets {
struct VirtualCursorRaycastNodeFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76592u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllowRaycastNodes = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF90D7C0u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IVirtualCursorRaycastFilter_IsRaycastValid = 0xF90ABF0u;
    static constexpr int kSlot_RPG_Client_IVirtualCursorRaycastFilter_IsRaycastValid = 4;
    static constexpr ::std::uintptr_t kRva_AddNode = 0xF90D520u;
    static constexpr ::std::uintptr_t kRva_RemoveNode = 0xF90D5D0u;
    static constexpr ::std::uintptr_t kRva_ClearNodes = 0xF90D640u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF90D6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCursorRaycastNodeFilter_TypeDefinitionIndex = 76592u;
#pragma pack(push, 1)
class VirtualCursorRaycastNodeFilter : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::Transform*>* m_AllowRaycastNodes; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF90D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RPG_Client_IVirtualCursorRaycastFilter_IsRaycastValid = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::RaycastResult, const ::MethodInfo*);
    struct Hook_RPG_Client_IVirtualCursorRaycastFilter_IsRaycastValid { static constexpr ::std::uintptr_t rva = 0xF90ABF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RPG.Client.IVirtualCursorRaycastFilter.IsRaycastValid"; using Fn = Fn_RPG_Client_IVirtualCursorRaycastFilter_IsRaycastValid; };
    ::System::Boolean RPG_Client_IVirtualCursorRaycastFilter_IsRaycastValid(::UnityEngine::EventSystems::RaycastResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_RPG_CLIENT_IVIRTUALCURSORRAYCASTFILTER_ISRAYCASTVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::RaycastResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_RPG_CLIENT_IVIRTUALCURSORRAYCASTFILTER_ISRAYCASTVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_IVirtualCursorRaycastFilter_IsRaycastValid(::UnityEngine::EventSystems::RaycastResult a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AddNode = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AddNode { static constexpr ::std::uintptr_t rva = 0xF90D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNode"; using Fn = Fn_AddNode; };
    ::System::Void AddNode(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_ADDNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_ADDNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveNode = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_RemoveNode { static constexpr ::std::uintptr_t rva = 0xF90D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNode"; using Fn = Fn_RemoveNode; };
    ::System::Void RemoveNode(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_REMOVENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_REMOVENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearNodes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearNodes { static constexpr ::std::uintptr_t rva = 0xF90D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNodes"; using Fn = Fn_ClearNodes; };
    ::System::Void ClearNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_CLEARNODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_CLEARNODES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF90D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORRAYCASTNODEFILTER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCursorRaycastNodeFilter) == 0x20, "VirtualCursorRaycastNodeFilter size mismatch");
static_assert(offsetof(VirtualCursorRaycastNodeFilter, m_AllowRaycastNodes) == 0x18, "VirtualCursorRaycastNodeFilter.m_AllowRaycastNodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
