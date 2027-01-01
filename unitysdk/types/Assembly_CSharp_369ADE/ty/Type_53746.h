#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53746_METHOD_512844_OFFSET UNITYSDK_OFFSET(0x163592D0)
#define TYPE_53746_METHOD_512845_OFFSET UNITYSDK_OFFSET(0x163590A0)
#define TYPE_53746_METHOD_512846_OFFSET UNITYSDK_OFFSET(0x16358CA0)

namespace offsets {
struct Type_53746_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53746u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512844 = 0x163592D0u;
    static constexpr ::std::uintptr_t kRva_Method_512845 = 0x163590A0u;
    static constexpr ::std::uintptr_t kRva_Method_512846 = 0x16358CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53746_TypeDefinitionIndex = 53746u;
#pragma pack(push, 1)
class Type_53746 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512844 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512844 { static constexpr ::std::uintptr_t rva = 0x163592D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512844"; using Fn = Fn_Method_512844; };
    ::System::Void Method_512844(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53746_METHOD_512844_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53746_METHOD_512844_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512845 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512845 { static constexpr ::std::uintptr_t rva = 0x163590A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512845"; using Fn = Fn_Method_512845; };
    static ::System::Void Method_512845(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53746_METHOD_512845_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53746_METHOD_512845_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512846 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512846 { static constexpr ::std::uintptr_t rva = 0x16358CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512846"; using Fn = Fn_Method_512846; };
    static ::System::Int32 Method_512846(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53746_METHOD_512846_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53746_METHOD_512846_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53746) == 0x10, "Type_53746 size mismatch");
UNITYSDK_DIAG_POP
