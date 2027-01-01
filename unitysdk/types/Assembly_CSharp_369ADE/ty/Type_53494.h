#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53494_METHOD_512088_OFFSET UNITYSDK_OFFSET(0x162B15F0)
#define TYPE_53494_METHOD_512089_OFFSET UNITYSDK_OFFSET(0x162B13A0)
#define TYPE_53494_METHOD_512090_OFFSET UNITYSDK_OFFSET(0x162B0FA0)

namespace offsets {
struct Type_53494_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53494u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512088 = 0x162B15F0u;
    static constexpr ::std::uintptr_t kRva_Method_512089 = 0x162B13A0u;
    static constexpr ::std::uintptr_t kRva_Method_512090 = 0x162B0FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53494_TypeDefinitionIndex = 53494u;
#pragma pack(push, 1)
class Type_53494 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512088 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512088 { static constexpr ::std::uintptr_t rva = 0x162B15F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512088"; using Fn = Fn_Method_512088; };
    ::System::Void Method_512088(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53494_METHOD_512088_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53494_METHOD_512088_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512089 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512089 { static constexpr ::std::uintptr_t rva = 0x162B13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512089"; using Fn = Fn_Method_512089; };
    static ::System::Void Method_512089(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53494_METHOD_512089_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53494_METHOD_512089_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512090 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512090 { static constexpr ::std::uintptr_t rva = 0x162B0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512090"; using Fn = Fn_Method_512090; };
    static ::System::Int32 Method_512090(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53494_METHOD_512090_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53494_METHOD_512090_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53494) == 0x10, "Type_53494 size mismatch");
UNITYSDK_DIAG_POP
