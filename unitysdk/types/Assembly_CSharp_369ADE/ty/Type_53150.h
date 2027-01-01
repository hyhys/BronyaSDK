#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53150_METHOD_511056_OFFSET UNITYSDK_OFFSET(0x16228E20)
#define TYPE_53150_METHOD_511057_OFFSET UNITYSDK_OFFSET(0x16228BD0)
#define TYPE_53150_METHOD_511058_OFFSET UNITYSDK_OFFSET(0x162287D0)

namespace offsets {
struct Type_53150_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53150u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511056 = 0x16228E20u;
    static constexpr ::std::uintptr_t kRva_Method_511057 = 0x16228BD0u;
    static constexpr ::std::uintptr_t kRva_Method_511058 = 0x162287D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53150_TypeDefinitionIndex = 53150u;
#pragma pack(push, 1)
class Type_53150 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511056 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511056 { static constexpr ::std::uintptr_t rva = 0x16228E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511056"; using Fn = Fn_Method_511056; };
    ::System::Void Method_511056(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53150_METHOD_511056_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53150_METHOD_511056_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511057 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511057 { static constexpr ::std::uintptr_t rva = 0x16228BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511057"; using Fn = Fn_Method_511057; };
    static ::System::Void Method_511057(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53150_METHOD_511057_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53150_METHOD_511057_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511058 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511058 { static constexpr ::std::uintptr_t rva = 0x162287D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511058"; using Fn = Fn_Method_511058; };
    static ::System::Int32 Method_511058(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53150_METHOD_511058_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53150_METHOD_511058_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53150) == 0x10, "Type_53150 size mismatch");
UNITYSDK_DIAG_POP
