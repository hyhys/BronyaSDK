#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52923_METHOD_510327_OFFSET UNITYSDK_OFFSET(0x161BF7E0)
#define TYPE_52923_METHOD_510328_OFFSET UNITYSDK_OFFSET(0x161BF590)
#define TYPE_52923_METHOD_510329_OFFSET UNITYSDK_OFFSET(0x161BF190)

namespace offsets {
struct Type_52923_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52923u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510327 = 0x161BF7E0u;
    static constexpr ::std::uintptr_t kRva_Method_510328 = 0x161BF590u;
    static constexpr ::std::uintptr_t kRva_Method_510329 = 0x161BF190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52923_TypeDefinitionIndex = 52923u;
#pragma pack(push, 1)
class Type_52923 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510327 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510327 { static constexpr ::std::uintptr_t rva = 0x161BF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510327"; using Fn = Fn_Method_510327; };
    ::System::Void Method_510327(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52923_METHOD_510327_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52923_METHOD_510327_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510328 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510328 { static constexpr ::std::uintptr_t rva = 0x161BF590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510328"; using Fn = Fn_Method_510328; };
    static ::System::Void Method_510328(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52923_METHOD_510328_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52923_METHOD_510328_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510329 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510329 { static constexpr ::std::uintptr_t rva = 0x161BF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510329"; using Fn = Fn_Method_510329; };
    static ::System::Int32 Method_510329(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52923_METHOD_510329_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52923_METHOD_510329_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52923) == 0x10, "Type_52923 size mismatch");
UNITYSDK_DIAG_POP
