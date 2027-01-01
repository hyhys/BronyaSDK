#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x2117EDB0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x2117EDC0)
#define SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2117F120)
#define SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_GET_COMPARER_OFFSET UNITYSDK_OFFSET(0x2117F220)
#define SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_GET_HASHCODEPROVIDER_OFFSET UNITYSDK_OFFSET(0x2117F230)
#define SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_GET_DEFAULTCOMPARER_OFFSET UNITYSDK_OFFSET(0x2117F240)
#define SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_GET_DEFAULTHASHCODEPROVIDER_OFFSET UNITYSDK_OFFSET(0x2117F2D0)

namespace System::Collections::Specialized {
namespace offsets {
struct CompatibleComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2998u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__comparer = 0x10u;
    static constexpr ::std::size_t kField__hcp = 0x18u;
    static constexpr ::std::uint32_t kStatic_defaultHashProvider = 0x3DD20u;
    static constexpr ::std::uint32_t kStatic_defaultComparer = 0x3DD28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2117EDB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2117EDC0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2117F120u;
    static constexpr int kSlot_GetHashCode = 5;
    static constexpr ::std::uintptr_t kRva_get_Comparer = 0x2117F220u;
    static constexpr ::std::uintptr_t kRva_get_HashCodeProvider = 0x2117F230u;
    static constexpr ::std::uintptr_t kRva_get_DefaultComparer = 0x2117F240u;
    static constexpr ::std::uintptr_t kRva_get_DefaultHashCodeProvider = 0x2117F2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompatibleComparer_TypeDefinitionIndex = 2998u;
#pragma pack(push, 1)
class CompatibleComparer : public ::Il2CppObject {
public:
    ::System::Collections::IComparer* _comparer; // 0x10
    ::System::Collections::IHashCodeProvider* _hcp; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::IHashCodeProvider** StaticGet_defaultHashProvider() noexcept {
        return reinterpret_cast<::System::Collections::IHashCodeProvider**>(::Il2CppClass::GetStaticFieldFromIndex(CompatibleComparer_TypeDefinitionIndex, 0x3DD20u));
    }
    [[nodiscard]] static ::System::Collections::IComparer** StaticGet_defaultComparer() noexcept {
        return reinterpret_cast<::System::Collections::IComparer**>(::Il2CppClass::GetStaticFieldFromIndex(CompatibleComparer_TypeDefinitionIndex, 0x3DD28u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Collections::IComparer*, ::System::Collections::IHashCodeProvider*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2117EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Collections::IComparer* a1, ::System::Collections::IHashCodeProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Collections::IComparer*, ::System::Collections::IHashCodeProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2117EDC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2117F120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Comparer = ::System::Collections::IComparer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Comparer { static constexpr ::std::uintptr_t rva = 0x2117F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Comparer"; using Fn = Fn_get_Comparer; };
    ::System::Collections::IComparer* get_Comparer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_GET_COMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IComparer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_GET_COMPARER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HashCodeProvider = ::System::Collections::IHashCodeProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HashCodeProvider { static constexpr ::std::uintptr_t rva = 0x2117F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HashCodeProvider"; using Fn = Fn_get_HashCodeProvider; };
    ::System::Collections::IHashCodeProvider* get_HashCodeProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_GET_HASHCODEPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IHashCodeProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_GET_HASHCODEPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultComparer = ::System::Collections::IComparer* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultComparer { static constexpr ::std::uintptr_t rva = 0x2117F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultComparer"; using Fn = Fn_get_DefaultComparer; };
    static ::System::Collections::IComparer* get_DefaultComparer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_GET_DEFAULTCOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IComparer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_GET_DEFAULTCOMPARER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DefaultHashCodeProvider = ::System::Collections::IHashCodeProvider* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultHashCodeProvider { static constexpr ::std::uintptr_t rva = 0x2117F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultHashCodeProvider"; using Fn = Fn_get_DefaultHashCodeProvider; };
    static ::System::Collections::IHashCodeProvider* get_DefaultHashCodeProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_GET_DEFAULTHASHCODEPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IHashCodeProvider* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_SPECIALIZED_COMPATIBLECOMPARER_GET_DEFAULTHASHCODEPROVIDER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompatibleComparer) == 0x20, "CompatibleComparer size mismatch");
static_assert(offsetof(CompatibleComparer, _comparer) == 0x10, "CompatibleComparer._comparer offset mismatch");
static_assert(offsetof(CompatibleComparer, _hcp) == 0x18, "CompatibleComparer._hcp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Specialized
