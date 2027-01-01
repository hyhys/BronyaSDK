#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53506_METHOD_512124_OFFSET UNITYSDK_OFFSET(0x162B61C0)
#define TYPE_53506_METHOD_512125_OFFSET UNITYSDK_OFFSET(0x162B5F70)
#define TYPE_53506_METHOD_512126_OFFSET UNITYSDK_OFFSET(0x162B5B70)

namespace offsets {
struct Type_53506_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53506u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512124 = 0x162B61C0u;
    static constexpr ::std::uintptr_t kRva_Method_512125 = 0x162B5F70u;
    static constexpr ::std::uintptr_t kRva_Method_512126 = 0x162B5B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53506_TypeDefinitionIndex = 53506u;
#pragma pack(push, 1)
class Type_53506 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512124 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512124 { static constexpr ::std::uintptr_t rva = 0x162B61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512124"; using Fn = Fn_Method_512124; };
    ::System::Void Method_512124(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53506_METHOD_512124_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53506_METHOD_512124_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512125 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512125 { static constexpr ::std::uintptr_t rva = 0x162B5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512125"; using Fn = Fn_Method_512125; };
    static ::System::Void Method_512125(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53506_METHOD_512125_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53506_METHOD_512125_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512126 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512126 { static constexpr ::std::uintptr_t rva = 0x162B5B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512126"; using Fn = Fn_Method_512126; };
    static ::System::Int32 Method_512126(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53506_METHOD_512126_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53506_METHOD_512126_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53506) == 0x10, "Type_53506 size mismatch");
UNITYSDK_DIAG_POP
