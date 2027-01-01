#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53662_METHOD_512592_OFFSET UNITYSDK_OFFSET(0x16337F10)
#define TYPE_53662_METHOD_512593_OFFSET UNITYSDK_OFFSET(0x16337CC0)
#define TYPE_53662_METHOD_512594_OFFSET UNITYSDK_OFFSET(0x163378C0)

namespace offsets {
struct Type_53662_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53662u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512592 = 0x16337F10u;
    static constexpr ::std::uintptr_t kRva_Method_512593 = 0x16337CC0u;
    static constexpr ::std::uintptr_t kRva_Method_512594 = 0x163378C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53662_TypeDefinitionIndex = 53662u;
#pragma pack(push, 1)
class Type_53662 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512592 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512592 { static constexpr ::std::uintptr_t rva = 0x16337F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512592"; using Fn = Fn_Method_512592; };
    ::System::Void Method_512592(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53662_METHOD_512592_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53662_METHOD_512592_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512593 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512593 { static constexpr ::std::uintptr_t rva = 0x16337CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512593"; using Fn = Fn_Method_512593; };
    static ::System::Void Method_512593(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53662_METHOD_512593_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53662_METHOD_512593_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512594 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512594 { static constexpr ::std::uintptr_t rva = 0x163378C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512594"; using Fn = Fn_Method_512594; };
    static ::System::Int32 Method_512594(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53662_METHOD_512594_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53662_METHOD_512594_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53662) == 0x10, "Type_53662 size mismatch");
UNITYSDK_DIAG_POP
