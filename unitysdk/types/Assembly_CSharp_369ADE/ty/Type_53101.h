#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53101_METHOD_510909_OFFSET UNITYSDK_OFFSET(0x16215760)
#define TYPE_53101_METHOD_510910_OFFSET UNITYSDK_OFFSET(0x16215530)
#define TYPE_53101_METHOD_510911_OFFSET UNITYSDK_OFFSET(0x16215130)

namespace offsets {
struct Type_53101_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53101u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510909 = 0x16215760u;
    static constexpr ::std::uintptr_t kRva_Method_510910 = 0x16215530u;
    static constexpr ::std::uintptr_t kRva_Method_510911 = 0x16215130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53101_TypeDefinitionIndex = 53101u;
#pragma pack(push, 1)
class Type_53101 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510909 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510909 { static constexpr ::std::uintptr_t rva = 0x16215760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510909"; using Fn = Fn_Method_510909; };
    ::System::Void Method_510909(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53101_METHOD_510909_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53101_METHOD_510909_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510910 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510910 { static constexpr ::std::uintptr_t rva = 0x16215530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510910"; using Fn = Fn_Method_510910; };
    static ::System::Void Method_510910(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53101_METHOD_510910_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53101_METHOD_510910_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510911 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510911 { static constexpr ::std::uintptr_t rva = 0x16215130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510911"; using Fn = Fn_Method_510911; };
    static ::System::Int32 Method_510911(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53101_METHOD_510911_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53101_METHOD_510911_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53101) == 0x10, "Type_53101 size mismatch");
UNITYSDK_DIAG_POP
