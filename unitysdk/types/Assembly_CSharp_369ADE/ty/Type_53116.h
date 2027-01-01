#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53116_METHOD_510954_OFFSET UNITYSDK_OFFSET(0x1621B680)
#define TYPE_53116_METHOD_510955_OFFSET UNITYSDK_OFFSET(0x1621B430)
#define TYPE_53116_METHOD_510956_OFFSET UNITYSDK_OFFSET(0x1621B030)

namespace offsets {
struct Type_53116_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53116u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510954 = 0x1621B680u;
    static constexpr ::std::uintptr_t kRva_Method_510955 = 0x1621B430u;
    static constexpr ::std::uintptr_t kRva_Method_510956 = 0x1621B030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53116_TypeDefinitionIndex = 53116u;
#pragma pack(push, 1)
class Type_53116 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510954 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510954 { static constexpr ::std::uintptr_t rva = 0x1621B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510954"; using Fn = Fn_Method_510954; };
    ::System::Void Method_510954(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53116_METHOD_510954_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53116_METHOD_510954_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510955 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510955 { static constexpr ::std::uintptr_t rva = 0x1621B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510955"; using Fn = Fn_Method_510955; };
    static ::System::Void Method_510955(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53116_METHOD_510955_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53116_METHOD_510955_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510956 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510956 { static constexpr ::std::uintptr_t rva = 0x1621B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510956"; using Fn = Fn_Method_510956; };
    static ::System::Int32 Method_510956(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53116_METHOD_510956_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53116_METHOD_510956_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53116) == 0x10, "Type_53116 size mismatch");
UNITYSDK_DIAG_POP
