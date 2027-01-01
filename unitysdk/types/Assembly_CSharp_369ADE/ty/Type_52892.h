#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52892_METHOD_510234_OFFSET UNITYSDK_OFFSET(0x161B3280)
#define TYPE_52892_METHOD_510235_OFFSET UNITYSDK_OFFSET(0x161B3030)
#define TYPE_52892_METHOD_510236_OFFSET UNITYSDK_OFFSET(0x161B2C30)

namespace offsets {
struct Type_52892_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52892u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510234 = 0x161B3280u;
    static constexpr ::std::uintptr_t kRva_Method_510235 = 0x161B3030u;
    static constexpr ::std::uintptr_t kRva_Method_510236 = 0x161B2C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52892_TypeDefinitionIndex = 52892u;
#pragma pack(push, 1)
class Type_52892 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510234 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510234 { static constexpr ::std::uintptr_t rva = 0x161B3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510234"; using Fn = Fn_Method_510234; };
    ::System::Void Method_510234(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52892_METHOD_510234_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52892_METHOD_510234_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510235 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510235 { static constexpr ::std::uintptr_t rva = 0x161B3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510235"; using Fn = Fn_Method_510235; };
    static ::System::Void Method_510235(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52892_METHOD_510235_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52892_METHOD_510235_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510236 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510236 { static constexpr ::std::uintptr_t rva = 0x161B2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510236"; using Fn = Fn_Method_510236; };
    static ::System::Int32 Method_510236(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52892_METHOD_510236_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52892_METHOD_510236_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52892) == 0x10, "Type_52892 size mismatch");
UNITYSDK_DIAG_POP
