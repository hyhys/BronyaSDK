#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53137_METHOD_511017_OFFSET UNITYSDK_OFFSET(0x16223B60)
#define TYPE_53137_METHOD_511018_OFFSET UNITYSDK_OFFSET(0x16223910)
#define TYPE_53137_METHOD_511019_OFFSET UNITYSDK_OFFSET(0x16223510)

namespace offsets {
struct Type_53137_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53137u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511017 = 0x16223B60u;
    static constexpr ::std::uintptr_t kRva_Method_511018 = 0x16223910u;
    static constexpr ::std::uintptr_t kRva_Method_511019 = 0x16223510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53137_TypeDefinitionIndex = 53137u;
#pragma pack(push, 1)
class Type_53137 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511017 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511017 { static constexpr ::std::uintptr_t rva = 0x16223B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511017"; using Fn = Fn_Method_511017; };
    ::System::Void Method_511017(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53137_METHOD_511017_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53137_METHOD_511017_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511018 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511018 { static constexpr ::std::uintptr_t rva = 0x16223910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511018"; using Fn = Fn_Method_511018; };
    static ::System::Void Method_511018(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53137_METHOD_511018_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53137_METHOD_511018_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511019 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511019 { static constexpr ::std::uintptr_t rva = 0x16223510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511019"; using Fn = Fn_Method_511019; };
    static ::System::Int32 Method_511019(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53137_METHOD_511019_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53137_METHOD_511019_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53137) == 0x10, "Type_53137 size mismatch");
UNITYSDK_DIAG_POP
