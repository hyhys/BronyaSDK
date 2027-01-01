#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_MESSAGEPACKSECURITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB64C10)
#define MESSAGEPACK_MESSAGEPACKSECURITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB65AD0)
#define MESSAGEPACK_MESSAGEPACKSECURITY_GET_HASHCOLLISIONRESISTANT_OFFSET UNITYSDK_OFFSET(0x1DB64D90)
#define MESSAGEPACK_MESSAGEPACKSECURITY_SET_HASHCOLLISIONRESISTANT_OFFSET UNITYSDK_OFFSET(0x1DB64DA0)
#define MESSAGEPACK_MESSAGEPACKSECURITY_GET_MAXIMUMOBJECTGRAPHDEPTH_OFFSET UNITYSDK_OFFSET(0x1DB64DB0)
#define MESSAGEPACK_MESSAGEPACKSECURITY_SET_MAXIMUMOBJECTGRAPHDEPTH_OFFSET UNITYSDK_OFFSET(0x1DB64DC0)
#define MESSAGEPACK_MESSAGEPACKSECURITY_GETEQUALITYCOMPARER_OFFSET_2 UNITYSDK_OFFSET(0x1DB64DD0)
#define MESSAGEPACK_MESSAGEPACKSECURITY_DEPTHSTEP_OFFSET UNITYSDK_OFFSET(0x1DB64E70)
#define MESSAGEPACK_MESSAGEPACKSECURITY_GETHASHCOLLISIONRESISTANTEQUALITYCOMPARER_OFFSET_2 UNITYSDK_OFFSET(0x1DB64F10)
#define MESSAGEPACK_MESSAGEPACKSECURITY_SECUREHASH_OFFSET_2 UNITYSDK_OFFSET(0x1DB650A0)

namespace MessagePack {
namespace offsets {
struct MessagePackSecurity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7224u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_objectFallbackEqualityComparer = 0x10u;
    static constexpr ::std::size_t kField_m_MaximumObjectGraphDepth_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HashCollisionResistant_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_UntrustedData = 0x38820u;
    static constexpr ::std::uint32_t kStatic_Hash = 0x38828u;
    static constexpr ::std::uint32_t kStatic_TrustedData = 0x38830u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB64C10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB65AD0u;
    static constexpr ::std::uintptr_t kRva_get_HashCollisionResistant = 0x1DB64D90u;
    static constexpr ::std::uintptr_t kRva_set_HashCollisionResistant = 0x1DB64DA0u;
    static constexpr ::std::uintptr_t kRva_get_MaximumObjectGraphDepth = 0x1DB64DB0u;
    static constexpr ::std::uintptr_t kRva_set_MaximumObjectGraphDepth = 0x1DB64DC0u;
    static constexpr ::std::uintptr_t kRva_GetEqualityComparer_2 = 0x1DB64DD0u;
    static constexpr ::std::uintptr_t kRva_DepthStep = 0x1DB64E70u;
    static constexpr ::std::uintptr_t kRva_GetHashCollisionResistantEqualityComparer_2 = 0x1DB64F10u;
    static constexpr int kSlot_GetHashCollisionResistantEqualityComparer_2 = 5;
    static constexpr ::std::uintptr_t kRva_SecureHash_2 = 0x1DB650A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackSecurity_TypeDefinitionIndex = 7224u;
#pragma pack(push, 1)
class MessagePackSecurity : public ::Il2CppObject {
public:
    using HashResistantCache_1 = ::MessagePack::MessagePackSecurity__HashResistantCache_1;
    using CollisionResistantHasher_1 = ::MessagePack::MessagePackSecurity__CollisionResistantHasher_1;
    using CollisionResistantHasherUnmanaged_1 = ::MessagePack::MessagePackSecurity__CollisionResistantHasherUnmanaged_1;
    using ObjectFallbackEqualityComparer = ::MessagePack::MessagePackSecurity__ObjectFallbackEqualityComparer;
    using SingleEqualityComparer = ::MessagePack::MessagePackSecurity__SingleEqualityComparer;
    using DoubleEqualityComparer = ::MessagePack::MessagePackSecurity__DoubleEqualityComparer;
    using DateTimeEqualityComparer = ::MessagePack::MessagePackSecurity__DateTimeEqualityComparer;
    using DateTimeOffsetEqualityComparer = ::MessagePack::MessagePackSecurity__DateTimeOffsetEqualityComparer;
    using StringEqualityComparer = ::MessagePack::MessagePackSecurity__StringEqualityComparer;
    using CollisionResistantEnumHasher_2 = ::MessagePack::MessagePackSecurity__CollisionResistantEnumHasher_2;
    ::MessagePack::MessagePackSecurity__ObjectFallbackEqualityComparer* objectFallbackEqualityComparer; // 0x10
    ::System::Int32 m_MaximumObjectGraphDepth_k_u_BackingField; // 0x18
    ::System::Boolean m_HashCollisionResistant_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MessagePack::MessagePackSecurity** StaticGet_UntrustedData() noexcept {
        return reinterpret_cast<::MessagePack::MessagePackSecurity**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSecurity_TypeDefinitionIndex, 0x38820u));
    }
    [[nodiscard]] static ::MessagePack::SipHash** StaticGet_Hash() noexcept {
        return reinterpret_cast<::MessagePack::SipHash**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSecurity_TypeDefinitionIndex, 0x38828u));
    }
    [[nodiscard]] static ::MessagePack::MessagePackSecurity** StaticGet_TrustedData() noexcept {
        return reinterpret_cast<::MessagePack::MessagePackSecurity**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSecurity_TypeDefinitionIndex, 0x38830u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB64C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB65AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_HashCollisionResistant = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HashCollisionResistant { static constexpr ::std::uintptr_t rva = 0x1DB64D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HashCollisionResistant"; using Fn = Fn_get_HashCollisionResistant; };
    ::System::Boolean get_HashCollisionResistant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_GET_HASHCOLLISIONRESISTANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_GET_HASHCOLLISIONRESISTANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HashCollisionResistant = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HashCollisionResistant { static constexpr ::std::uintptr_t rva = 0x1DB64DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HashCollisionResistant"; using Fn = Fn_set_HashCollisionResistant; };
    ::System::Void set_HashCollisionResistant(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_SET_HASHCOLLISIONRESISTANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_SET_HASHCOLLISIONRESISTANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaximumObjectGraphDepth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaximumObjectGraphDepth { static constexpr ::std::uintptr_t rva = 0x1DB64DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaximumObjectGraphDepth"; using Fn = Fn_get_MaximumObjectGraphDepth; };
    ::System::Int32 get_MaximumObjectGraphDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_GET_MAXIMUMOBJECTGRAPHDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_GET_MAXIMUMOBJECTGRAPHDEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaximumObjectGraphDepth = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaximumObjectGraphDepth { static constexpr ::std::uintptr_t rva = 0x1DB64DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaximumObjectGraphDepth"; using Fn = Fn_set_MaximumObjectGraphDepth; };
    ::System::Void set_MaximumObjectGraphDepth(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_SET_MAXIMUMOBJECTGRAPHDEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_SET_MAXIMUMOBJECTGRAPHDEPTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEqualityComparer_2 = ::System::Collections::IEqualityComparer* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEqualityComparer_2 { static constexpr ::std::uintptr_t rva = 0x1DB64DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEqualityComparer"; using Fn = Fn_GetEqualityComparer_2; };
    ::System::Collections::IEqualityComparer* GetEqualityComparer_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_GETEQUALITYCOMPARER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEqualityComparer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_GETEQUALITYCOMPARER_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DepthStep = ::System::Void (*)(void*, ::MessagePack::MessagePackReader*, const ::MethodInfo*);
    struct Hook_DepthStep { static constexpr ::std::uintptr_t rva = 0x1DB64E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DepthStep"; using Fn = Fn_DepthStep; };
    ::System::Void DepthStep(::MessagePack::MessagePackReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_DEPTHSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::MessagePackReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_DEPTHSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHashCollisionResistantEqualityComparer_2 = ::System::Collections::IEqualityComparer* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCollisionResistantEqualityComparer_2 { static constexpr ::std::uintptr_t rva = 0x1DB64F10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetHashCollisionResistantEqualityComparer"; using Fn = Fn_GetHashCollisionResistantEqualityComparer_2; };
    ::System::Collections::IEqualityComparer* GetHashCollisionResistantEqualityComparer_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_GETHASHCOLLISIONRESISTANTEQUALITYCOMPARER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEqualityComparer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_GETHASHCOLLISIONRESISTANTEQUALITYCOMPARER_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEqualityComparer* CallVirtual_GetHashCollisionResistantEqualityComparer_2() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEqualityComparer*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SecureHash_2 = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SecureHash_2 { static constexpr ::std::uintptr_t rva = 0x1DB650A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SecureHash"; using Fn = Fn_SecureHash_2; };
    static ::System::Int32 SecureHash_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSECURITY_SECUREHASH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSECURITY_SECUREHASH_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackSecurity) == 0x20, "MessagePackSecurity size mismatch");
static_assert(offsetof(MessagePackSecurity, objectFallbackEqualityComparer) == 0x10, "MessagePackSecurity.objectFallbackEqualityComparer offset mismatch");
static_assert(offsetof(MessagePackSecurity, m_MaximumObjectGraphDepth_k_u_BackingField) == 0x18, "MessagePackSecurity.m_MaximumObjectGraphDepth_k_u_BackingField offset mismatch");
static_assert(offsetof(MessagePackSecurity, m_HashCollisionResistant_k_u_BackingField) == 0x1C, "MessagePackSecurity.m_HashCollisionResistant_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
