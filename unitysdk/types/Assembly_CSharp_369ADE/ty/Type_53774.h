#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53774_METHOD_512928_OFFSET UNITYSDK_OFFSET(0x163644F0)
#define TYPE_53774_METHOD_512929_OFFSET UNITYSDK_OFFSET(0x163642A0)
#define TYPE_53774_METHOD_512930_OFFSET UNITYSDK_OFFSET(0x16363EA0)

namespace offsets {
struct Type_53774_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53774u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512928 = 0x163644F0u;
    static constexpr ::std::uintptr_t kRva_Method_512929 = 0x163642A0u;
    static constexpr ::std::uintptr_t kRva_Method_512930 = 0x16363EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53774_TypeDefinitionIndex = 53774u;
#pragma pack(push, 1)
class Type_53774 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512928 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512928 { static constexpr ::std::uintptr_t rva = 0x163644F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512928"; using Fn = Fn_Method_512928; };
    ::System::Void Method_512928(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53774_METHOD_512928_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53774_METHOD_512928_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512929 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512929 { static constexpr ::std::uintptr_t rva = 0x163642A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512929"; using Fn = Fn_Method_512929; };
    static ::System::Void Method_512929(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53774_METHOD_512929_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53774_METHOD_512929_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512930 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512930 { static constexpr ::std::uintptr_t rva = 0x16363EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512930"; using Fn = Fn_Method_512930; };
    static ::System::Int32 Method_512930(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53774_METHOD_512930_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53774_METHOD_512930_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53774) == 0x10, "Type_53774 size mismatch");
UNITYSDK_DIAG_POP
