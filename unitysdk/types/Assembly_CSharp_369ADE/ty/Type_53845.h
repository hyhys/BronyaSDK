#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53845_METHOD_513157_OFFSET UNITYSDK_OFFSET(0x16387050)
#define TYPE_53845_METHOD_513158_OFFSET UNITYSDK_OFFSET(0x16386E20)
#define TYPE_53845_METHOD_513159_OFFSET UNITYSDK_OFFSET(0x16386A20)

namespace offsets {
struct Type_53845_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53845u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513157 = 0x16387050u;
    static constexpr ::std::uintptr_t kRva_Method_513158 = 0x16386E20u;
    static constexpr ::std::uintptr_t kRva_Method_513159 = 0x16386A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53845_TypeDefinitionIndex = 53845u;
#pragma pack(push, 1)
class Type_53845 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513157 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513157 { static constexpr ::std::uintptr_t rva = 0x16387050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513157"; using Fn = Fn_Method_513157; };
    ::System::Void Method_513157(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53845_METHOD_513157_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53845_METHOD_513157_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513158 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513158 { static constexpr ::std::uintptr_t rva = 0x16386E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513158"; using Fn = Fn_Method_513158; };
    static ::System::Void Method_513158(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53845_METHOD_513158_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53845_METHOD_513158_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513159 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513159 { static constexpr ::std::uintptr_t rva = 0x16386A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513159"; using Fn = Fn_Method_513159; };
    static ::System::Int32 Method_513159(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53845_METHOD_513159_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53845_METHOD_513159_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53845) == 0x10, "Type_53845 size mismatch");
UNITYSDK_DIAG_POP
