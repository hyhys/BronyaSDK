#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53735_METHOD_512811_OFFSET UNITYSDK_OFFSET(0x16354D30)
#define TYPE_53735_METHOD_512812_OFFSET UNITYSDK_OFFSET(0x16354AE0)
#define TYPE_53735_METHOD_512813_OFFSET UNITYSDK_OFFSET(0x163546E0)

namespace offsets {
struct Type_53735_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53735u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512811 = 0x16354D30u;
    static constexpr ::std::uintptr_t kRva_Method_512812 = 0x16354AE0u;
    static constexpr ::std::uintptr_t kRva_Method_512813 = 0x163546E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53735_TypeDefinitionIndex = 53735u;
#pragma pack(push, 1)
class Type_53735 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512811 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512811 { static constexpr ::std::uintptr_t rva = 0x16354D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512811"; using Fn = Fn_Method_512811; };
    ::System::Void Method_512811(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53735_METHOD_512811_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53735_METHOD_512811_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512812 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512812 { static constexpr ::std::uintptr_t rva = 0x16354AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512812"; using Fn = Fn_Method_512812; };
    static ::System::Void Method_512812(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53735_METHOD_512812_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53735_METHOD_512812_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512813 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512813 { static constexpr ::std::uintptr_t rva = 0x163546E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512813"; using Fn = Fn_Method_512813; };
    static ::System::Int32 Method_512813(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53735_METHOD_512813_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53735_METHOD_512813_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53735) == 0x10, "Type_53735 size mismatch");
UNITYSDK_DIAG_POP
