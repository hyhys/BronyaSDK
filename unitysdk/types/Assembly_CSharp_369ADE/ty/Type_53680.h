#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53680_METHOD_512646_OFFSET UNITYSDK_OFFSET(0x1633F0D0)
#define TYPE_53680_METHOD_512647_OFFSET UNITYSDK_OFFSET(0x1633EE80)
#define TYPE_53680_METHOD_512648_OFFSET UNITYSDK_OFFSET(0x1633EA80)

namespace offsets {
struct Type_53680_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53680u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512646 = 0x1633F0D0u;
    static constexpr ::std::uintptr_t kRva_Method_512647 = 0x1633EE80u;
    static constexpr ::std::uintptr_t kRva_Method_512648 = 0x1633EA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53680_TypeDefinitionIndex = 53680u;
#pragma pack(push, 1)
class Type_53680 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512646 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512646 { static constexpr ::std::uintptr_t rva = 0x1633F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512646"; using Fn = Fn_Method_512646; };
    ::System::Void Method_512646(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53680_METHOD_512646_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53680_METHOD_512646_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512647 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512647 { static constexpr ::std::uintptr_t rva = 0x1633EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512647"; using Fn = Fn_Method_512647; };
    static ::System::Void Method_512647(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53680_METHOD_512647_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53680_METHOD_512647_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512648 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512648 { static constexpr ::std::uintptr_t rva = 0x1633EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512648"; using Fn = Fn_Method_512648; };
    static ::System::Int32 Method_512648(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53680_METHOD_512648_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53680_METHOD_512648_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53680) == 0x10, "Type_53680 size mismatch");
UNITYSDK_DIAG_POP
