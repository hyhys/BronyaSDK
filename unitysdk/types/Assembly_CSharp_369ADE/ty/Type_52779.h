#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52779_METHOD_509895_OFFSET UNITYSDK_OFFSET(0x161865C0)
#define TYPE_52779_METHOD_509896_OFFSET UNITYSDK_OFFSET(0x16186390)
#define TYPE_52779_METHOD_509897_OFFSET UNITYSDK_OFFSET(0x16185F90)

namespace offsets {
struct Type_52779_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52779u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509895 = 0x161865C0u;
    static constexpr ::std::uintptr_t kRva_Method_509896 = 0x16186390u;
    static constexpr ::std::uintptr_t kRva_Method_509897 = 0x16185F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52779_TypeDefinitionIndex = 52779u;
#pragma pack(push, 1)
class Type_52779 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509895 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509895 { static constexpr ::std::uintptr_t rva = 0x161865C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509895"; using Fn = Fn_Method_509895; };
    ::System::Void Method_509895(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52779_METHOD_509895_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52779_METHOD_509895_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509896 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509896 { static constexpr ::std::uintptr_t rva = 0x16186390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509896"; using Fn = Fn_Method_509896; };
    static ::System::Void Method_509896(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52779_METHOD_509896_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52779_METHOD_509896_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509897 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509897 { static constexpr ::std::uintptr_t rva = 0x16185F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509897"; using Fn = Fn_Method_509897; };
    static ::System::Int32 Method_509897(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52779_METHOD_509897_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52779_METHOD_509897_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52779) == 0x10, "Type_52779 size mismatch");
UNITYSDK_DIAG_POP
