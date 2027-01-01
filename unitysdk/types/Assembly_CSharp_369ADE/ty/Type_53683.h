#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53683_METHOD_512655_OFFSET UNITYSDK_OFFSET(0x163403F0)
#define TYPE_53683_METHOD_512656_OFFSET UNITYSDK_OFFSET(0x163401A0)
#define TYPE_53683_METHOD_512657_OFFSET UNITYSDK_OFFSET(0x1633FDA0)

namespace offsets {
struct Type_53683_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53683u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512655 = 0x163403F0u;
    static constexpr ::std::uintptr_t kRva_Method_512656 = 0x163401A0u;
    static constexpr ::std::uintptr_t kRva_Method_512657 = 0x1633FDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53683_TypeDefinitionIndex = 53683u;
#pragma pack(push, 1)
class Type_53683 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512655 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512655 { static constexpr ::std::uintptr_t rva = 0x163403F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512655"; using Fn = Fn_Method_512655; };
    ::System::Void Method_512655(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53683_METHOD_512655_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53683_METHOD_512655_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512656 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512656 { static constexpr ::std::uintptr_t rva = 0x163401A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512656"; using Fn = Fn_Method_512656; };
    static ::System::Void Method_512656(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53683_METHOD_512656_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53683_METHOD_512656_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512657 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512657 { static constexpr ::std::uintptr_t rva = 0x1633FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512657"; using Fn = Fn_Method_512657; };
    static ::System::Int32 Method_512657(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53683_METHOD_512657_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53683_METHOD_512657_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53683) == 0x10, "Type_53683 size mismatch");
UNITYSDK_DIAG_POP
