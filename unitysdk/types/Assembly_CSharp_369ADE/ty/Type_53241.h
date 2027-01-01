#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53241_METHOD_511329_OFFSET UNITYSDK_OFFSET(0x1624CF30)
#define TYPE_53241_METHOD_511330_OFFSET UNITYSDK_OFFSET(0x1624CCE0)
#define TYPE_53241_METHOD_511331_OFFSET UNITYSDK_OFFSET(0x1624C8E0)

namespace offsets {
struct Type_53241_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53241u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511329 = 0x1624CF30u;
    static constexpr ::std::uintptr_t kRva_Method_511330 = 0x1624CCE0u;
    static constexpr ::std::uintptr_t kRva_Method_511331 = 0x1624C8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53241_TypeDefinitionIndex = 53241u;
#pragma pack(push, 1)
class Type_53241 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511329 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511329 { static constexpr ::std::uintptr_t rva = 0x1624CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511329"; using Fn = Fn_Method_511329; };
    ::System::Void Method_511329(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53241_METHOD_511329_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53241_METHOD_511329_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511330 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511330 { static constexpr ::std::uintptr_t rva = 0x1624CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511330"; using Fn = Fn_Method_511330; };
    static ::System::Void Method_511330(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53241_METHOD_511330_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53241_METHOD_511330_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511331 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511331 { static constexpr ::std::uintptr_t rva = 0x1624C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511331"; using Fn = Fn_Method_511331; };
    static ::System::Int32 Method_511331(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53241_METHOD_511331_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53241_METHOD_511331_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53241) == 0x10, "Type_53241 size mismatch");
UNITYSDK_DIAG_POP
