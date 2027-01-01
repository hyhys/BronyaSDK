#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52967_METHOD_510504_OFFSET UNITYSDK_OFFSET(0x161E1B80)
#define TYPE_52967_METHOD_510505_OFFSET UNITYSDK_OFFSET(0x161E1930)
#define TYPE_52967_METHOD_510506_OFFSET UNITYSDK_OFFSET(0x161E1530)

namespace offsets {
struct Type_52967_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52967u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510504 = 0x161E1B80u;
    static constexpr ::std::uintptr_t kRva_Method_510505 = 0x161E1930u;
    static constexpr ::std::uintptr_t kRva_Method_510506 = 0x161E1530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52967_TypeDefinitionIndex = 52967u;
#pragma pack(push, 1)
class Type_52967 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510504 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510504 { static constexpr ::std::uintptr_t rva = 0x161E1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510504"; using Fn = Fn_Method_510504; };
    ::System::Void Method_510504(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52967_METHOD_510504_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52967_METHOD_510504_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510505 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510505 { static constexpr ::std::uintptr_t rva = 0x161E1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510505"; using Fn = Fn_Method_510505; };
    static ::System::Void Method_510505(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52967_METHOD_510505_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52967_METHOD_510505_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510506 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510506 { static constexpr ::std::uintptr_t rva = 0x161E1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510506"; using Fn = Fn_Method_510506; };
    static ::System::Int32 Method_510506(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52967_METHOD_510506_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52967_METHOD_510506_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52967) == 0x10, "Type_52967 size mismatch");
UNITYSDK_DIAG_POP
