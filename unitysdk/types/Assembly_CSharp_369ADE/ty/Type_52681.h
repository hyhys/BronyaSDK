#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52681_METHOD_460383_OFFSET UNITYSDK_OFFSET(0x171BC980)
#define TYPE_52681_METHOD_460384_OFFSET UNITYSDK_OFFSET(0x171BC6F0)
#define TYPE_52681_METHOD_460385_OFFSET UNITYSDK_OFFSET(0x171BC2C0)

namespace offsets {
struct Type_52681_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52681u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_460383 = 0x171BC980u;
    static constexpr ::std::uintptr_t kRva_Method_460384 = 0x171BC6F0u;
    static constexpr ::std::uintptr_t kRva_Method_460385 = 0x171BC2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52681_TypeDefinitionIndex = 52681u;
#pragma pack(push, 1)
class Type_52681 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_460383 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_460383 { static constexpr ::std::uintptr_t rva = 0x171BC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460383"; using Fn = Fn_Method_460383; };
    ::System::Void Method_460383(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52681_METHOD_460383_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52681_METHOD_460383_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_460384 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460384 { static constexpr ::std::uintptr_t rva = 0x171BC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460384"; using Fn = Fn_Method_460384; };
    static ::System::Void Method_460384(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52681_METHOD_460384_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52681_METHOD_460384_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_460385 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460385 { static constexpr ::std::uintptr_t rva = 0x171BC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460385"; using Fn = Fn_Method_460385; };
    static ::System::Int32 Method_460385(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52681_METHOD_460385_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52681_METHOD_460385_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52681) == 0x10, "Type_52681 size mismatch");
UNITYSDK_DIAG_POP
