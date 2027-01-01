#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53653_METHOD_512565_OFFSET UNITYSDK_OFFSET(0x163345D0)
#define TYPE_53653_METHOD_512566_OFFSET UNITYSDK_OFFSET(0x16334380)
#define TYPE_53653_METHOD_512567_OFFSET UNITYSDK_OFFSET(0x16333F80)

namespace offsets {
struct Type_53653_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53653u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512565 = 0x163345D0u;
    static constexpr ::std::uintptr_t kRva_Method_512566 = 0x16334380u;
    static constexpr ::std::uintptr_t kRva_Method_512567 = 0x16333F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53653_TypeDefinitionIndex = 53653u;
#pragma pack(push, 1)
class Type_53653 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512565 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512565 { static constexpr ::std::uintptr_t rva = 0x163345D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512565"; using Fn = Fn_Method_512565; };
    ::System::Void Method_512565(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53653_METHOD_512565_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53653_METHOD_512565_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512566 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512566 { static constexpr ::std::uintptr_t rva = 0x16334380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512566"; using Fn = Fn_Method_512566; };
    static ::System::Void Method_512566(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53653_METHOD_512566_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53653_METHOD_512566_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512567 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512567 { static constexpr ::std::uintptr_t rva = 0x16333F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512567"; using Fn = Fn_Method_512567; };
    static ::System::Int32 Method_512567(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53653_METHOD_512567_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53653_METHOD_512567_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53653) == 0x10, "Type_53653 size mismatch");
UNITYSDK_DIAG_POP
