#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53442_METHOD_511932_OFFSET UNITYSDK_OFFSET(0x1629CB50)
#define TYPE_53442_METHOD_511933_OFFSET UNITYSDK_OFFSET(0x1629C900)
#define TYPE_53442_METHOD_511934_OFFSET UNITYSDK_OFFSET(0x1629C500)

namespace offsets {
struct Type_53442_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53442u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511932 = 0x1629CB50u;
    static constexpr ::std::uintptr_t kRva_Method_511933 = 0x1629C900u;
    static constexpr ::std::uintptr_t kRva_Method_511934 = 0x1629C500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53442_TypeDefinitionIndex = 53442u;
#pragma pack(push, 1)
class Type_53442 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511932 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511932 { static constexpr ::std::uintptr_t rva = 0x1629CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511932"; using Fn = Fn_Method_511932; };
    ::System::Void Method_511932(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53442_METHOD_511932_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53442_METHOD_511932_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511933 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511933 { static constexpr ::std::uintptr_t rva = 0x1629C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511933"; using Fn = Fn_Method_511933; };
    static ::System::Void Method_511933(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53442_METHOD_511933_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53442_METHOD_511933_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511934 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511934 { static constexpr ::std::uintptr_t rva = 0x1629C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511934"; using Fn = Fn_Method_511934; };
    static ::System::Int32 Method_511934(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53442_METHOD_511934_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53442_METHOD_511934_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53442) == 0x10, "Type_53442 size mismatch");
UNITYSDK_DIAG_POP
