#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMPCGKEKONH_GIONAOBICOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x170A8FF0)
#define AMPCGKEKONH_GIONAOBICOJ_GET_OBJECT_OFFSET UNITYSDK_OFFSET(0x170A9B40)
#define AMPCGKEKONH_GIONAOBICOJ_SET_OBJECT_OFFSET UNITYSDK_OFFSET(0x170A9B50)
#define AMPCGKEKONH_GIONAOBICOJ_GET_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0x170A9B60)
#define AMPCGKEKONH_GIONAOBICOJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170A9430)

namespace offsets {
struct AMPCGKEKONH__GIONAOBICOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51704u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEJIJFFILEB = 0x10u;
    static constexpr ::std::size_t kField_KAMLEMCONJK = 0x18u;
    static constexpr ::std::size_t kField_m_Object_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ReturnToPool_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170A8FF0u;
    static constexpr ::std::uintptr_t kRva_get_Object_ = 0x170A9B40u;
    static constexpr int kSlot_get_Object_ = 4;
    static constexpr ::std::uintptr_t kRva_set_Object = 0x170A9B50u;
    static constexpr ::std::uintptr_t kRva_get_ReturnToPool = 0x170A9B60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170A9430u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMPCGKEKONH__GIONAOBICOJ_TypeDefinitionIndex = 51704u;
#pragma pack(push, 1)
class AMPCGKEKONH__GIONAOBICOJ : public ::Il2CppObject {
public:
    ::System::String* GEJIJFFILEB; // 0x10
    ::AMPCGKEKONH* KAMLEMCONJK; // 0x18
    ::UnityEngine::GameObject* m_Object_k_u_BackingField; // 0x20
    ::System::Boolean m_ReturnToPool_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AMPCGKEKONH*, ::System::String*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170A8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMPCGKEKONH* a1, ::System::String* a2, ::UnityEngine::GameObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_GIONAOBICOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMPCGKEKONH*, ::System::String*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_GIONAOBICOJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Object_ = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Object_ { static constexpr ::std::uintptr_t rva = 0x170A9B40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Object"; using Fn = Fn_get_Object_; };
    ::UnityEngine::GameObject* get_Object_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_GIONAOBICOJ_GET_OBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_GIONAOBICOJ_GET_OBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_get_Object_() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Object = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_Object { static constexpr ::std::uintptr_t rva = 0x170A9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Object"; using Fn = Fn_set_Object; };
    ::System::Void set_Object(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_GIONAOBICOJ_SET_OBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_GIONAOBICOJ_SET_OBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReturnToPool = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnToPool { static constexpr ::std::uintptr_t rva = 0x170A9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReturnToPool"; using Fn = Fn_get_ReturnToPool; };
    ::System::Boolean get_ReturnToPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_GIONAOBICOJ_GET_RETURNTOPOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_GIONAOBICOJ_GET_RETURNTOPOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170A9430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_GIONAOBICOJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_GIONAOBICOJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMPCGKEKONH__GIONAOBICOJ) == 0x30, "AMPCGKEKONH__GIONAOBICOJ size mismatch");
static_assert(offsetof(AMPCGKEKONH__GIONAOBICOJ, GEJIJFFILEB) == 0x10, "AMPCGKEKONH__GIONAOBICOJ.GEJIJFFILEB offset mismatch");
static_assert(offsetof(AMPCGKEKONH__GIONAOBICOJ, KAMLEMCONJK) == 0x18, "AMPCGKEKONH__GIONAOBICOJ.KAMLEMCONJK offset mismatch");
static_assert(offsetof(AMPCGKEKONH__GIONAOBICOJ, m_Object_k_u_BackingField) == 0x20, "AMPCGKEKONH__GIONAOBICOJ.m_Object_k_u_BackingField offset mismatch");
static_assert(offsetof(AMPCGKEKONH__GIONAOBICOJ, m_ReturnToPool_k_u_BackingField) == 0x28, "AMPCGKEKONH__GIONAOBICOJ.m_ReturnToPool_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
