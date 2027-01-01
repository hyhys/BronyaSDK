#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53804_METHOD_513034_OFFSET UNITYSDK_OFFSET(0x16376DD0)
#define TYPE_53804_METHOD_513035_OFFSET UNITYSDK_OFFSET(0x16376BA0)
#define TYPE_53804_METHOD_513036_OFFSET UNITYSDK_OFFSET(0x163767A0)

namespace offsets {
struct Type_53804_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53804u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513034 = 0x16376DD0u;
    static constexpr ::std::uintptr_t kRva_Method_513035 = 0x16376BA0u;
    static constexpr ::std::uintptr_t kRva_Method_513036 = 0x163767A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53804_TypeDefinitionIndex = 53804u;
#pragma pack(push, 1)
class Type_53804 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513034 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513034 { static constexpr ::std::uintptr_t rva = 0x16376DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513034"; using Fn = Fn_Method_513034; };
    ::System::Void Method_513034(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53804_METHOD_513034_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53804_METHOD_513034_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513035 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513035 { static constexpr ::std::uintptr_t rva = 0x16376BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513035"; using Fn = Fn_Method_513035; };
    static ::System::Void Method_513035(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53804_METHOD_513035_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53804_METHOD_513035_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513036 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513036 { static constexpr ::std::uintptr_t rva = 0x163767A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513036"; using Fn = Fn_Method_513036; };
    static ::System::Int32 Method_513036(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53804_METHOD_513036_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53804_METHOD_513036_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53804) == 0x10, "Type_53804 size mismatch");
UNITYSDK_DIAG_POP
