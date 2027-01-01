#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53090_METHOD_510876_OFFSET UNITYSDK_OFFSET(0x16211180)
#define TYPE_53090_METHOD_510877_OFFSET UNITYSDK_OFFSET(0x16210F30)
#define TYPE_53090_METHOD_510878_OFFSET UNITYSDK_OFFSET(0x16210B30)

namespace offsets {
struct Type_53090_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53090u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510876 = 0x16211180u;
    static constexpr ::std::uintptr_t kRva_Method_510877 = 0x16210F30u;
    static constexpr ::std::uintptr_t kRva_Method_510878 = 0x16210B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53090_TypeDefinitionIndex = 53090u;
#pragma pack(push, 1)
class Type_53090 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510876 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510876 { static constexpr ::std::uintptr_t rva = 0x16211180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510876"; using Fn = Fn_Method_510876; };
    ::System::Void Method_510876(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53090_METHOD_510876_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53090_METHOD_510876_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510877 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510877 { static constexpr ::std::uintptr_t rva = 0x16210F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510877"; using Fn = Fn_Method_510877; };
    static ::System::Void Method_510877(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53090_METHOD_510877_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53090_METHOD_510877_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510878 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510878 { static constexpr ::std::uintptr_t rva = 0x16210B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510878"; using Fn = Fn_Method_510878; };
    static ::System::Int32 Method_510878(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53090_METHOD_510878_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53090_METHOD_510878_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53090) == 0x10, "Type_53090 size mismatch");
UNITYSDK_DIAG_POP
