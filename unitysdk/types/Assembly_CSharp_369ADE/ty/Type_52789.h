#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52789_METHOD_509925_OFFSET UNITYSDK_OFFSET(0x1618A500)
#define TYPE_52789_METHOD_509926_OFFSET UNITYSDK_OFFSET(0x1618A2D0)
#define TYPE_52789_METHOD_509927_OFFSET UNITYSDK_OFFSET(0x16189ED0)

namespace offsets {
struct Type_52789_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52789u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509925 = 0x1618A500u;
    static constexpr ::std::uintptr_t kRva_Method_509926 = 0x1618A2D0u;
    static constexpr ::std::uintptr_t kRva_Method_509927 = 0x16189ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52789_TypeDefinitionIndex = 52789u;
#pragma pack(push, 1)
class Type_52789 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509925 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509925 { static constexpr ::std::uintptr_t rva = 0x1618A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509925"; using Fn = Fn_Method_509925; };
    ::System::Void Method_509925(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52789_METHOD_509925_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52789_METHOD_509925_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509926 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509926 { static constexpr ::std::uintptr_t rva = 0x1618A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509926"; using Fn = Fn_Method_509926; };
    static ::System::Void Method_509926(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52789_METHOD_509926_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52789_METHOD_509926_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509927 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509927 { static constexpr ::std::uintptr_t rva = 0x16189ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509927"; using Fn = Fn_Method_509927; };
    static ::System::Int32 Method_509927(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52789_METHOD_509927_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52789_METHOD_509927_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52789) == 0x10, "Type_52789 size mismatch");
UNITYSDK_DIAG_POP
