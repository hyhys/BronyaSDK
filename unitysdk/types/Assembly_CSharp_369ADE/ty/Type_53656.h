#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53656_METHOD_512574_OFFSET UNITYSDK_OFFSET(0x163358F0)
#define TYPE_53656_METHOD_512575_OFFSET UNITYSDK_OFFSET(0x163356A0)
#define TYPE_53656_METHOD_512576_OFFSET UNITYSDK_OFFSET(0x163352A0)

namespace offsets {
struct Type_53656_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53656u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512574 = 0x163358F0u;
    static constexpr ::std::uintptr_t kRva_Method_512575 = 0x163356A0u;
    static constexpr ::std::uintptr_t kRva_Method_512576 = 0x163352A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53656_TypeDefinitionIndex = 53656u;
#pragma pack(push, 1)
class Type_53656 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512574 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512574 { static constexpr ::std::uintptr_t rva = 0x163358F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512574"; using Fn = Fn_Method_512574; };
    ::System::Void Method_512574(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53656_METHOD_512574_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53656_METHOD_512574_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512575 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512575 { static constexpr ::std::uintptr_t rva = 0x163356A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512575"; using Fn = Fn_Method_512575; };
    static ::System::Void Method_512575(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53656_METHOD_512575_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53656_METHOD_512575_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512576 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512576 { static constexpr ::std::uintptr_t rva = 0x163352A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512576"; using Fn = Fn_Method_512576; };
    static ::System::Int32 Method_512576(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53656_METHOD_512576_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53656_METHOD_512576_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53656) == 0x10, "Type_53656 size mismatch");
UNITYSDK_DIAG_POP
