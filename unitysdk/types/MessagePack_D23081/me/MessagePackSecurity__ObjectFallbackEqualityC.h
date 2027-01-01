#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB64CC0)
#define MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB66C80)
#define MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT_EQUALS_OFFSET UNITYSDK_OFFSET(0x1DB66560)
#define MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_SYSTEM_COLLECTIONS_IEQUALITYCOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x1DB66620)
#define MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1DB66740)

namespace MessagePack {
namespace offsets {
struct MessagePackSecurity__ObjectFallbackEqualityComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7228u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_equalityComparerCache = 0x10u;
    static constexpr ::std::size_t kField_security = 0x18u;
    static constexpr ::std::uint32_t kStatic_GetHashCollisionResistantEqualityComparerOpenGenericMethod = 0x388E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB64CC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB66C80u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEqualityComparer_System_Object_u_Equals = 0x1DB66560u;
    static constexpr int kSlot_System_Collections_Generic_IEqualityComparer_System_Object_u_Equals = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEqualityComparer_Equals = 0x1DB66620u;
    static constexpr int kSlot_System_Collections_IEqualityComparer_Equals = 6;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1DB66740u;
    static constexpr int kSlot_GetHashCode = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackSecurity__ObjectFallbackEqualityComparer_TypeDefinitionIndex = 7228u;
#pragma pack(push, 1)
class MessagePackSecurity__ObjectFallbackEqualityComparer : public ::Il2CppObject {
public:
    using u_u_c = ::MessagePack::MessagePackSecurity__ObjectFallbackEqualityComparer__u_u_c;
    ::Il2CppObject* equalityComparerCache; // 0x10
    ::MessagePack::MessagePackSecurity* security; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GetHashCollisionResistantEqualityComparerOpenGenericMethod() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSecurity__ObjectFallbackEqualityComparer_TypeDefinitionIndex, 0x388E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::MessagePack::MessagePackSecurity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB64CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MessagePack::MessagePackSecurity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::MessagePackSecurity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB66C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEqualityComparer_System_Object_u_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEqualityComparer_System_Object_u_Equals { static constexpr ::std::uintptr_t rva = 0x1DB66560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEqualityComparer<System.Object>.Equals"; using Fn = Fn_System_Collections_Generic_IEqualityComparer_System_Object_u_Equals; };
    ::System::Boolean System_Collections_Generic_IEqualityComparer_System_Object_u_Equals(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_Generic_IEqualityComparer_System_Object_u_Equals(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_System_Collections_IEqualityComparer_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IEqualityComparer_Equals { static constexpr ::std::uintptr_t rva = 0x1DB66620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Collections.IEqualityComparer.Equals"; using Fn = Fn_System_Collections_IEqualityComparer_Equals; };
    ::System::Boolean System_Collections_IEqualityComparer_Equals(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_SYSTEM_COLLECTIONS_IEQUALITYCOMPARER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_SYSTEM_COLLECTIONS_IEQUALITYCOMPARER_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_Collections_IEqualityComparer_Equals(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1DB66740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_OBJECTFALLBACKEQUALITYCOMPARER_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackSecurity__ObjectFallbackEqualityComparer) == 0x20, "MessagePackSecurity__ObjectFallbackEqualityComparer size mismatch");
static_assert(offsetof(MessagePackSecurity__ObjectFallbackEqualityComparer, equalityComparerCache) == 0x10, "MessagePackSecurity__ObjectFallbackEqualityComparer.equalityComparerCache offset mismatch");
static_assert(offsetof(MessagePackSecurity__ObjectFallbackEqualityComparer, security) == 0x18, "MessagePackSecurity__ObjectFallbackEqualityComparer.security offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
