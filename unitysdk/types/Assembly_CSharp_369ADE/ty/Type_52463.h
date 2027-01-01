#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52463_METHOD_404683_OFFSET UNITYSDK_OFFSET(0x161780E0)
#define TYPE_52463_METHOD_404684_OFFSET UNITYSDK_OFFSET(0x16177EB0)
#define TYPE_52463_METHOD_404685_OFFSET UNITYSDK_OFFSET(0x16177AB0)

namespace offsets {
struct Type_52463_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52463u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_404683 = 0x161780E0u;
    static constexpr ::std::uintptr_t kRva_Method_404684 = 0x16177EB0u;
    static constexpr ::std::uintptr_t kRva_Method_404685 = 0x16177AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52463_TypeDefinitionIndex = 52463u;
#pragma pack(push, 1)
class Type_52463 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_404683 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_404683 { static constexpr ::std::uintptr_t rva = 0x161780E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_404683"; using Fn = Fn_Method_404683; };
    ::System::Void Method_404683(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52463_METHOD_404683_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52463_METHOD_404683_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_404684 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_404684 { static constexpr ::std::uintptr_t rva = 0x16177EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_404684"; using Fn = Fn_Method_404684; };
    static ::System::Void Method_404684(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52463_METHOD_404684_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52463_METHOD_404684_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_404685 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_404685 { static constexpr ::std::uintptr_t rva = 0x16177AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_404685"; using Fn = Fn_Method_404685; };
    static ::System::Int32 Method_404685(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52463_METHOD_404685_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52463_METHOD_404685_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52463) == 0x10, "Type_52463 size mismatch");
UNITYSDK_DIAG_POP
