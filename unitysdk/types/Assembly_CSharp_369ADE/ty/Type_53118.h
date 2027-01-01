#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53118_METHOD_510960_OFFSET UNITYSDK_OFFSET(0x1621C320)
#define TYPE_53118_METHOD_510961_OFFSET UNITYSDK_OFFSET(0x1621C0F0)
#define TYPE_53118_METHOD_510962_OFFSET UNITYSDK_OFFSET(0x1621BCF0)

namespace offsets {
struct Type_53118_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53118u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510960 = 0x1621C320u;
    static constexpr ::std::uintptr_t kRva_Method_510961 = 0x1621C0F0u;
    static constexpr ::std::uintptr_t kRva_Method_510962 = 0x1621BCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53118_TypeDefinitionIndex = 53118u;
#pragma pack(push, 1)
class Type_53118 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510960 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510960 { static constexpr ::std::uintptr_t rva = 0x1621C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510960"; using Fn = Fn_Method_510960; };
    ::System::Void Method_510960(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53118_METHOD_510960_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53118_METHOD_510960_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510961 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510961 { static constexpr ::std::uintptr_t rva = 0x1621C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510961"; using Fn = Fn_Method_510961; };
    static ::System::Void Method_510961(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53118_METHOD_510961_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53118_METHOD_510961_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510962 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510962 { static constexpr ::std::uintptr_t rva = 0x1621BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510962"; using Fn = Fn_Method_510962; };
    static ::System::Int32 Method_510962(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53118_METHOD_510962_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53118_METHOD_510962_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53118) == 0x10, "Type_53118 size mismatch");
UNITYSDK_DIAG_POP
