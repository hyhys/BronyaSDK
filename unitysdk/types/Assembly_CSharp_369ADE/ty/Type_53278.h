#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53278_METHOD_511440_OFFSET UNITYSDK_OFFSET(0x1625B970)
#define TYPE_53278_METHOD_511441_OFFSET UNITYSDK_OFFSET(0x1625B740)
#define TYPE_53278_METHOD_511442_OFFSET UNITYSDK_OFFSET(0x1625B340)

namespace offsets {
struct Type_53278_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53278u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511440 = 0x1625B970u;
    static constexpr ::std::uintptr_t kRva_Method_511441 = 0x1625B740u;
    static constexpr ::std::uintptr_t kRva_Method_511442 = 0x1625B340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53278_TypeDefinitionIndex = 53278u;
#pragma pack(push, 1)
class Type_53278 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511440 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511440 { static constexpr ::std::uintptr_t rva = 0x1625B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511440"; using Fn = Fn_Method_511440; };
    ::System::Void Method_511440(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53278_METHOD_511440_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53278_METHOD_511440_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511441 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511441 { static constexpr ::std::uintptr_t rva = 0x1625B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511441"; using Fn = Fn_Method_511441; };
    static ::System::Void Method_511441(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53278_METHOD_511441_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53278_METHOD_511441_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511442 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511442 { static constexpr ::std::uintptr_t rva = 0x1625B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511442"; using Fn = Fn_Method_511442; };
    static ::System::Int32 Method_511442(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53278_METHOD_511442_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53278_METHOD_511442_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53278) == 0x10, "Type_53278 size mismatch");
UNITYSDK_DIAG_POP
