#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53393_METHOD_511785_OFFSET UNITYSDK_OFFSET(0x16289410)
#define TYPE_53393_METHOD_511786_OFFSET UNITYSDK_OFFSET(0x162891C0)
#define TYPE_53393_METHOD_511787_OFFSET UNITYSDK_OFFSET(0x16288DC0)

namespace offsets {
struct Type_53393_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53393u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511785 = 0x16289410u;
    static constexpr ::std::uintptr_t kRva_Method_511786 = 0x162891C0u;
    static constexpr ::std::uintptr_t kRva_Method_511787 = 0x16288DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53393_TypeDefinitionIndex = 53393u;
#pragma pack(push, 1)
class Type_53393 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511785 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511785 { static constexpr ::std::uintptr_t rva = 0x16289410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511785"; using Fn = Fn_Method_511785; };
    ::System::Void Method_511785(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53393_METHOD_511785_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53393_METHOD_511785_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511786 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511786 { static constexpr ::std::uintptr_t rva = 0x162891C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511786"; using Fn = Fn_Method_511786; };
    static ::System::Void Method_511786(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53393_METHOD_511786_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53393_METHOD_511786_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511787 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511787 { static constexpr ::std::uintptr_t rva = 0x16288DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511787"; using Fn = Fn_Method_511787; };
    static ::System::Int32 Method_511787(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53393_METHOD_511787_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53393_METHOD_511787_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53393) == 0x10, "Type_53393 size mismatch");
UNITYSDK_DIAG_POP
