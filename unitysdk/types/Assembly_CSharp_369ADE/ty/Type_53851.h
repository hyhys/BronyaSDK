#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53851_METHOD_513175_OFFSET UNITYSDK_OFFSET(0x163895F0)
#define TYPE_53851_METHOD_513176_OFFSET UNITYSDK_OFFSET(0x163893A0)
#define TYPE_53851_METHOD_513177_OFFSET UNITYSDK_OFFSET(0x16388FA0)

namespace offsets {
struct Type_53851_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53851u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513175 = 0x163895F0u;
    static constexpr ::std::uintptr_t kRva_Method_513176 = 0x163893A0u;
    static constexpr ::std::uintptr_t kRva_Method_513177 = 0x16388FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53851_TypeDefinitionIndex = 53851u;
#pragma pack(push, 1)
class Type_53851 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513175 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513175 { static constexpr ::std::uintptr_t rva = 0x163895F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513175"; using Fn = Fn_Method_513175; };
    ::System::Void Method_513175(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53851_METHOD_513175_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53851_METHOD_513175_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513176 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513176 { static constexpr ::std::uintptr_t rva = 0x163893A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513176"; using Fn = Fn_Method_513176; };
    static ::System::Void Method_513176(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53851_METHOD_513176_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53851_METHOD_513176_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513177 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513177 { static constexpr ::std::uintptr_t rva = 0x16388FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513177"; using Fn = Fn_Method_513177; };
    static ::System::Int32 Method_513177(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53851_METHOD_513177_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53851_METHOD_513177_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53851) == 0x10, "Type_53851 size mismatch");
UNITYSDK_DIAG_POP
