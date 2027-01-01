#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52765_METHOD_509853_OFFSET UNITYSDK_OFFSET(0x16180CE0)
#define TYPE_52765_METHOD_509854_OFFSET UNITYSDK_OFFSET(0x16180A90)
#define TYPE_52765_METHOD_509855_OFFSET UNITYSDK_OFFSET(0x16180690)

namespace offsets {
struct Type_52765_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52765u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509853 = 0x16180CE0u;
    static constexpr ::std::uintptr_t kRva_Method_509854 = 0x16180A90u;
    static constexpr ::std::uintptr_t kRva_Method_509855 = 0x16180690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52765_TypeDefinitionIndex = 52765u;
#pragma pack(push, 1)
class Type_52765 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509853 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509853 { static constexpr ::std::uintptr_t rva = 0x16180CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509853"; using Fn = Fn_Method_509853; };
    ::System::Void Method_509853(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52765_METHOD_509853_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52765_METHOD_509853_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509854 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509854 { static constexpr ::std::uintptr_t rva = 0x16180A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509854"; using Fn = Fn_Method_509854; };
    static ::System::Void Method_509854(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52765_METHOD_509854_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52765_METHOD_509854_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509855 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509855 { static constexpr ::std::uintptr_t rva = 0x16180690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509855"; using Fn = Fn_Method_509855; };
    static ::System::Int32 Method_509855(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52765_METHOD_509855_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52765_METHOD_509855_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52765) == 0x10, "Type_52765 size mismatch");
UNITYSDK_DIAG_POP
