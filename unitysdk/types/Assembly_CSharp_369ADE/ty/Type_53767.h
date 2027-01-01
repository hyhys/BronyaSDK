#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53767_METHOD_512907_OFFSET UNITYSDK_OFFSET(0x16361850)
#define TYPE_53767_METHOD_512908_OFFSET UNITYSDK_OFFSET(0x16361600)
#define TYPE_53767_METHOD_512909_OFFSET UNITYSDK_OFFSET(0x16361200)

namespace offsets {
struct Type_53767_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53767u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512907 = 0x16361850u;
    static constexpr ::std::uintptr_t kRva_Method_512908 = 0x16361600u;
    static constexpr ::std::uintptr_t kRva_Method_512909 = 0x16361200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53767_TypeDefinitionIndex = 53767u;
#pragma pack(push, 1)
class Type_53767 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512907 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512907 { static constexpr ::std::uintptr_t rva = 0x16361850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512907"; using Fn = Fn_Method_512907; };
    ::System::Void Method_512907(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53767_METHOD_512907_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53767_METHOD_512907_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512908 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512908 { static constexpr ::std::uintptr_t rva = 0x16361600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512908"; using Fn = Fn_Method_512908; };
    static ::System::Void Method_512908(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53767_METHOD_512908_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53767_METHOD_512908_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512909 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512909 { static constexpr ::std::uintptr_t rva = 0x16361200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512909"; using Fn = Fn_Method_512909; };
    static ::System::Int32 Method_512909(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53767_METHOD_512909_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53767_METHOD_512909_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53767) == 0x10, "Type_53767 size mismatch");
UNITYSDK_DIAG_POP
