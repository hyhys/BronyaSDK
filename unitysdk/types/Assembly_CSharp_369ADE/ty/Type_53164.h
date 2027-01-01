#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53164_METHOD_511098_OFFSET UNITYSDK_OFFSET(0x1622E700)
#define TYPE_53164_METHOD_511099_OFFSET UNITYSDK_OFFSET(0x1622E4B0)
#define TYPE_53164_METHOD_511100_OFFSET UNITYSDK_OFFSET(0x1622E0B0)

namespace offsets {
struct Type_53164_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53164u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511098 = 0x1622E700u;
    static constexpr ::std::uintptr_t kRva_Method_511099 = 0x1622E4B0u;
    static constexpr ::std::uintptr_t kRva_Method_511100 = 0x1622E0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53164_TypeDefinitionIndex = 53164u;
#pragma pack(push, 1)
class Type_53164 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511098 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511098 { static constexpr ::std::uintptr_t rva = 0x1622E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511098"; using Fn = Fn_Method_511098; };
    ::System::Void Method_511098(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53164_METHOD_511098_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53164_METHOD_511098_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511099 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511099 { static constexpr ::std::uintptr_t rva = 0x1622E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511099"; using Fn = Fn_Method_511099; };
    static ::System::Void Method_511099(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53164_METHOD_511099_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53164_METHOD_511099_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511100 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511100 { static constexpr ::std::uintptr_t rva = 0x1622E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511100"; using Fn = Fn_Method_511100; };
    static ::System::Int32 Method_511100(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53164_METHOD_511100_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53164_METHOD_511100_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53164) == 0x10, "Type_53164 size mismatch");
UNITYSDK_DIAG_POP
