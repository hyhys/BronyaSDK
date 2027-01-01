#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52966_METHOD_510501_OFFSET UNITYSDK_OFFSET(0x161DF560)
#define TYPE_52966_METHOD_510502_OFFSET UNITYSDK_OFFSET(0x161DF310)
#define TYPE_52966_METHOD_510503_OFFSET UNITYSDK_OFFSET(0x161DEF10)

namespace offsets {
struct Type_52966_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52966u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510501 = 0x161DF560u;
    static constexpr ::std::uintptr_t kRva_Method_510502 = 0x161DF310u;
    static constexpr ::std::uintptr_t kRva_Method_510503 = 0x161DEF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52966_TypeDefinitionIndex = 52966u;
#pragma pack(push, 1)
class Type_52966 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510501 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510501 { static constexpr ::std::uintptr_t rva = 0x161DF560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510501"; using Fn = Fn_Method_510501; };
    ::System::Void Method_510501(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52966_METHOD_510501_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52966_METHOD_510501_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510502 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510502 { static constexpr ::std::uintptr_t rva = 0x161DF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510502"; using Fn = Fn_Method_510502; };
    static ::System::Void Method_510502(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52966_METHOD_510502_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52966_METHOD_510502_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510503 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510503 { static constexpr ::std::uintptr_t rva = 0x161DEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510503"; using Fn = Fn_Method_510503; };
    static ::System::Int32 Method_510503(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52966_METHOD_510503_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52966_METHOD_510503_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52966) == 0x10, "Type_52966 size mismatch");
UNITYSDK_DIAG_POP
