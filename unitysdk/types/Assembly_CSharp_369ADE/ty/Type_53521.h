#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53521_METHOD_512169_OFFSET UNITYSDK_OFFSET(0x162BC160)
#define TYPE_53521_METHOD_512170_OFFSET UNITYSDK_OFFSET(0x162BBF10)
#define TYPE_53521_METHOD_512171_OFFSET UNITYSDK_OFFSET(0x162BBB10)

namespace offsets {
struct Type_53521_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53521u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512169 = 0x162BC160u;
    static constexpr ::std::uintptr_t kRva_Method_512170 = 0x162BBF10u;
    static constexpr ::std::uintptr_t kRva_Method_512171 = 0x162BBB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53521_TypeDefinitionIndex = 53521u;
#pragma pack(push, 1)
class Type_53521 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512169 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512169 { static constexpr ::std::uintptr_t rva = 0x162BC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512169"; using Fn = Fn_Method_512169; };
    ::System::Void Method_512169(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53521_METHOD_512169_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53521_METHOD_512169_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512170 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512170 { static constexpr ::std::uintptr_t rva = 0x162BBF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512170"; using Fn = Fn_Method_512170; };
    static ::System::Void Method_512170(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53521_METHOD_512170_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53521_METHOD_512170_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512171 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512171 { static constexpr ::std::uintptr_t rva = 0x162BBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512171"; using Fn = Fn_Method_512171; };
    static ::System::Int32 Method_512171(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53521_METHOD_512171_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53521_METHOD_512171_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53521) == 0x10, "Type_53521 size mismatch");
UNITYSDK_DIAG_POP
