#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_CASEINSENSITIVEHASHCODEPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E083D00)
#define SYSTEM_COLLECTIONS_CASEINSENSITIVEHASHCODEPROVIDER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E083E00)
#define SYSTEM_COLLECTIONS_CASEINSENSITIVEHASHCODEPROVIDER_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x1E083EE0)
#define SYSTEM_COLLECTIONS_CASEINSENSITIVEHASHCODEPROVIDER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E083FA0)

namespace System::Collections {
namespace offsets {
struct CaseInsensitiveHashCodeProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1466u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_text = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E083D00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E083E00u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x1E083EE0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E083FA0u;
    static constexpr int kSlot_GetHashCode = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseInsensitiveHashCodeProvider_TypeDefinitionIndex = 1466u;
#pragma pack(push, 1)
class CaseInsensitiveHashCodeProvider : public ::Il2CppObject {
public:
    ::System::Globalization::TextInfo* m_text; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E083D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_CASEINSENSITIVEHASHCODEPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_CASEINSENSITIVEHASHCODEPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E083E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_CASEINSENSITIVEHASHCODEPROVIDER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_CASEINSENSITIVEHASHCODEPROVIDER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Default = ::System::Collections::CaseInsensitiveHashCodeProvider* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x1E083EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::System::Collections::CaseInsensitiveHashCodeProvider* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_CASEINSENSITIVEHASHCODEPROVIDER_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::CaseInsensitiveHashCodeProvider* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_CASEINSENSITIVEHASHCODEPROVIDER_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E083FA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_CASEINSENSITIVEHASHCODEPROVIDER_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_CASEINSENSITIVEHASHCODEPROVIDER_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseInsensitiveHashCodeProvider) == 0x18, "CaseInsensitiveHashCodeProvider size mismatch");
static_assert(offsetof(CaseInsensitiveHashCodeProvider, m_text) == 0x10, "CaseInsensitiveHashCodeProvider.m_text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections
