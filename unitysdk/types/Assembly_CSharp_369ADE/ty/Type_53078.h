#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53078_METHOD_510837_OFFSET UNITYSDK_OFFSET(0x1620B6A0)
#define TYPE_53078_METHOD_510838_OFFSET UNITYSDK_OFFSET(0x1620B450)
#define TYPE_53078_METHOD_510839_OFFSET UNITYSDK_OFFSET(0x1620B050)

namespace offsets {
struct Type_53078_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53078u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510837 = 0x1620B6A0u;
    static constexpr ::std::uintptr_t kRva_Method_510838 = 0x1620B450u;
    static constexpr ::std::uintptr_t kRva_Method_510839 = 0x1620B050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53078_TypeDefinitionIndex = 53078u;
#pragma pack(push, 1)
class Type_53078 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510837 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510837 { static constexpr ::std::uintptr_t rva = 0x1620B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510837"; using Fn = Fn_Method_510837; };
    ::System::Void Method_510837(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53078_METHOD_510837_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53078_METHOD_510837_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510838 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510838 { static constexpr ::std::uintptr_t rva = 0x1620B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510838"; using Fn = Fn_Method_510838; };
    static ::System::Void Method_510838(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53078_METHOD_510838_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53078_METHOD_510838_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510839 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510839 { static constexpr ::std::uintptr_t rva = 0x1620B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510839"; using Fn = Fn_Method_510839; };
    static ::System::Int32 Method_510839(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53078_METHOD_510839_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53078_METHOD_510839_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53078) == 0x10, "Type_53078 size mismatch");
UNITYSDK_DIAG_POP
