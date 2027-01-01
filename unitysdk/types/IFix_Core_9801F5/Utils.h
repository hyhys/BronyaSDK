#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_UTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D975AC0)
#define IFIX_CORE_UTILS_ISASSIGNABLE_OFFSET UNITYSDK_OFFSET(0x1D975130)
#define IFIX_CORE_UTILS_TRYADAPTERTODELEGATE_OFFSET UNITYSDK_OFFSET(0x1D975630)

namespace IFix::Core {
namespace offsets {
struct Utils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7160u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_delegateAdptCache = 0x570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D975AC0u;
    static constexpr ::std::uintptr_t kRva_IsAssignable = 0x1D975130u;
    static constexpr ::std::uintptr_t kRva_TryAdapterToDelegate = 0x1D975630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utils_TypeDefinitionIndex = 7160u;
#pragma pack(push, 1)
class Utils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::System::Reflection::MethodInfo_*>** StaticGet_delegateAdptCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::System::Reflection::MethodInfo_*>**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x570u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D975AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_UTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_UTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsAssignable = ::System::Boolean (*)(::System::Reflection::MethodInfo_*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_IsAssignable { static constexpr ::std::uintptr_t rva = 0x1D975130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAssignable"; using Fn = Fn_IsAssignable; };
    static ::System::Boolean IsAssignable(::System::Reflection::MethodInfo_* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_UTILS_ISASSIGNABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodInfo_*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_UTILS_ISASSIGNABLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryAdapterToDelegate = ::System::Delegate* (*)(::Il2CppObject*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryAdapterToDelegate { static constexpr ::std::uintptr_t rva = 0x1D975630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAdapterToDelegate"; using Fn = Fn_TryAdapterToDelegate; };
    static ::System::Delegate* TryAdapterToDelegate(::Il2CppObject* a1, ::System::Type* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_UTILS_TRYADAPTERTODELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(::Il2CppObject*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_UTILS_TRYADAPTERTODELEGATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utils) == 0x10, "Utils size mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
