#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53557_METHOD_512277_OFFSET UNITYSDK_OFFSET(0x162CA680)
#define TYPE_53557_METHOD_512278_OFFSET UNITYSDK_OFFSET(0x162CA430)
#define TYPE_53557_METHOD_512279_OFFSET UNITYSDK_OFFSET(0x162CA030)

namespace offsets {
struct Type_53557_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53557u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512277 = 0x162CA680u;
    static constexpr ::std::uintptr_t kRva_Method_512278 = 0x162CA430u;
    static constexpr ::std::uintptr_t kRva_Method_512279 = 0x162CA030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53557_TypeDefinitionIndex = 53557u;
#pragma pack(push, 1)
class Type_53557 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512277 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512277 { static constexpr ::std::uintptr_t rva = 0x162CA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512277"; using Fn = Fn_Method_512277; };
    ::System::Void Method_512277(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53557_METHOD_512277_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53557_METHOD_512277_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512278 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512278 { static constexpr ::std::uintptr_t rva = 0x162CA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512278"; using Fn = Fn_Method_512278; };
    static ::System::Void Method_512278(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53557_METHOD_512278_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53557_METHOD_512278_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512279 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512279 { static constexpr ::std::uintptr_t rva = 0x162CA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512279"; using Fn = Fn_Method_512279; };
    static ::System::Int32 Method_512279(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53557_METHOD_512279_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53557_METHOD_512279_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53557) == 0x10, "Type_53557 size mismatch");
UNITYSDK_DIAG_POP
