#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53663_METHOD_512595_OFFSET UNITYSDK_OFFSET(0x16338550)
#define TYPE_53663_METHOD_512596_OFFSET UNITYSDK_OFFSET(0x16338320)
#define TYPE_53663_METHOD_512597_OFFSET UNITYSDK_OFFSET(0x16337F20)

namespace offsets {
struct Type_53663_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53663u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512595 = 0x16338550u;
    static constexpr ::std::uintptr_t kRva_Method_512596 = 0x16338320u;
    static constexpr ::std::uintptr_t kRva_Method_512597 = 0x16337F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53663_TypeDefinitionIndex = 53663u;
#pragma pack(push, 1)
class Type_53663 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512595 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512595 { static constexpr ::std::uintptr_t rva = 0x16338550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512595"; using Fn = Fn_Method_512595; };
    ::System::Void Method_512595(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53663_METHOD_512595_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53663_METHOD_512595_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512596 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512596 { static constexpr ::std::uintptr_t rva = 0x16338320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512596"; using Fn = Fn_Method_512596; };
    static ::System::Void Method_512596(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53663_METHOD_512596_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53663_METHOD_512596_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512597 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512597 { static constexpr ::std::uintptr_t rva = 0x16337F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512597"; using Fn = Fn_Method_512597; };
    static ::System::Int32 Method_512597(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53663_METHOD_512597_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53663_METHOD_512597_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53663) == 0x10, "Type_53663 size mismatch");
UNITYSDK_DIAG_POP
