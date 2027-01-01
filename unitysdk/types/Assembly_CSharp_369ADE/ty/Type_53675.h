#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53675_METHOD_512631_OFFSET UNITYSDK_OFFSET(0x1633D150)
#define TYPE_53675_METHOD_512632_OFFSET UNITYSDK_OFFSET(0x1633CF20)
#define TYPE_53675_METHOD_512633_OFFSET UNITYSDK_OFFSET(0x1633CB20)

namespace offsets {
struct Type_53675_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53675u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512631 = 0x1633D150u;
    static constexpr ::std::uintptr_t kRva_Method_512632 = 0x1633CF20u;
    static constexpr ::std::uintptr_t kRva_Method_512633 = 0x1633CB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53675_TypeDefinitionIndex = 53675u;
#pragma pack(push, 1)
class Type_53675 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512631 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512631 { static constexpr ::std::uintptr_t rva = 0x1633D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512631"; using Fn = Fn_Method_512631; };
    ::System::Void Method_512631(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53675_METHOD_512631_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53675_METHOD_512631_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512632 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512632 { static constexpr ::std::uintptr_t rva = 0x1633CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512632"; using Fn = Fn_Method_512632; };
    static ::System::Void Method_512632(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53675_METHOD_512632_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53675_METHOD_512632_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512633 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512633 { static constexpr ::std::uintptr_t rva = 0x1633CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512633"; using Fn = Fn_Method_512633; };
    static ::System::Int32 Method_512633(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53675_METHOD_512633_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53675_METHOD_512633_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53675) == 0x10, "Type_53675 size mismatch");
UNITYSDK_DIAG_POP
