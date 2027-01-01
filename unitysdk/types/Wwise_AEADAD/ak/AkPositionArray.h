#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKPOSITIONARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x217580B0)
#define AKPOSITIONARRAY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x217580F0)
#define AKPOSITIONARRAY_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x21758100)
#define AKPOSITIONARRAY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21758110)
#define AKPOSITIONARRAY_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21758170)
#define AKPOSITIONARRAY_RESET_OFFSET UNITYSDK_OFFSET(0x21758220)
#define AKPOSITIONARRAY_ADD_OFFSET UNITYSDK_OFFSET(0x21758270)

namespace offsets {
struct AkPositionArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46773u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaxCount = 0x10u;
    static constexpr ::std::size_t kField_m_Count_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Current = 0x18u;
    static constexpr ::std::size_t kField_m_Buffer = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217580B0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x217580F0u;
    static constexpr ::std::uintptr_t kRva_set_Count = 0x21758100u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21758110u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21758170u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Reset = 0x21758220u;
    static constexpr ::std::uintptr_t kRva_Add = 0x21758270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkPositionArray_TypeDefinitionIndex = 46773u;
#pragma pack(push, 1)
class AkPositionArray : public ::Il2CppObject {
public:
    ::System::UInt32 m_MaxCount; // 0x10
    ::System::UInt32 m_Count_k_u_BackingField; // 0x14
    ::System::IntPtr m_Current; // 0x18
    ::System::IntPtr m_Buffer; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217580B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONARRAY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x217580F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::UInt32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONARRAY_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONARRAY_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Count = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Count { static constexpr ::std::uintptr_t rva = 0x21758100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Count"; using Fn = Fn_set_Count; };
    ::System::Void set_Count(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONARRAY_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONARRAY_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21758110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONARRAY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONARRAY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21758170u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONARRAY_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONARRAY_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x21758220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONARRAY_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONARRAY_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x21758270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPOSITIONARRAY_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPOSITIONARRAY_ADD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkPositionArray) == 0x28, "AkPositionArray size mismatch");
static_assert(offsetof(AkPositionArray, m_MaxCount) == 0x10, "AkPositionArray.m_MaxCount offset mismatch");
static_assert(offsetof(AkPositionArray, m_Count_k_u_BackingField) == 0x14, "AkPositionArray.m_Count_k_u_BackingField offset mismatch");
static_assert(offsetof(AkPositionArray, m_Current) == 0x18, "AkPositionArray.m_Current offset mismatch");
static_assert(offsetof(AkPositionArray, m_Buffer) == 0x20, "AkPositionArray.m_Buffer offset mismatch");
UNITYSDK_DIAG_POP
