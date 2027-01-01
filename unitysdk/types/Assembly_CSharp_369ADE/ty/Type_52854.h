#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52854_METHOD_510120_OFFSET UNITYSDK_OFFSET(0x161A4120)
#define TYPE_52854_METHOD_510121_OFFSET UNITYSDK_OFFSET(0x161A3ED0)
#define TYPE_52854_METHOD_510122_OFFSET UNITYSDK_OFFSET(0x161A3AD0)

namespace offsets {
struct Type_52854_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52854u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510120 = 0x161A4120u;
    static constexpr ::std::uintptr_t kRva_Method_510121 = 0x161A3ED0u;
    static constexpr ::std::uintptr_t kRva_Method_510122 = 0x161A3AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52854_TypeDefinitionIndex = 52854u;
#pragma pack(push, 1)
class Type_52854 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510120 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510120 { static constexpr ::std::uintptr_t rva = 0x161A4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510120"; using Fn = Fn_Method_510120; };
    ::System::Void Method_510120(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52854_METHOD_510120_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52854_METHOD_510120_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510121 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510121 { static constexpr ::std::uintptr_t rva = 0x161A3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510121"; using Fn = Fn_Method_510121; };
    static ::System::Void Method_510121(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52854_METHOD_510121_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52854_METHOD_510121_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510122 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510122 { static constexpr ::std::uintptr_t rva = 0x161A3AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510122"; using Fn = Fn_Method_510122; };
    static ::System::Int32 Method_510122(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52854_METHOD_510122_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52854_METHOD_510122_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52854) == 0x10, "Type_52854 size mismatch");
UNITYSDK_DIAG_POP
