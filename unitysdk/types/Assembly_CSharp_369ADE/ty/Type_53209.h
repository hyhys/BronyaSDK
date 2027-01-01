#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53209_METHOD_511233_OFFSET UNITYSDK_OFFSET(0x16240430)
#define TYPE_53209_METHOD_511234_OFFSET UNITYSDK_OFFSET(0x16240200)
#define TYPE_53209_METHOD_511235_OFFSET UNITYSDK_OFFSET(0x1623FE00)

namespace offsets {
struct Type_53209_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53209u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511233 = 0x16240430u;
    static constexpr ::std::uintptr_t kRva_Method_511234 = 0x16240200u;
    static constexpr ::std::uintptr_t kRva_Method_511235 = 0x1623FE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53209_TypeDefinitionIndex = 53209u;
#pragma pack(push, 1)
class Type_53209 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511233 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511233 { static constexpr ::std::uintptr_t rva = 0x16240430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511233"; using Fn = Fn_Method_511233; };
    ::System::Void Method_511233(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53209_METHOD_511233_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53209_METHOD_511233_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511234 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511234 { static constexpr ::std::uintptr_t rva = 0x16240200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511234"; using Fn = Fn_Method_511234; };
    static ::System::Void Method_511234(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53209_METHOD_511234_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53209_METHOD_511234_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511235 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511235 { static constexpr ::std::uintptr_t rva = 0x1623FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511235"; using Fn = Fn_Method_511235; };
    static ::System::Int32 Method_511235(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53209_METHOD_511235_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53209_METHOD_511235_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53209) == 0x10, "Type_53209 size mismatch");
UNITYSDK_DIAG_POP
