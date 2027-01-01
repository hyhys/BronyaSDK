#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53334_METHOD_511608_OFFSET UNITYSDK_OFFSET(0x16271D50)
#define TYPE_53334_METHOD_511609_OFFSET UNITYSDK_OFFSET(0x16271B00)
#define TYPE_53334_METHOD_511610_OFFSET UNITYSDK_OFFSET(0x16271700)

namespace offsets {
struct Type_53334_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53334u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511608 = 0x16271D50u;
    static constexpr ::std::uintptr_t kRva_Method_511609 = 0x16271B00u;
    static constexpr ::std::uintptr_t kRva_Method_511610 = 0x16271700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53334_TypeDefinitionIndex = 53334u;
#pragma pack(push, 1)
class Type_53334 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511608 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511608 { static constexpr ::std::uintptr_t rva = 0x16271D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511608"; using Fn = Fn_Method_511608; };
    ::System::Void Method_511608(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53334_METHOD_511608_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53334_METHOD_511608_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511609 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511609 { static constexpr ::std::uintptr_t rva = 0x16271B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511609"; using Fn = Fn_Method_511609; };
    static ::System::Void Method_511609(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53334_METHOD_511609_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53334_METHOD_511609_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511610 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511610 { static constexpr ::std::uintptr_t rva = 0x16271700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511610"; using Fn = Fn_Method_511610; };
    static ::System::Int32 Method_511610(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53334_METHOD_511610_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53334_METHOD_511610_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53334) == 0x10, "Type_53334 size mismatch");
UNITYSDK_DIAG_POP
