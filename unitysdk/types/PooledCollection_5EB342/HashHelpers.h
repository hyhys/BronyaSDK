#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COLLECTIONS_POOLED_HASHHELPERS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3E4C20)
#define COLLECTIONS_POOLED_HASHHELPERS_GET_SERIALIZATIONINFOTABLE_OFFSET UNITYSDK_OFFSET(0x1E3E4990)
#define COLLECTIONS_POOLED_HASHHELPERS_ISPRIME_OFFSET UNITYSDK_OFFSET(0x1E3E4A50)
#define COLLECTIONS_POOLED_HASHHELPERS_GETPRIME_OFFSET UNITYSDK_OFFSET(0x1E3E4AD0)
#define COLLECTIONS_POOLED_HASHHELPERS_EXPANDPRIME_OFFSET UNITYSDK_OFFSET(0x1E3E4C00)

namespace Collections::Pooled {
namespace offsets {
struct HashHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5107u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_serializationInfoTable = 0x220u;
    static constexpr ::std::uint32_t kStatic_Primes = 0x228u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3E4C20u;
    static constexpr ::std::uintptr_t kRva_get_SerializationInfoTable = 0x1E3E4990u;
    static constexpr ::std::uintptr_t kRva_IsPrime = 0x1E3E4A50u;
    static constexpr ::std::uintptr_t kRva_GetPrime = 0x1E3E4AD0u;
    static constexpr ::std::uintptr_t kRva_ExpandPrime = 0x1E3E4C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HashHelpers_TypeDefinitionIndex = 5107u;
#pragma pack(push, 1)
class HashHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_serializationInfoTable() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HashHelpers_TypeDefinitionIndex, 0x220u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_Primes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(HashHelpers_TypeDefinitionIndex, 0x228u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3E4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLLECTIONS_POOLED_HASHHELPERS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLLECTIONS_POOLED_HASHHELPERS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_SerializationInfoTable = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_SerializationInfoTable { static constexpr ::std::uintptr_t rva = 0x1E3E4990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SerializationInfoTable"; using Fn = Fn_get_SerializationInfoTable; };
    static ::Il2CppObject* get_SerializationInfoTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLLECTIONS_POOLED_HASHHELPERS_GET_SERIALIZATIONINFOTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLLECTIONS_POOLED_HASHHELPERS_GET_SERIALIZATIONINFOTABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsPrime = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsPrime { static constexpr ::std::uintptr_t rva = 0x1E3E4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPrime"; using Fn = Fn_IsPrime; };
    static ::System::Boolean IsPrime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLLECTIONS_POOLED_HASHHELPERS_ISPRIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLLECTIONS_POOLED_HASHHELPERS_ISPRIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPrime = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetPrime { static constexpr ::std::uintptr_t rva = 0x1E3E4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrime"; using Fn = Fn_GetPrime; };
    static ::System::Int32 GetPrime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLLECTIONS_POOLED_HASHHELPERS_GETPRIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLLECTIONS_POOLED_HASHHELPERS_GETPRIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExpandPrime = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ExpandPrime { static constexpr ::std::uintptr_t rva = 0x1E3E4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpandPrime"; using Fn = Fn_ExpandPrime; };
    static ::System::Int32 ExpandPrime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLLECTIONS_POOLED_HASHHELPERS_EXPANDPRIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLLECTIONS_POOLED_HASHHELPERS_EXPANDPRIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HashHelpers) == 0x10, "HashHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace Collections::Pooled
