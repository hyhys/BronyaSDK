#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52438_METHOD_368407_OFFSET UNITYSDK_OFFSET(0xFEE6910)
#define TYPE_52438_METHOD_368408_OFFSET UNITYSDK_OFFSET(0xFEE66E0)
#define TYPE_52438_METHOD_368409_OFFSET UNITYSDK_OFFSET(0xFEE6310)

namespace offsets {
struct Type_52438_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52438u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_368407 = 0xFEE6910u;
    static constexpr ::std::uintptr_t kRva_Method_368408 = 0xFEE66E0u;
    static constexpr ::std::uintptr_t kRva_Method_368409 = 0xFEE6310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52438_TypeDefinitionIndex = 52438u;
#pragma pack(push, 1)
class Type_52438 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_368407 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_368407 { static constexpr ::std::uintptr_t rva = 0xFEE6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_368407"; using Fn = Fn_Method_368407; };
    ::System::Void Method_368407(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52438_METHOD_368407_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52438_METHOD_368407_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_368408 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_368408 { static constexpr ::std::uintptr_t rva = 0xFEE66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_368408"; using Fn = Fn_Method_368408; };
    static ::System::Void Method_368408(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52438_METHOD_368408_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52438_METHOD_368408_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_368409 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_368409 { static constexpr ::std::uintptr_t rva = 0xFEE6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_368409"; using Fn = Fn_Method_368409; };
    static ::System::Int32 Method_368409(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52438_METHOD_368409_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52438_METHOD_368409_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52438) == 0x10, "Type_52438 size mismatch");
UNITYSDK_DIAG_POP
