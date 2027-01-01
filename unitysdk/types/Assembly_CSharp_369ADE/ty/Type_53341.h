#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53341_METHOD_511629_OFFSET UNITYSDK_OFFSET(0x162749D0)
#define TYPE_53341_METHOD_511630_OFFSET UNITYSDK_OFFSET(0x16274780)
#define TYPE_53341_METHOD_511631_OFFSET UNITYSDK_OFFSET(0x16274380)

namespace offsets {
struct Type_53341_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53341u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511629 = 0x162749D0u;
    static constexpr ::std::uintptr_t kRva_Method_511630 = 0x16274780u;
    static constexpr ::std::uintptr_t kRva_Method_511631 = 0x16274380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53341_TypeDefinitionIndex = 53341u;
#pragma pack(push, 1)
class Type_53341 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511629 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511629 { static constexpr ::std::uintptr_t rva = 0x162749D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511629"; using Fn = Fn_Method_511629; };
    ::System::Void Method_511629(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53341_METHOD_511629_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53341_METHOD_511629_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511630 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511630 { static constexpr ::std::uintptr_t rva = 0x16274780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511630"; using Fn = Fn_Method_511630; };
    static ::System::Void Method_511630(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53341_METHOD_511630_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53341_METHOD_511630_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511631 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511631 { static constexpr ::std::uintptr_t rva = 0x16274380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511631"; using Fn = Fn_Method_511631; };
    static ::System::Int32 Method_511631(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53341_METHOD_511631_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53341_METHOD_511631_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53341) == 0x10, "Type_53341 size mismatch");
UNITYSDK_DIAG_POP
