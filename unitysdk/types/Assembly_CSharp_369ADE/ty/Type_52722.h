#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52722_METHOD_469830_OFFSET UNITYSDK_OFFSET(0xC76C630)
#define TYPE_52722_METHOD_469831_OFFSET UNITYSDK_OFFSET(0xC76C3A0)
#define TYPE_52722_METHOD_469832_OFFSET UNITYSDK_OFFSET(0xC76BF70)

namespace offsets {
struct Type_52722_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52722u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_469830 = 0xC76C630u;
    static constexpr ::std::uintptr_t kRva_Method_469831 = 0xC76C3A0u;
    static constexpr ::std::uintptr_t kRva_Method_469832 = 0xC76BF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52722_TypeDefinitionIndex = 52722u;
#pragma pack(push, 1)
class Type_52722 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_469830 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_469830 { static constexpr ::std::uintptr_t rva = 0xC76C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469830"; using Fn = Fn_Method_469830; };
    ::System::Void Method_469830(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52722_METHOD_469830_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52722_METHOD_469830_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_469831 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469831 { static constexpr ::std::uintptr_t rva = 0xC76C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469831"; using Fn = Fn_Method_469831; };
    static ::System::Void Method_469831(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52722_METHOD_469831_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52722_METHOD_469831_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_469832 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469832 { static constexpr ::std::uintptr_t rva = 0xC76BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469832"; using Fn = Fn_Method_469832; };
    static ::System::Int32 Method_469832(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52722_METHOD_469832_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52722_METHOD_469832_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52722) == 0x10, "Type_52722 size mismatch");
UNITYSDK_DIAG_POP
