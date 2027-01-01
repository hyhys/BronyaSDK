#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COLLECTIONS_GENERIC_COMPARERHELPERS_HASIEQUATABLE_OFFSET UNITYSDK_OFFSET(0x1E087BE0)
#define SYSTEM_COLLECTIONS_GENERIC_COMPARERHELPERS_CREATEDEFAULTEQUALITYCOMPARER_OFFSET UNITYSDK_OFFSET(0x1E087EA0)
#define SYSTEM_COLLECTIONS_GENERIC_COMPARERHELPERS_HASICOMPARABLE_OFFSET UNITYSDK_OFFSET(0x1E0882D0)
#define SYSTEM_COLLECTIONS_GENERIC_COMPARERHELPERS_CREATEDEFAULTCOMPARER_OFFSET UNITYSDK_OFFSET(0x1E0885B0)

namespace System::Collections::Generic {
namespace offsets {
struct ComparerHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1771u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HasIEquatable = 0x1E087BE0u;
    static constexpr ::std::uintptr_t kRva_CreateDefaultEqualityComparer = 0x1E087EA0u;
    static constexpr ::std::uintptr_t kRva_HasIComparable = 0x1E0882D0u;
    static constexpr ::std::uintptr_t kRva_CreateDefaultComparer = 0x1E0885B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComparerHelpers_TypeDefinitionIndex = 1771u;
#pragma pack(push, 1)
class ComparerHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HasIEquatable = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_HasIEquatable { static constexpr ::std::uintptr_t rva = 0x1E087BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasIEquatable"; using Fn = Fn_HasIEquatable; };
    static ::System::Boolean HasIEquatable(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_COMPARERHELPERS_HASIEQUATABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_COMPARERHELPERS_HASIEQUATABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDefaultEqualityComparer = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CreateDefaultEqualityComparer { static constexpr ::std::uintptr_t rva = 0x1E087EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefaultEqualityComparer"; using Fn = Fn_CreateDefaultEqualityComparer; };
    static ::Il2CppObject* CreateDefaultEqualityComparer(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_COMPARERHELPERS_CREATEDEFAULTEQUALITYCOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_COMPARERHELPERS_CREATEDEFAULTEQUALITYCOMPARER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasIComparable = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_HasIComparable { static constexpr ::std::uintptr_t rva = 0x1E0882D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasIComparable"; using Fn = Fn_HasIComparable; };
    static ::System::Boolean HasIComparable(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_COMPARERHELPERS_HASICOMPARABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_COMPARERHELPERS_HASICOMPARABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDefaultComparer = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CreateDefaultComparer { static constexpr ::std::uintptr_t rva = 0x1E0885B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefaultComparer"; using Fn = Fn_CreateDefaultComparer; };
    static ::Il2CppObject* CreateDefaultComparer(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COLLECTIONS_GENERIC_COMPARERHELPERS_CREATEDEFAULTCOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COLLECTIONS_GENERIC_COMPARERHELPERS_CREATEDEFAULTCOMPARER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComparerHelpers) == 0x10, "ComparerHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Collections::Generic
