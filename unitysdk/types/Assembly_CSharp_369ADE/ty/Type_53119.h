#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53119_METHOD_510963_OFFSET UNITYSDK_OFFSET(0x1621C980)
#define TYPE_53119_METHOD_510964_OFFSET UNITYSDK_OFFSET(0x1621C730)
#define TYPE_53119_METHOD_510965_OFFSET UNITYSDK_OFFSET(0x1621C330)

namespace offsets {
struct Type_53119_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53119u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510963 = 0x1621C980u;
    static constexpr ::std::uintptr_t kRva_Method_510964 = 0x1621C730u;
    static constexpr ::std::uintptr_t kRva_Method_510965 = 0x1621C330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53119_TypeDefinitionIndex = 53119u;
#pragma pack(push, 1)
class Type_53119 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510963 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510963 { static constexpr ::std::uintptr_t rva = 0x1621C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510963"; using Fn = Fn_Method_510963; };
    ::System::Void Method_510963(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53119_METHOD_510963_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53119_METHOD_510963_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510964 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510964 { static constexpr ::std::uintptr_t rva = 0x1621C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510964"; using Fn = Fn_Method_510964; };
    static ::System::Void Method_510964(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53119_METHOD_510964_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53119_METHOD_510964_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510965 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510965 { static constexpr ::std::uintptr_t rva = 0x1621C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510965"; using Fn = Fn_Method_510965; };
    static ::System::Int32 Method_510965(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53119_METHOD_510965_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53119_METHOD_510965_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53119) == 0x10, "Type_53119 size mismatch");
UNITYSDK_DIAG_POP
