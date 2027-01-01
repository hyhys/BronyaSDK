#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53350_METHOD_511656_OFFSET UNITYSDK_OFFSET(0x16278330)
#define TYPE_53350_METHOD_511657_OFFSET UNITYSDK_OFFSET(0x162780E0)
#define TYPE_53350_METHOD_511658_OFFSET UNITYSDK_OFFSET(0x16277CE0)

namespace offsets {
struct Type_53350_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53350u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511656 = 0x16278330u;
    static constexpr ::std::uintptr_t kRva_Method_511657 = 0x162780E0u;
    static constexpr ::std::uintptr_t kRva_Method_511658 = 0x16277CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53350_TypeDefinitionIndex = 53350u;
#pragma pack(push, 1)
class Type_53350 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511656 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511656 { static constexpr ::std::uintptr_t rva = 0x16278330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511656"; using Fn = Fn_Method_511656; };
    ::System::Void Method_511656(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53350_METHOD_511656_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53350_METHOD_511656_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511657 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511657 { static constexpr ::std::uintptr_t rva = 0x162780E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511657"; using Fn = Fn_Method_511657; };
    static ::System::Void Method_511657(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53350_METHOD_511657_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53350_METHOD_511657_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511658 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511658 { static constexpr ::std::uintptr_t rva = 0x16277CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511658"; using Fn = Fn_Method_511658; };
    static ::System::Int32 Method_511658(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53350_METHOD_511658_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53350_METHOD_511658_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53350) == 0x10, "Type_53350 size mismatch");
UNITYSDK_DIAG_POP
