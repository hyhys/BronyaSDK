#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52788_METHOD_509922_OFFSET UNITYSDK_OFFSET(0x16189EC0)
#define TYPE_52788_METHOD_509923_OFFSET UNITYSDK_OFFSET(0x16189C70)
#define TYPE_52788_METHOD_509924_OFFSET UNITYSDK_OFFSET(0x16189870)

namespace offsets {
struct Type_52788_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52788u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509922 = 0x16189EC0u;
    static constexpr ::std::uintptr_t kRva_Method_509923 = 0x16189C70u;
    static constexpr ::std::uintptr_t kRva_Method_509924 = 0x16189870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52788_TypeDefinitionIndex = 52788u;
#pragma pack(push, 1)
class Type_52788 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509922 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509922 { static constexpr ::std::uintptr_t rva = 0x16189EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509922"; using Fn = Fn_Method_509922; };
    ::System::Void Method_509922(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52788_METHOD_509922_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52788_METHOD_509922_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509923 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509923 { static constexpr ::std::uintptr_t rva = 0x16189C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509923"; using Fn = Fn_Method_509923; };
    static ::System::Void Method_509923(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52788_METHOD_509923_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52788_METHOD_509923_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509924 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509924 { static constexpr ::std::uintptr_t rva = 0x16189870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509924"; using Fn = Fn_Method_509924; };
    static ::System::Int32 Method_509924(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52788_METHOD_509924_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52788_METHOD_509924_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52788) == 0x10, "Type_52788 size mismatch");
UNITYSDK_DIAG_POP
