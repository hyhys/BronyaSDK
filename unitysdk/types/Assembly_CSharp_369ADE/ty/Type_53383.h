#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53383_METHOD_511755_OFFSET UNITYSDK_OFFSET(0x16285450)
#define TYPE_53383_METHOD_511756_OFFSET UNITYSDK_OFFSET(0x16285200)
#define TYPE_53383_METHOD_511757_OFFSET UNITYSDK_OFFSET(0x16284E00)

namespace offsets {
struct Type_53383_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53383u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511755 = 0x16285450u;
    static constexpr ::std::uintptr_t kRva_Method_511756 = 0x16285200u;
    static constexpr ::std::uintptr_t kRva_Method_511757 = 0x16284E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53383_TypeDefinitionIndex = 53383u;
#pragma pack(push, 1)
class Type_53383 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511755 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511755 { static constexpr ::std::uintptr_t rva = 0x16285450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511755"; using Fn = Fn_Method_511755; };
    ::System::Void Method_511755(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53383_METHOD_511755_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53383_METHOD_511755_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511756 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511756 { static constexpr ::std::uintptr_t rva = 0x16285200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511756"; using Fn = Fn_Method_511756; };
    static ::System::Void Method_511756(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53383_METHOD_511756_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53383_METHOD_511756_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511757 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511757 { static constexpr ::std::uintptr_t rva = 0x16284E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511757"; using Fn = Fn_Method_511757; };
    static ::System::Int32 Method_511757(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53383_METHOD_511757_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53383_METHOD_511757_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53383) == 0x10, "Type_53383 size mismatch");
UNITYSDK_DIAG_POP
