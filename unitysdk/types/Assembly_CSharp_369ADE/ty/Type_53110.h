#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53110_METHOD_510936_OFFSET UNITYSDK_OFFSET(0x16219040)
#define TYPE_53110_METHOD_510937_OFFSET UNITYSDK_OFFSET(0x16218DF0)
#define TYPE_53110_METHOD_510938_OFFSET UNITYSDK_OFFSET(0x162189F0)

namespace offsets {
struct Type_53110_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53110u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510936 = 0x16219040u;
    static constexpr ::std::uintptr_t kRva_Method_510937 = 0x16218DF0u;
    static constexpr ::std::uintptr_t kRva_Method_510938 = 0x162189F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53110_TypeDefinitionIndex = 53110u;
#pragma pack(push, 1)
class Type_53110 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510936 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510936 { static constexpr ::std::uintptr_t rva = 0x16219040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510936"; using Fn = Fn_Method_510936; };
    ::System::Void Method_510936(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53110_METHOD_510936_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53110_METHOD_510936_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510937 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510937 { static constexpr ::std::uintptr_t rva = 0x16218DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510937"; using Fn = Fn_Method_510937; };
    static ::System::Void Method_510937(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53110_METHOD_510937_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53110_METHOD_510937_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510938 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510938 { static constexpr ::std::uintptr_t rva = 0x162189F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510938"; using Fn = Fn_Method_510938; };
    static ::System::Int32 Method_510938(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53110_METHOD_510938_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53110_METHOD_510938_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53110) == 0x10, "Type_53110 size mismatch");
UNITYSDK_DIAG_POP
