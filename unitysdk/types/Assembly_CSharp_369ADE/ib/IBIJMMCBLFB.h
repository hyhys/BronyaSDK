#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBIJMMCBLFB_CTOR_OFFSET UNITYSDK_OFFSET(0x179291C0)
#define IBIJMMCBLFB_SETPROPERTY_OFFSET UNITYSDK_OFFSET(0x179290B0)
#define IBIJMMCBLFB_SETPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0x17929130)

namespace offsets {
struct IBIJMMCBLFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72999u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179291C0u;
    static constexpr ::std::uintptr_t kRva_SetProperty = 0x179290B0u;
    static constexpr int kSlot_SetProperty = 4;
    static constexpr ::std::uintptr_t kRva_SetProperty_2 = 0x17929130u;
    static constexpr int kSlot_SetProperty_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBIJMMCBLFB_TypeDefinitionIndex = 72999u;
#pragma pack(push, 1)
class IBIJMMCBLFB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179291C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIJMMCBLFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIJMMCBLFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetProperty = ::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_SetProperty { static constexpr ::std::uintptr_t rva = 0x179290B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetProperty"; using Fn = Fn_SetProperty; };
    ::System::Void SetProperty(::UnityEngine::Material* a1, ::System::Int32 a2, ::Il2CppArray<::UnityEngine::Matrix4x4>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIJMMCBLFB_SETPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIJMMCBLFB_SETPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetProperty(::UnityEngine::Material* a1, ::System::Int32 a2, ::Il2CppArray<::UnityEngine::Matrix4x4>* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_SetProperty_2 = ::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_SetProperty_2 { static constexpr ::std::uintptr_t rva = 0x17929130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetProperty"; using Fn = Fn_SetProperty_2; };
    ::System::Void SetProperty_2(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::Il2CppArray<::UnityEngine::Matrix4x4>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBIJMMCBLFB_SETPROPERTY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBIJMMCBLFB_SETPROPERTY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SetProperty_2(::UnityEngine::MaterialPropertyBlock* a1, ::System::Int32 a2, ::Il2CppArray<::UnityEngine::Matrix4x4>* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBIJMMCBLFB) == 0x10, "IBIJMMCBLFB size mismatch");
UNITYSDK_DIAG_POP
