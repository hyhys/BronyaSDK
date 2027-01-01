#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53435_METHOD_511911_OFFSET UNITYSDK_OFFSET(0x16299ED0)
#define TYPE_53435_METHOD_511912_OFFSET UNITYSDK_OFFSET(0x16299C80)
#define TYPE_53435_METHOD_511913_OFFSET UNITYSDK_OFFSET(0x16299880)

namespace offsets {
struct Type_53435_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53435u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511911 = 0x16299ED0u;
    static constexpr ::std::uintptr_t kRva_Method_511912 = 0x16299C80u;
    static constexpr ::std::uintptr_t kRva_Method_511913 = 0x16299880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53435_TypeDefinitionIndex = 53435u;
#pragma pack(push, 1)
class Type_53435 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511911 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511911 { static constexpr ::std::uintptr_t rva = 0x16299ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511911"; using Fn = Fn_Method_511911; };
    ::System::Void Method_511911(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53435_METHOD_511911_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53435_METHOD_511911_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511912 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511912 { static constexpr ::std::uintptr_t rva = 0x16299C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511912"; using Fn = Fn_Method_511912; };
    static ::System::Void Method_511912(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53435_METHOD_511912_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53435_METHOD_511912_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511913 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511913 { static constexpr ::std::uintptr_t rva = 0x16299880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511913"; using Fn = Fn_Method_511913; };
    static ::System::Int32 Method_511913(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53435_METHOD_511913_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53435_METHOD_511913_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53435) == 0x10, "Type_53435 size mismatch");
UNITYSDK_DIAG_POP
