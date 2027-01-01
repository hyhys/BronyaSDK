#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53391_METHOD_511779_OFFSET UNITYSDK_OFFSET(0x16288750)
#define TYPE_53391_METHOD_511780_OFFSET UNITYSDK_OFFSET(0x16288500)
#define TYPE_53391_METHOD_511781_OFFSET UNITYSDK_OFFSET(0x16288100)

namespace offsets {
struct Type_53391_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53391u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511779 = 0x16288750u;
    static constexpr ::std::uintptr_t kRva_Method_511780 = 0x16288500u;
    static constexpr ::std::uintptr_t kRva_Method_511781 = 0x16288100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53391_TypeDefinitionIndex = 53391u;
#pragma pack(push, 1)
class Type_53391 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511779 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511779 { static constexpr ::std::uintptr_t rva = 0x16288750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511779"; using Fn = Fn_Method_511779; };
    ::System::Void Method_511779(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53391_METHOD_511779_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53391_METHOD_511779_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511780 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511780 { static constexpr ::std::uintptr_t rva = 0x16288500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511780"; using Fn = Fn_Method_511780; };
    static ::System::Void Method_511780(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53391_METHOD_511780_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53391_METHOD_511780_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511781 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511781 { static constexpr ::std::uintptr_t rva = 0x16288100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511781"; using Fn = Fn_Method_511781; };
    static ::System::Int32 Method_511781(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53391_METHOD_511781_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53391_METHOD_511781_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53391) == 0x10, "Type_53391 size mismatch");
UNITYSDK_DIAG_POP
