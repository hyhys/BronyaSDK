#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/an/AnyType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/na/NativeString.h"

#define UNITYENGINE_ANYTUPLE4_CTOR_OFFSET UNITYSDK_OFFSET(0x3F064D0)
#define UNITYENGINE_ANYTUPLE4_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x31240B0)
#define UNITYENGINE_ANYTUPLE4_GET_OFFSET UNITYSDK_OFFSET(0x3F095D0)
#define UNITYENGINE_ANYTUPLE4_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F09650)
#define UNITYENGINE_ANYTUPLE4_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F09660)
#define UNITYENGINE_ANYTUPLE4_GETHASHCODEWITHSEED_OFFSET UNITYSDK_OFFSET(0x3F09750)
#define UNITYENGINE_ANYTUPLE4_TOSTRINGINTERNAL_OFFSET UNITYSDK_OFFSET(0x3F09650)
#define UNITYENGINE_ANYTUPLE4_FORMATTONATIVESTRING_OFFSET UNITYSDK_OFFSET(0x3F09820)
#define UNITYENGINE_ANYTUPLE4_GET_ITEM1_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define UNITYENGINE_ANYTUPLE4_SET_ITEM1_OFFSET UNITYSDK_OFFSET(0xEF1F0)
#define UNITYENGINE_ANYTUPLE4_GET_ITEM2_OFFSET UNITYSDK_OFFSET(0xEF7C0)
#define UNITYENGINE_ANYTUPLE4_SET_ITEM2_OFFSET UNITYSDK_OFFSET(0xEF7D0)
#define UNITYENGINE_ANYTUPLE4_GET_ITEM3_OFFSET UNITYSDK_OFFSET(0x31B5540)
#define UNITYENGINE_ANYTUPLE4_SET_ITEM3_OFFSET UNITYSDK_OFFSET(0x31B5550)
#define UNITYENGINE_ANYTUPLE4_GET_ITEM4_OFFSET UNITYSDK_OFFSET(0xEF7F0)
#define UNITYENGINE_ANYTUPLE4_SET_ITEM4_OFFSET UNITYSDK_OFFSET(0xEF800)
#define UNITYENGINE_ANYTUPLE4_TOSTRINGINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21576CF0)
#define UNITYENGINE_ANYTUPLE4_FORMATTONATIVESTRING_INJECTED_OFFSET UNITYSDK_OFFSET(0x21576D30)

namespace UnityEngine {
namespace offsets {
struct AnyTuple4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4297u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Item1_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Item2_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Item3_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Item4_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F064D0u;
    static constexpr ::std::uintptr_t kRva_get_count = 0x31240B0u;
    static constexpr ::std::uintptr_t kRva_Get = 0x3F095D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F09650u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F09660u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetHashCodeWithSeed = 0x3F09750u;
    static constexpr ::std::uintptr_t kRva_ToStringInternal = 0x3F09650u;
    static constexpr ::std::uintptr_t kRva_FormatToNativeString = 0x3F09820u;
    static constexpr ::std::uintptr_t kRva_get_Item1 = 0xEF1E0u;
    static constexpr ::std::uintptr_t kRva_set_Item1 = 0xEF1F0u;
    static constexpr ::std::uintptr_t kRva_get_Item2 = 0xEF7C0u;
    static constexpr ::std::uintptr_t kRva_set_Item2 = 0xEF7D0u;
    static constexpr ::std::uintptr_t kRva_get_Item3 = 0x31B5540u;
    static constexpr ::std::uintptr_t kRva_set_Item3 = 0x31B5550u;
    static constexpr ::std::uintptr_t kRva_get_Item4 = 0xEF7F0u;
    static constexpr ::std::uintptr_t kRva_set_Item4 = 0xEF800u;
    static constexpr ::std::uintptr_t kRva_ToStringInternal_Injected = 0x21576CF0u;
    static constexpr ::std::uintptr_t kRva_FormatToNativeString_Injected = 0x21576D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnyTuple4_TypeDefinitionIndex = 4297u;
#pragma pack(push, 1)
struct AnyTuple4 {
    ::UnityEngine::AnyType m_Item1_k_u_BackingField; // 0x0
    ::UnityEngine::AnyType m_Item2_k_u_BackingField; // 0x10
    ::UnityEngine::AnyType m_Item3_k_u_BackingField; // 0x20
    ::UnityEngine::AnyType m_Item4_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::AnyType, ::UnityEngine::AnyType, ::UnityEngine::AnyType, ::UnityEngine::AnyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F064D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::AnyType a1, ::UnityEngine::AnyType a2, ::UnityEngine::AnyType a3, ::UnityEngine::AnyType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnyType, ::UnityEngine::AnyType, ::UnityEngine::AnyType, ::UnityEngine::AnyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_count { static constexpr ::std::uintptr_t rva = 0x31240B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_count"; using Fn = Fn_get_count; };
    ::System::Int32 get_count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::UnityEngine::AnyType (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x3F095D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::UnityEngine::AnyType Get(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_GET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnyType (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F09650u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F09660u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetHashCodeWithSeed = ::System::Int32 (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GetHashCodeWithSeed { static constexpr ::std::uintptr_t rva = 0x3F09750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCodeWithSeed"; using Fn = Fn_GetHashCodeWithSeed; };
    ::System::Int32 GetHashCodeWithSeed(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_GETHASHCODEWITHSEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_GETHASHCODEWITHSEED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToStringInternal = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToStringInternal { static constexpr ::std::uintptr_t rva = 0x3F09650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStringInternal"; using Fn = Fn_ToStringInternal; };
    ::System::String* ToStringInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_TOSTRINGINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_TOSTRINGINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FormatToNativeString = ::UnityEngine::NativeString (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FormatToNativeString { static constexpr ::std::uintptr_t rva = 0x3F09820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatToNativeString"; using Fn = Fn_FormatToNativeString; };
    ::UnityEngine::NativeString FormatToNativeString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_FORMATTONATIVESTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeString (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_FORMATTONATIVESTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item1 = ::UnityEngine::AnyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Item1 { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item1"; using Fn = Fn_get_Item1; };
    ::UnityEngine::AnyType get_Item1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_GET_ITEM1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_GET_ITEM1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Item1 = ::System::Void (*)(void*, ::UnityEngine::AnyType, const ::MethodInfo*);
    struct Hook_set_Item1 { static constexpr ::std::uintptr_t rva = 0xEF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item1"; using Fn = Fn_set_Item1; };
    ::System::Void set_Item1(::UnityEngine::AnyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_SET_ITEM1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_SET_ITEM1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item2 = ::UnityEngine::AnyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Item2 { static constexpr ::std::uintptr_t rva = 0xEF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item2"; using Fn = Fn_get_Item2; };
    ::UnityEngine::AnyType get_Item2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_GET_ITEM2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_GET_ITEM2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Item2 = ::System::Void (*)(void*, ::UnityEngine::AnyType, const ::MethodInfo*);
    struct Hook_set_Item2 { static constexpr ::std::uintptr_t rva = 0xEF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item2"; using Fn = Fn_set_Item2; };
    ::System::Void set_Item2(::UnityEngine::AnyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_SET_ITEM2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_SET_ITEM2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item3 = ::UnityEngine::AnyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Item3 { static constexpr ::std::uintptr_t rva = 0x31B5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item3"; using Fn = Fn_get_Item3; };
    ::UnityEngine::AnyType get_Item3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_GET_ITEM3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_GET_ITEM3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Item3 = ::System::Void (*)(void*, ::UnityEngine::AnyType, const ::MethodInfo*);
    struct Hook_set_Item3 { static constexpr ::std::uintptr_t rva = 0x31B5550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item3"; using Fn = Fn_set_Item3; };
    ::System::Void set_Item3(::UnityEngine::AnyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_SET_ITEM3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_SET_ITEM3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item4 = ::UnityEngine::AnyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Item4 { static constexpr ::std::uintptr_t rva = 0xEF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item4"; using Fn = Fn_get_Item4; };
    ::UnityEngine::AnyType get_Item4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_GET_ITEM4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_GET_ITEM4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Item4 = ::System::Void (*)(void*, ::UnityEngine::AnyType, const ::MethodInfo*);
    struct Hook_set_Item4 { static constexpr ::std::uintptr_t rva = 0xEF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item4"; using Fn = Fn_set_Item4; };
    ::System::Void set_Item4(::UnityEngine::AnyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_SET_ITEM4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_SET_ITEM4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToStringInternal_Injected = ::System::String* (*)(::UnityEngine::AnyTuple4*, const ::MethodInfo*);
    struct Hook_ToStringInternal_Injected { static constexpr ::std::uintptr_t rva = 0x21576CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStringInternal_Injected"; using Fn = Fn_ToStringInternal_Injected; };
    static ::System::String* ToStringInternal_Injected(::UnityEngine::AnyTuple4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_TOSTRINGINTERNAL_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::AnyTuple4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_TOSTRINGINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FormatToNativeString_Injected = ::System::Void (*)(::UnityEngine::AnyTuple4*, ::System::Boolean, ::UnityEngine::NativeString*, const ::MethodInfo*);
    struct Hook_FormatToNativeString_Injected { static constexpr ::std::uintptr_t rva = 0x21576D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatToNativeString_Injected"; using Fn = Fn_FormatToNativeString_Injected; };
    static ::System::Void FormatToNativeString_Injected(::UnityEngine::AnyTuple4* a1, ::System::Boolean a2, ::UnityEngine::NativeString* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANYTUPLE4_FORMATTONATIVESTRING_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AnyTuple4*, ::System::Boolean, ::UnityEngine::NativeString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANYTUPLE4_FORMATTONATIVESTRING_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnyTuple4) == 0x40, "AnyTuple4 size mismatch");
static_assert(offsetof(AnyTuple4, m_Item1_k_u_BackingField) == 0x0, "AnyTuple4.m_Item1_k_u_BackingField offset mismatch");
static_assert(offsetof(AnyTuple4, m_Item2_k_u_BackingField) == 0x10, "AnyTuple4.m_Item2_k_u_BackingField offset mismatch");
static_assert(offsetof(AnyTuple4, m_Item3_k_u_BackingField) == 0x20, "AnyTuple4.m_Item3_k_u_BackingField offset mismatch");
static_assert(offsetof(AnyTuple4, m_Item4_k_u_BackingField) == 0x30, "AnyTuple4.m_Item4_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
