#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53422_METHOD_511872_OFFSET UNITYSDK_OFFSET(0x16294C90)
#define TYPE_53422_METHOD_511873_OFFSET UNITYSDK_OFFSET(0x16294A40)
#define TYPE_53422_METHOD_511874_OFFSET UNITYSDK_OFFSET(0x16294640)

namespace offsets {
struct Type_53422_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53422u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511872 = 0x16294C90u;
    static constexpr ::std::uintptr_t kRva_Method_511873 = 0x16294A40u;
    static constexpr ::std::uintptr_t kRva_Method_511874 = 0x16294640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53422_TypeDefinitionIndex = 53422u;
#pragma pack(push, 1)
class Type_53422 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511872 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511872 { static constexpr ::std::uintptr_t rva = 0x16294C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511872"; using Fn = Fn_Method_511872; };
    ::System::Void Method_511872(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53422_METHOD_511872_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53422_METHOD_511872_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511873 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511873 { static constexpr ::std::uintptr_t rva = 0x16294A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511873"; using Fn = Fn_Method_511873; };
    static ::System::Void Method_511873(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53422_METHOD_511873_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53422_METHOD_511873_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511874 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511874 { static constexpr ::std::uintptr_t rva = 0x16294640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511874"; using Fn = Fn_Method_511874; };
    static ::System::Int32 Method_511874(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53422_METHOD_511874_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53422_METHOD_511874_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53422) == 0x10, "Type_53422 size mismatch");
UNITYSDK_DIAG_POP
