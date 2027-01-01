#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_GENERIC_OBJECTEQUALITYCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E088E30)
#define SYSTEM_COLLECTIONS_GENERIC_OBJECTEQUALITYCOMPARER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E088F90)
#define SYSTEM_COLLECTIONS_GENERIC_OBJECTEQUALITYCOMPARER_SYSTEM_COLLECTIONS_IEQUALITYCOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E088E40)
#define SYSTEM_COLLECTIONS_GENERIC_OBJECTEQUALITYCOMPARER_SYSTEM_COLLECTIONS_IEQUALITYCOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E088EE0)

namespace System::Collections::Generic {
namespace offsets {
struct ObjectEqualityComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1543u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Default = 0x8390u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E088E30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E088F90u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEqualityComparer_GetHashCode = 0x1E088E40u;
    static constexpr int kSlot_System_Collections_IEqualityComparer_GetHashCode = 5;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEqualityComparer_Equals = 0x1E088EE0u;
    static constexpr int kSlot_System_Collections_IEqualityComparer_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectEqualityComparer_TypeDefinitionIndex = 1543u;
#pragma pack(push, 1)
class ObjectEqualityComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::Generic::ObjectEqualityComparer** StaticGet_Default() noexcept {
        return reinterpret_cast<::System::Collections::Generic::ObjectEqualityComparer**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectEqualityComparer_TypeDefinitionIndex, 0x8390u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E088E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_OBJECTEQUALITYCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_OBJECTEQUALITYCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E088F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_OBJECTEQUALITYCOMPARER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_OBJECTEQUALITYCOMPARER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_System_Collections_IEqualityComparer_GetHashCode = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IEqualityComparer_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E088E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Collections.IEqualityComparer.GetHashCode"; using Fn = Fn_System_Collections_IEqualityComparer_GetHashCode; };
    ::System::Int32 System_Collections_IEqualityComparer_GetHashCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_OBJECTEQUALITYCOMPARER_SYSTEM_COLLECTIONS_IEQUALITYCOMPARER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_OBJECTEQUALITYCOMPARER_SYSTEM_COLLECTIONS_IEQUALITYCOMPARER_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_IEqualityComparer_GetHashCode(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_System_Collections_IEqualityComparer_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IEqualityComparer_Equals { static constexpr ::std::uintptr_t rva = 0x1E088EE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.IEqualityComparer.Equals"; using Fn = Fn_System_Collections_IEqualityComparer_Equals; };
    ::System::Boolean System_Collections_IEqualityComparer_Equals(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_OBJECTEQUALITYCOMPARER_SYSTEM_COLLECTIONS_IEQUALITYCOMPARER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_OBJECTEQUALITYCOMPARER_SYSTEM_COLLECTIONS_IEQUALITYCOMPARER_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IEqualityComparer_Equals(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectEqualityComparer) == 0x10, "ObjectEqualityComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Generic
