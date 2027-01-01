#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52842_METHOD_510084_OFFSET UNITYSDK_OFFSET(0x1619F4A0)
#define TYPE_52842_METHOD_510085_OFFSET UNITYSDK_OFFSET(0x1619F250)
#define TYPE_52842_METHOD_510086_OFFSET UNITYSDK_OFFSET(0x1619EE50)

namespace offsets {
struct Type_52842_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52842u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510084 = 0x1619F4A0u;
    static constexpr ::std::uintptr_t kRva_Method_510085 = 0x1619F250u;
    static constexpr ::std::uintptr_t kRva_Method_510086 = 0x1619EE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52842_TypeDefinitionIndex = 52842u;
#pragma pack(push, 1)
class Type_52842 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510084 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510084 { static constexpr ::std::uintptr_t rva = 0x1619F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510084"; using Fn = Fn_Method_510084; };
    ::System::Void Method_510084(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52842_METHOD_510084_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52842_METHOD_510084_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510085 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510085 { static constexpr ::std::uintptr_t rva = 0x1619F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510085"; using Fn = Fn_Method_510085; };
    static ::System::Void Method_510085(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52842_METHOD_510085_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52842_METHOD_510085_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510086 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510086 { static constexpr ::std::uintptr_t rva = 0x1619EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510086"; using Fn = Fn_Method_510086; };
    static ::System::Int32 Method_510086(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52842_METHOD_510086_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52842_METHOD_510086_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52842) == 0x10, "Type_52842 size mismatch");
UNITYSDK_DIAG_POP
