#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F00850)
#define UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F008D0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_CLEAR_OFFSET UNITYSDK_OFFSET(0x3F00950)
#define UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_ENUMERATE_OFFSET UNITYSDK_OFFSET(0x3F00960)
#define UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x3F009C0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x3F009C0)

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct FixedBitArray3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40347u;
    static constexpr ::std::size_t kSize = 0x3u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__0 = 0x0u;
    static constexpr ::std::size_t kField__1 = 0x1u;
    static constexpr ::std::size_t kField__2 = 0x2u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3F00850u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3F008D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x3F00950u;
    static constexpr ::std::uintptr_t kRva_Enumerate = 0x3F00960u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x3F009C0u;
    static constexpr int kSlot_GetEnumerator = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerable_GetEnumerator = 0x3F009C0u;
    static constexpr int kSlot_System_Collections_IEnumerable_GetEnumerator = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixedBitArray3_TypeDefinitionIndex = 40347u;
#pragma pack(push, 1)
struct FixedBitArray3 {
    using m_Enumerate_d_u_10 = ::UnityEngine::ProBuilder::Poly2Tri::FixedBitArray3__m_Enumerate_d_u_10;
    ::System::Boolean _0; // 0x0
    ::System::Boolean _1; // 0x1
    ::System::Boolean _2; // 0x2
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Item = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3F00850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Boolean get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3F008D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x3F00950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enumerate = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Enumerate { static constexpr ::std::uintptr_t rva = 0x3F00960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enumerate"; using Fn = Fn_Enumerate; };
    ::Il2CppObject* Enumerate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_ENUMERATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_ENUMERATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x3F009C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::Il2CppObject* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerable_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerable_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x3F009C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEnumerable.GetEnumerator"; using Fn = Fn_System_Collections_IEnumerable_GetEnumerator; };
    ::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_FIXEDBITARRAY3_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_System_Collections_IEnumerable_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixedBitArray3) == 0x3, "FixedBitArray3 size mismatch");
static_assert(offsetof(FixedBitArray3, _0) == 0x0, "FixedBitArray3._0 offset mismatch");
static_assert(offsetof(FixedBitArray3, _1) == 0x1, "FixedBitArray3._1 offset mismatch");
static_assert(offsetof(FixedBitArray3, _2) == 0x2, "FixedBitArray3._2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
