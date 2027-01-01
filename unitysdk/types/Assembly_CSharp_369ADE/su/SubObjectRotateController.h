#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SUBOBJECTROTATECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF5EFFD0)
#define RPG_CLIENT_SUBOBJECTROTATECONTROLLER_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xF5EF810)
#define RPG_CLIENT_SUBOBJECTROTATECONTROLLER_PROCESS_OFFSET UNITYSDK_OFFSET(0xF5EF820)
#define RPG_CLIENT_SUBOBJECTROTATECONTROLLER_COMPARETO_OFFSET UNITYSDK_OFFSET(0xF5EF950)
#define RPG_CLIENT_SUBOBJECTROTATECONTROLLER_CLEAR_OFFSET UNITYSDK_OFFSET(0xF5EFA80)
#define RPG_CLIENT_SUBOBJECTROTATECONTROLLER_SETSUBOBJECTROTATION_OFFSET UNITYSDK_OFFSET(0xF5EFB80)
#define RPG_CLIENT_SUBOBJECTROTATECONTROLLER_HHPKBOIKLDG_OFFSET UNITYSDK_OFFSET(0xF5EFD60)
#define RPG_CLIENT_SUBOBJECTROTATECONTROLLER_EFCFENPEANE_OFFSET UNITYSDK_OFFSET(0xF5EFE00)

namespace RPG::Client {
namespace offsets {
struct SubObjectRotateController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72015u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKLOCJHGLCM = 0x18u;
    static constexpr ::std::size_t kField_HKMACMHADLC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5EFFD0u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xF5EF810u;
    static constexpr int kSlot_get_Priority = 4;
    static constexpr ::std::uintptr_t kRva_Process = 0xF5EF820u;
    static constexpr int kSlot_Process = 5;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xF5EF950u;
    static constexpr int kSlot_CompareTo = 7;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF5EFA80u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_SetSubObjectRotation = 0xF5EFB80u;
    static constexpr ::std::uintptr_t kRva_HHPKBOIKLDG = 0xF5EFD60u;
    static constexpr ::std::uintptr_t kRva_EFCFENPEANE = 0xF5EFE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubObjectRotateController_TypeDefinitionIndex = 72015u;
#pragma pack(push, 1)
class SubObjectRotateController : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::GFOHNDNCIEM*>* KKLOCJHGLCM; // 0x18
    ::RPG::Client::FollowPointMapping* HKMACMHADLC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5EFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBOBJECTROTATECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBOBJECTROTATECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xF5EF810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBOBJECTROTATECONTROLLER_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBOBJECTROTATECONTROLLER_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Process = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xF5EF820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Void Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBOBJECTROTATECONTROLLER_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBOBJECTROTATECONTROLLER_PROCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Process(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::COKICPIHPAC*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xF5EF950u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::COKICPIHPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBOBJECTROTATECONTROLLER_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::COKICPIHPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBOBJECTROTATECONTROLLER_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::COKICPIHPAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF5EFA80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBOBJECTROTATECONTROLLER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBOBJECTROTATECONTROLLER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetSubObjectRotation = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::FollowPointMapping*, ::UnityEngine::Vector3, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_SetSubObjectRotation { static constexpr ::std::uintptr_t rva = 0xF5EFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubObjectRotation"; using Fn = Fn_SetSubObjectRotation; };
    ::System::Void SetSubObjectRotation(::System::String* a1, ::RPG::Client::FollowPointMapping* a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBOBJECTROTATECONTROLLER_SETSUBOBJECTROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::FollowPointMapping*, ::UnityEngine::Vector3, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBOBJECTROTATECONTROLLER_SETSUBOBJECTROTATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HHPKBOIKLDG = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HHPKBOIKLDG { static constexpr ::std::uintptr_t rva = 0xF5EFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHPKBOIKLDG"; using Fn = Fn_HHPKBOIKLDG; };
    ::UnityEngine::Transform* HHPKBOIKLDG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBOBJECTROTATECONTROLLER_HHPKBOIKLDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBOBJECTROTATECONTROLLER_HHPKBOIKLDG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFCFENPEANE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EFCFENPEANE { static constexpr ::std::uintptr_t rva = 0xF5EFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFCFENPEANE"; using Fn = Fn_EFCFENPEANE; };
    ::System::Void EFCFENPEANE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBOBJECTROTATECONTROLLER_EFCFENPEANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBOBJECTROTATECONTROLLER_EFCFENPEANE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubObjectRotateController) == 0x28, "SubObjectRotateController size mismatch");
static_assert(offsetof(SubObjectRotateController, KKLOCJHGLCM) == 0x18, "SubObjectRotateController.KKLOCJHGLCM offset mismatch");
static_assert(offsetof(SubObjectRotateController, HKMACMHADLC) == 0x20, "SubObjectRotateController.HKMACMHADLC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
