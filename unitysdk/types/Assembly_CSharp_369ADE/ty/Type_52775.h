#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52775_METHOD_509883_OFFSET UNITYSDK_OFFSET(0x16184C60)
#define TYPE_52775_METHOD_509884_OFFSET UNITYSDK_OFFSET(0x16184A10)
#define TYPE_52775_METHOD_509885_OFFSET UNITYSDK_OFFSET(0x16184610)

namespace offsets {
struct Type_52775_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52775u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509883 = 0x16184C60u;
    static constexpr ::std::uintptr_t kRva_Method_509884 = 0x16184A10u;
    static constexpr ::std::uintptr_t kRva_Method_509885 = 0x16184610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52775_TypeDefinitionIndex = 52775u;
#pragma pack(push, 1)
class Type_52775 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509883 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509883 { static constexpr ::std::uintptr_t rva = 0x16184C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509883"; using Fn = Fn_Method_509883; };
    ::System::Void Method_509883(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52775_METHOD_509883_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52775_METHOD_509883_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509884 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509884 { static constexpr ::std::uintptr_t rva = 0x16184A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509884"; using Fn = Fn_Method_509884; };
    static ::System::Void Method_509884(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52775_METHOD_509884_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52775_METHOD_509884_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509885 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509885 { static constexpr ::std::uintptr_t rva = 0x16184610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509885"; using Fn = Fn_Method_509885; };
    static ::System::Int32 Method_509885(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52775_METHOD_509885_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52775_METHOD_509885_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52775) == 0x10, "Type_52775 size mismatch");
UNITYSDK_DIAG_POP
