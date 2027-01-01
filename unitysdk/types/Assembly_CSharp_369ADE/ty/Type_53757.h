#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53757_METHOD_512877_OFFSET UNITYSDK_OFFSET(0x1635D8D0)
#define TYPE_53757_METHOD_512878_OFFSET UNITYSDK_OFFSET(0x1635D680)
#define TYPE_53757_METHOD_512879_OFFSET UNITYSDK_OFFSET(0x1635D280)

namespace offsets {
struct Type_53757_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53757u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512877 = 0x1635D8D0u;
    static constexpr ::std::uintptr_t kRva_Method_512878 = 0x1635D680u;
    static constexpr ::std::uintptr_t kRva_Method_512879 = 0x1635D280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53757_TypeDefinitionIndex = 53757u;
#pragma pack(push, 1)
class Type_53757 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512877 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512877 { static constexpr ::std::uintptr_t rva = 0x1635D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512877"; using Fn = Fn_Method_512877; };
    ::System::Void Method_512877(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53757_METHOD_512877_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53757_METHOD_512877_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512878 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512878 { static constexpr ::std::uintptr_t rva = 0x1635D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512878"; using Fn = Fn_Method_512878; };
    static ::System::Void Method_512878(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53757_METHOD_512878_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53757_METHOD_512878_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512879 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512879 { static constexpr ::std::uintptr_t rva = 0x1635D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512879"; using Fn = Fn_Method_512879; };
    static ::System::Int32 Method_512879(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53757_METHOD_512879_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53757_METHOD_512879_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53757) == 0x10, "Type_53757 size mismatch");
UNITYSDK_DIAG_POP
