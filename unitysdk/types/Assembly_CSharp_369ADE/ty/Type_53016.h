#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53016_METHOD_510651_OFFSET UNITYSDK_OFFSET(0x161F3380)
#define TYPE_53016_METHOD_510652_OFFSET UNITYSDK_OFFSET(0x161F3130)
#define TYPE_53016_METHOD_510653_OFFSET UNITYSDK_OFFSET(0x161F2D30)

namespace offsets {
struct Type_53016_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53016u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510651 = 0x161F3380u;
    static constexpr ::std::uintptr_t kRva_Method_510652 = 0x161F3130u;
    static constexpr ::std::uintptr_t kRva_Method_510653 = 0x161F2D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53016_TypeDefinitionIndex = 53016u;
#pragma pack(push, 1)
class Type_53016 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510651 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510651 { static constexpr ::std::uintptr_t rva = 0x161F3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510651"; using Fn = Fn_Method_510651; };
    ::System::Void Method_510651(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53016_METHOD_510651_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53016_METHOD_510651_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510652 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510652 { static constexpr ::std::uintptr_t rva = 0x161F3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510652"; using Fn = Fn_Method_510652; };
    static ::System::Void Method_510652(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53016_METHOD_510652_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53016_METHOD_510652_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510653 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510653 { static constexpr ::std::uintptr_t rva = 0x161F2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510653"; using Fn = Fn_Method_510653; };
    static ::System::Int32 Method_510653(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53016_METHOD_510653_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53016_METHOD_510653_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53016) == 0x10, "Type_53016 size mismatch");
UNITYSDK_DIAG_POP
