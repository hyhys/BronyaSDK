#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52840_METHOD_510078_OFFSET UNITYSDK_OFFSET(0x1619E7E0)
#define TYPE_52840_METHOD_510079_OFFSET UNITYSDK_OFFSET(0x1619E590)
#define TYPE_52840_METHOD_510080_OFFSET UNITYSDK_OFFSET(0x1619E190)

namespace offsets {
struct Type_52840_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52840u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510078 = 0x1619E7E0u;
    static constexpr ::std::uintptr_t kRva_Method_510079 = 0x1619E590u;
    static constexpr ::std::uintptr_t kRva_Method_510080 = 0x1619E190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52840_TypeDefinitionIndex = 52840u;
#pragma pack(push, 1)
class Type_52840 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510078 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510078 { static constexpr ::std::uintptr_t rva = 0x1619E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510078"; using Fn = Fn_Method_510078; };
    ::System::Void Method_510078(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52840_METHOD_510078_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52840_METHOD_510078_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510079 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510079 { static constexpr ::std::uintptr_t rva = 0x1619E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510079"; using Fn = Fn_Method_510079; };
    static ::System::Void Method_510079(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52840_METHOD_510079_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52840_METHOD_510079_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510080 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510080 { static constexpr ::std::uintptr_t rva = 0x1619E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510080"; using Fn = Fn_Method_510080; };
    static ::System::Int32 Method_510080(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52840_METHOD_510080_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52840_METHOD_510080_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52840) == 0x10, "Type_52840 size mismatch");
UNITYSDK_DIAG_POP
