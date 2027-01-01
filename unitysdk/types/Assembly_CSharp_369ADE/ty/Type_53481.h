#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53481_METHOD_512049_OFFSET UNITYSDK_OFFSET(0x162AC350)
#define TYPE_53481_METHOD_512050_OFFSET UNITYSDK_OFFSET(0x162AC100)
#define TYPE_53481_METHOD_512051_OFFSET UNITYSDK_OFFSET(0x162ABD00)

namespace offsets {
struct Type_53481_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53481u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512049 = 0x162AC350u;
    static constexpr ::std::uintptr_t kRva_Method_512050 = 0x162AC100u;
    static constexpr ::std::uintptr_t kRva_Method_512051 = 0x162ABD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53481_TypeDefinitionIndex = 53481u;
#pragma pack(push, 1)
class Type_53481 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512049 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512049 { static constexpr ::std::uintptr_t rva = 0x162AC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512049"; using Fn = Fn_Method_512049; };
    ::System::Void Method_512049(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53481_METHOD_512049_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53481_METHOD_512049_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512050 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512050 { static constexpr ::std::uintptr_t rva = 0x162AC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512050"; using Fn = Fn_Method_512050; };
    static ::System::Void Method_512050(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53481_METHOD_512050_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53481_METHOD_512050_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512051 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512051 { static constexpr ::std::uintptr_t rva = 0x162ABD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512051"; using Fn = Fn_Method_512051; };
    static ::System::Int32 Method_512051(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53481_METHOD_512051_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53481_METHOD_512051_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53481) == 0x10, "Type_53481 size mismatch");
UNITYSDK_DIAG_POP
