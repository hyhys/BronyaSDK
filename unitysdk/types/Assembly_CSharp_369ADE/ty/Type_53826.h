#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53826_METHOD_513100_OFFSET UNITYSDK_OFFSET(0x1637F8F0)
#define TYPE_53826_METHOD_513101_OFFSET UNITYSDK_OFFSET(0x1637F6A0)
#define TYPE_53826_METHOD_513102_OFFSET UNITYSDK_OFFSET(0x1637F2A0)

namespace offsets {
struct Type_53826_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53826u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513100 = 0x1637F8F0u;
    static constexpr ::std::uintptr_t kRva_Method_513101 = 0x1637F6A0u;
    static constexpr ::std::uintptr_t kRva_Method_513102 = 0x1637F2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53826_TypeDefinitionIndex = 53826u;
#pragma pack(push, 1)
class Type_53826 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513100 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513100 { static constexpr ::std::uintptr_t rva = 0x1637F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513100"; using Fn = Fn_Method_513100; };
    ::System::Void Method_513100(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53826_METHOD_513100_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53826_METHOD_513100_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513101 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513101 { static constexpr ::std::uintptr_t rva = 0x1637F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513101"; using Fn = Fn_Method_513101; };
    static ::System::Void Method_513101(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53826_METHOD_513101_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53826_METHOD_513101_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513102 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513102 { static constexpr ::std::uintptr_t rva = 0x1637F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513102"; using Fn = Fn_Method_513102; };
    static ::System::Int32 Method_513102(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53826_METHOD_513102_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53826_METHOD_513102_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53826) == 0x10, "Type_53826 size mismatch");
UNITYSDK_DIAG_POP
