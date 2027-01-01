#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53553_METHOD_512265_OFFSET UNITYSDK_OFFSET(0x162C8D20)
#define TYPE_53553_METHOD_512266_OFFSET UNITYSDK_OFFSET(0x162C8AD0)
#define TYPE_53553_METHOD_512267_OFFSET UNITYSDK_OFFSET(0x162C86D0)

namespace offsets {
struct Type_53553_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53553u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512265 = 0x162C8D20u;
    static constexpr ::std::uintptr_t kRva_Method_512266 = 0x162C8AD0u;
    static constexpr ::std::uintptr_t kRva_Method_512267 = 0x162C86D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53553_TypeDefinitionIndex = 53553u;
#pragma pack(push, 1)
class Type_53553 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512265 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512265 { static constexpr ::std::uintptr_t rva = 0x162C8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512265"; using Fn = Fn_Method_512265; };
    ::System::Void Method_512265(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53553_METHOD_512265_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53553_METHOD_512265_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512266 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512266 { static constexpr ::std::uintptr_t rva = 0x162C8AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512266"; using Fn = Fn_Method_512266; };
    static ::System::Void Method_512266(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53553_METHOD_512266_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53553_METHOD_512266_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512267 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512267 { static constexpr ::std::uintptr_t rva = 0x162C86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512267"; using Fn = Fn_Method_512267; };
    static ::System::Int32 Method_512267(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53553_METHOD_512267_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53553_METHOD_512267_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53553) == 0x10, "Type_53553 size mismatch");
UNITYSDK_DIAG_POP
