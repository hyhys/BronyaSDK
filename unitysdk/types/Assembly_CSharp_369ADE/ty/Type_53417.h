#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53417_METHOD_511857_OFFSET UNITYSDK_OFFSET(0x16292CD0)
#define TYPE_53417_METHOD_511858_OFFSET UNITYSDK_OFFSET(0x16292A80)
#define TYPE_53417_METHOD_511859_OFFSET UNITYSDK_OFFSET(0x16292680)

namespace offsets {
struct Type_53417_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53417u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511857 = 0x16292CD0u;
    static constexpr ::std::uintptr_t kRva_Method_511858 = 0x16292A80u;
    static constexpr ::std::uintptr_t kRva_Method_511859 = 0x16292680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53417_TypeDefinitionIndex = 53417u;
#pragma pack(push, 1)
class Type_53417 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511857 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511857 { static constexpr ::std::uintptr_t rva = 0x16292CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511857"; using Fn = Fn_Method_511857; };
    ::System::Void Method_511857(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53417_METHOD_511857_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53417_METHOD_511857_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511858 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511858 { static constexpr ::std::uintptr_t rva = 0x16292A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511858"; using Fn = Fn_Method_511858; };
    static ::System::Void Method_511858(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53417_METHOD_511858_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53417_METHOD_511858_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511859 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511859 { static constexpr ::std::uintptr_t rva = 0x16292680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511859"; using Fn = Fn_Method_511859; };
    static ::System::Int32 Method_511859(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53417_METHOD_511859_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53417_METHOD_511859_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53417) == 0x10, "Type_53417 size mismatch");
UNITYSDK_DIAG_POP
