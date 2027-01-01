#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53299_METHOD_511503_OFFSET UNITYSDK_OFFSET(0x16263E90)
#define TYPE_53299_METHOD_511504_OFFSET UNITYSDK_OFFSET(0x16263C40)
#define TYPE_53299_METHOD_511505_OFFSET UNITYSDK_OFFSET(0x16263840)

namespace offsets {
struct Type_53299_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53299u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511503 = 0x16263E90u;
    static constexpr ::std::uintptr_t kRva_Method_511504 = 0x16263C40u;
    static constexpr ::std::uintptr_t kRva_Method_511505 = 0x16263840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53299_TypeDefinitionIndex = 53299u;
#pragma pack(push, 1)
class Type_53299 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511503 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511503 { static constexpr ::std::uintptr_t rva = 0x16263E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511503"; using Fn = Fn_Method_511503; };
    ::System::Void Method_511503(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53299_METHOD_511503_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53299_METHOD_511503_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511504 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511504 { static constexpr ::std::uintptr_t rva = 0x16263C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511504"; using Fn = Fn_Method_511504; };
    static ::System::Void Method_511504(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53299_METHOD_511504_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53299_METHOD_511504_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511505 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511505 { static constexpr ::std::uintptr_t rva = 0x16263840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511505"; using Fn = Fn_Method_511505; };
    static ::System::Int32 Method_511505(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53299_METHOD_511505_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53299_METHOD_511505_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53299) == 0x10, "Type_53299 size mismatch");
UNITYSDK_DIAG_POP
