#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xF801030)
#define RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_CREATE_OFFSET UNITYSDK_OFFSET(0xF801040)
#define RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xF8010B0)
#define RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_UPDATEOFFSET_OFFSET UNITYSDK_OFFSET(0xF8012A0)
#define RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_ATTACH_OFFSET UNITYSDK_OFFSET(0xF8012F0)
#define RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_DETACH_OFFSET UNITYSDK_OFFSET(0xF801430)
#define RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_RPG_CLIENT_IUIDRAGINPUT_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xF8014C0)

namespace RPG::Client {
namespace offsets {
struct UIDragInputByTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76404u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AttachTransform = 0x10u;
    static constexpr ::std::size_t kField_m_Mgr = 0x18u;
    static constexpr ::std::size_t kField_m_Offset = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF801030u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF801040u;
    static constexpr ::std::uintptr_t kRva_UpdateTransform = 0xF8010B0u;
    static constexpr ::std::uintptr_t kRva_UpdateOffset = 0xF8012A0u;
    static constexpr ::std::uintptr_t kRva_Attach = 0xF8012F0u;
    static constexpr ::std::uintptr_t kRva_Detach = 0xF801430u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IUIDragInput_GetPosition = 0xF8014C0u;
    static constexpr int kSlot_RPG_Client_IUIDragInput_GetPosition = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDragInputByTransform_TypeDefinitionIndex = 76404u;
#pragma pack(push, 1)
class UIDragInputByTransform : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* m_AttachTransform; // 0x10
    ::RPG::Client::UIDraggableManager* m_Mgr; // 0x18
    ::UnityEngine::Vector2 m_Offset; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF801030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::UIDragInputByTransform* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF801040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::UIDragInputByTransform* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIDragInputByTransform* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpdateTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_UpdateTransform { static constexpr ::std::uintptr_t rva = 0xF8010B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTransform"; using Fn = Fn_UpdateTransform; };
    ::System::Void UpdateTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_UPDATETRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_UPDATETRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateOffset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_UpdateOffset { static constexpr ::std::uintptr_t rva = 0xF8012A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOffset"; using Fn = Fn_UpdateOffset; };
    ::System::Void UpdateOffset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_UPDATEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_UPDATEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Attach = ::System::Void (*)(void*, ::RPG::Client::UIDraggableManager*, const ::MethodInfo*);
    struct Hook_Attach { static constexpr ::std::uintptr_t rva = 0xF8012F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Attach"; using Fn = Fn_Attach; };
    ::System::Void Attach(::RPG::Client::UIDraggableManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_ATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDraggableManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_ATTACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Detach = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Detach { static constexpr ::std::uintptr_t rva = 0xF801430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Detach"; using Fn = Fn_Detach; };
    ::System::Void Detach(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_DETACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_DETACH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RPG_Client_IUIDragInput_GetPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IUIDragInput_GetPosition { static constexpr ::std::uintptr_t rva = 0xF8014C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RPG.Client.IUIDragInput.GetPosition"; using Fn = Fn_RPG_Client_IUIDragInput_GetPosition; };
    ::UnityEngine::Vector2 RPG_Client_IUIDragInput_GetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_RPG_CLIENT_IUIDRAGINPUT_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGINPUTBYTRANSFORM_RPG_CLIENT_IUIDRAGINPUT_GETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_RPG_Client_IUIDragInput_GetPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDragInputByTransform) == 0x28, "UIDragInputByTransform size mismatch");
static_assert(offsetof(UIDragInputByTransform, m_AttachTransform) == 0x10, "UIDragInputByTransform.m_AttachTransform offset mismatch");
static_assert(offsetof(UIDragInputByTransform, m_Mgr) == 0x18, "UIDragInputByTransform.m_Mgr offset mismatch");
static_assert(offsetof(UIDragInputByTransform, m_Offset) == 0x20, "UIDragInputByTransform.m_Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
