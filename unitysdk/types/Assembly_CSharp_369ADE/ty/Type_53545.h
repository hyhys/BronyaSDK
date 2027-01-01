#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53545_METHOD_512241_OFFSET UNITYSDK_OFFSET(0x162C5A20)
#define TYPE_53545_METHOD_512242_OFFSET UNITYSDK_OFFSET(0x162C57D0)
#define TYPE_53545_METHOD_512243_OFFSET UNITYSDK_OFFSET(0x162C53D0)

namespace offsets {
struct Type_53545_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53545u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512241 = 0x162C5A20u;
    static constexpr ::std::uintptr_t kRva_Method_512242 = 0x162C57D0u;
    static constexpr ::std::uintptr_t kRva_Method_512243 = 0x162C53D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53545_TypeDefinitionIndex = 53545u;
#pragma pack(push, 1)
class Type_53545 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512241 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512241 { static constexpr ::std::uintptr_t rva = 0x162C5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512241"; using Fn = Fn_Method_512241; };
    ::System::Void Method_512241(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53545_METHOD_512241_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53545_METHOD_512241_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512242 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512242 { static constexpr ::std::uintptr_t rva = 0x162C57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512242"; using Fn = Fn_Method_512242; };
    static ::System::Void Method_512242(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53545_METHOD_512242_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53545_METHOD_512242_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512243 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512243 { static constexpr ::std::uintptr_t rva = 0x162C53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512243"; using Fn = Fn_Method_512243; };
    static ::System::Int32 Method_512243(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53545_METHOD_512243_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53545_METHOD_512243_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53545) == 0x10, "Type_53545 size mismatch");
UNITYSDK_DIAG_POP
