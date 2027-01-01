#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52655_METHOD_427790_OFFSET UNITYSDK_OFFSET(0xC9849A0)
#define TYPE_52655_METHOD_427791_OFFSET UNITYSDK_OFFSET(0xC9842E0)
#define TYPE_52655_METHOD_427792_OFFSET UNITYSDK_OFFSET(0xC984570)

namespace offsets {
struct Type_52655_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52655u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_427790 = 0xC9849A0u;
    static constexpr ::std::uintptr_t kRva_Method_427791 = 0xC9842E0u;
    static constexpr ::std::uintptr_t kRva_Method_427792 = 0xC984570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52655_TypeDefinitionIndex = 52655u;
#pragma pack(push, 1)
class Type_52655 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_427790 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_427790 { static constexpr ::std::uintptr_t rva = 0xC9849A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427790"; using Fn = Fn_Method_427790; };
    ::System::Void Method_427790(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52655_METHOD_427790_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52655_METHOD_427790_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_427791 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427791 { static constexpr ::std::uintptr_t rva = 0xC9842E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427791"; using Fn = Fn_Method_427791; };
    static ::System::Void Method_427791(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52655_METHOD_427791_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52655_METHOD_427791_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_427792 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427792 { static constexpr ::std::uintptr_t rva = 0xC984570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427792"; using Fn = Fn_Method_427792; };
    static ::System::Int32 Method_427792(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52655_METHOD_427792_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52655_METHOD_427792_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52655) == 0x10, "Type_52655 size mismatch");
UNITYSDK_DIAG_POP
