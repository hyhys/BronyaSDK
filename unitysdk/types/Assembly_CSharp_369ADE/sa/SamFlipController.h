#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SAMFLIPCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF4B72F0)
#define RPG_CLIENT_SAMFLIPCONTROLLER_CLEAR_OFFSET UNITYSDK_OFFSET(0xF4B6C80)
#define RPG_CLIENT_SAMFLIPCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF4B6CC0)
#define RPG_CLIENT_SAMFLIPCONTROLLER_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xF4B6F40)
#define RPG_CLIENT_SAMFLIPCONTROLLER_PROCESS_OFFSET UNITYSDK_OFFSET(0xF4B6D60)
#define RPG_CLIENT_SAMFLIPCONTROLLER_OKPABHAPFHP_OFFSET UNITYSDK_OFFSET(0xF4B6F50)
#define RPG_CLIENT_SAMFLIPCONTROLLER_COMPARETO_OFFSET UNITYSDK_OFFSET(0xF4B71C0)

namespace RPG::Client {
namespace offsets {
struct SamFlipController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73453u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NeedScale = 0x18u;
    static constexpr ::std::size_t kField_RootMNode = 0x20u;
    static constexpr ::std::size_t kField_MirrorRootMNode = 0x28u;
    static constexpr ::std::size_t kField_HeadMNode = 0x30u;
    static constexpr ::std::size_t kField_MirrorHeadMNode = 0x38u;
    static constexpr ::std::size_t kField_NIDAPHBEMDE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4B72F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF4B6C80u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF4B6CC0u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xF4B6F40u;
    static constexpr int kSlot_get_Priority = 4;
    static constexpr ::std::uintptr_t kRva_Process = 0xF4B6D60u;
    static constexpr int kSlot_Process = 5;
    static constexpr ::std::uintptr_t kRva_OKPABHAPFHP = 0xF4B6F50u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xF4B71C0u;
    static constexpr int kSlot_CompareTo = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SamFlipController_TypeDefinitionIndex = 73453u;
#pragma pack(push, 1)
class SamFlipController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean NeedScale; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::Transform* RootMNode; // 0x20
    ::UnityEngine::Transform* MirrorRootMNode; // 0x28
    ::UnityEngine::Transform* HeadMNode; // 0x30
    ::UnityEngine::Transform* MirrorHeadMNode; // 0x38
    ::UnityEngine::Vector3 NIDAPHBEMDE; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4B72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SAMFLIPCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SAMFLIPCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF4B6C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SAMFLIPCONTROLLER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SAMFLIPCONTROLLER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF4B6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SAMFLIPCONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SAMFLIPCONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xF4B6F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SAMFLIPCONTROLLER_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SAMFLIPCONTROLLER_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Process = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xF4B6D60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Void Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SAMFLIPCONTROLLER_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SAMFLIPCONTROLLER_PROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Process(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OKPABHAPFHP = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_OKPABHAPFHP { static constexpr ::std::uintptr_t rva = 0xF4B6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKPABHAPFHP"; using Fn = Fn_OKPABHAPFHP; };
    ::System::Void OKPABHAPFHP(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SAMFLIPCONTROLLER_OKPABHAPFHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SAMFLIPCONTROLLER_OKPABHAPFHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::COKICPIHPAC*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xF4B71C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::COKICPIHPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SAMFLIPCONTROLLER_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::COKICPIHPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SAMFLIPCONTROLLER_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::COKICPIHPAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SamFlipController) == 0x50, "SamFlipController size mismatch");
static_assert(offsetof(SamFlipController, NeedScale) == 0x18, "SamFlipController.NeedScale offset mismatch");
static_assert(offsetof(SamFlipController, RootMNode) == 0x20, "SamFlipController.RootMNode offset mismatch");
static_assert(offsetof(SamFlipController, MirrorRootMNode) == 0x28, "SamFlipController.MirrorRootMNode offset mismatch");
static_assert(offsetof(SamFlipController, HeadMNode) == 0x30, "SamFlipController.HeadMNode offset mismatch");
static_assert(offsetof(SamFlipController, MirrorHeadMNode) == 0x38, "SamFlipController.MirrorHeadMNode offset mismatch");
static_assert(offsetof(SamFlipController, NIDAPHBEMDE) == 0x40, "SamFlipController.NIDAPHBEMDE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
