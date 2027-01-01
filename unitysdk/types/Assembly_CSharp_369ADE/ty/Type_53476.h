#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53476_METHOD_512034_OFFSET UNITYSDK_OFFSET(0x162AA390)
#define TYPE_53476_METHOD_512035_OFFSET UNITYSDK_OFFSET(0x162AA140)
#define TYPE_53476_METHOD_512036_OFFSET UNITYSDK_OFFSET(0x162A9D40)

namespace offsets {
struct Type_53476_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53476u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512034 = 0x162AA390u;
    static constexpr ::std::uintptr_t kRva_Method_512035 = 0x162AA140u;
    static constexpr ::std::uintptr_t kRva_Method_512036 = 0x162A9D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53476_TypeDefinitionIndex = 53476u;
#pragma pack(push, 1)
class Type_53476 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512034 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512034 { static constexpr ::std::uintptr_t rva = 0x162AA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512034"; using Fn = Fn_Method_512034; };
    ::System::Void Method_512034(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53476_METHOD_512034_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53476_METHOD_512034_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512035 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512035 { static constexpr ::std::uintptr_t rva = 0x162AA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512035"; using Fn = Fn_Method_512035; };
    static ::System::Void Method_512035(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53476_METHOD_512035_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53476_METHOD_512035_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512036 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512036 { static constexpr ::std::uintptr_t rva = 0x162A9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512036"; using Fn = Fn_Method_512036; };
    static ::System::Int32 Method_512036(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53476_METHOD_512036_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53476_METHOD_512036_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53476) == 0x10, "Type_53476 size mismatch");
UNITYSDK_DIAG_POP
