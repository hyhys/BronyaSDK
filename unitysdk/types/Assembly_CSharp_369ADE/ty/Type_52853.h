#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52853_METHOD_510117_OFFSET UNITYSDK_OFFSET(0x161A3AC0)
#define TYPE_52853_METHOD_510118_OFFSET UNITYSDK_OFFSET(0x161A3870)
#define TYPE_52853_METHOD_510119_OFFSET UNITYSDK_OFFSET(0x161A3470)

namespace offsets {
struct Type_52853_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52853u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510117 = 0x161A3AC0u;
    static constexpr ::std::uintptr_t kRva_Method_510118 = 0x161A3870u;
    static constexpr ::std::uintptr_t kRva_Method_510119 = 0x161A3470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52853_TypeDefinitionIndex = 52853u;
#pragma pack(push, 1)
class Type_52853 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510117 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510117 { static constexpr ::std::uintptr_t rva = 0x161A3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510117"; using Fn = Fn_Method_510117; };
    ::System::Void Method_510117(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52853_METHOD_510117_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52853_METHOD_510117_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510118 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510118 { static constexpr ::std::uintptr_t rva = 0x161A3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510118"; using Fn = Fn_Method_510118; };
    static ::System::Void Method_510118(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52853_METHOD_510118_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52853_METHOD_510118_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510119 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510119 { static constexpr ::std::uintptr_t rva = 0x161A3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510119"; using Fn = Fn_Method_510119; };
    static ::System::Int32 Method_510119(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52853_METHOD_510119_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52853_METHOD_510119_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52853) == 0x10, "Type_52853 size mismatch");
UNITYSDK_DIAG_POP
