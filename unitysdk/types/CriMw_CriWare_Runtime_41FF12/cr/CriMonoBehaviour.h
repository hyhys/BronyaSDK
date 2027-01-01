#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define CRIWARE_CRIMONOBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x17E56420)
#define CRIWARE_CRIMONOBEHAVIOUR_GET_GUID_OFFSET UNITYSDK_OFFSET(0x17E70D20)
#define CRIWARE_CRIMONOBEHAVIOUR_SET_GUID_OFFSET UNITYSDK_OFFSET(0x17E70D30)
#define CRIWARE_CRIMONOBEHAVIOUR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E699B0)
#define CRIWARE_CRIMONOBEHAVIOUR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17E6CCD0)

namespace CriWare {
namespace offsets {
struct CriMonoBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41832u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__guid_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E56420u;
    static constexpr ::std::uintptr_t kRva_get_guid = 0x17E70D20u;
    static constexpr ::std::uintptr_t kRva_set_guid = 0x17E70D30u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E699B0u;
    static constexpr int kSlot_OnEnable = 4;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17E6CCD0u;
    static constexpr int kSlot_OnDisable = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriMonoBehaviour_TypeDefinitionIndex = 41832u;
#pragma pack(push, 1)
class CriMonoBehaviour : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Guid _guid_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E56420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMONOBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMONOBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_guid = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_guid { static constexpr ::std::uintptr_t rva = 0x17E70D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_guid"; using Fn = Fn_get_guid; };
    ::System::Guid get_guid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMONOBEHAVIOUR_GET_GUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMONOBEHAVIOUR_GET_GUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_guid = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_set_guid { static constexpr ::std::uintptr_t rva = 0x17E70D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_guid"; using Fn = Fn_set_guid; };
    ::System::Void set_guid(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMONOBEHAVIOUR_SET_GUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMONOBEHAVIOUR_SET_GUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E699B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMONOBEHAVIOUR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMONOBEHAVIOUR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17E6CCD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMONOBEHAVIOUR_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMONOBEHAVIOUR_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriMonoBehaviour) == 0x28, "CriMonoBehaviour size mismatch");
static_assert(offsetof(CriMonoBehaviour, _guid_k_u_BackingField) == 0x18, "CriMonoBehaviour._guid_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
