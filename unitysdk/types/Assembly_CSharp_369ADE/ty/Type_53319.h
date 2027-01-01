#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53319_METHOD_511563_OFFSET UNITYSDK_OFFSET(0x1626BE10)
#define TYPE_53319_METHOD_511564_OFFSET UNITYSDK_OFFSET(0x1626BBC0)
#define TYPE_53319_METHOD_511565_OFFSET UNITYSDK_OFFSET(0x1626B7C0)

namespace offsets {
struct Type_53319_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53319u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511563 = 0x1626BE10u;
    static constexpr ::std::uintptr_t kRva_Method_511564 = 0x1626BBC0u;
    static constexpr ::std::uintptr_t kRva_Method_511565 = 0x1626B7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53319_TypeDefinitionIndex = 53319u;
#pragma pack(push, 1)
class Type_53319 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511563 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511563 { static constexpr ::std::uintptr_t rva = 0x1626BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511563"; using Fn = Fn_Method_511563; };
    ::System::Void Method_511563(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53319_METHOD_511563_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53319_METHOD_511563_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511564 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511564 { static constexpr ::std::uintptr_t rva = 0x1626BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511564"; using Fn = Fn_Method_511564; };
    static ::System::Void Method_511564(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53319_METHOD_511564_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53319_METHOD_511564_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511565 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511565 { static constexpr ::std::uintptr_t rva = 0x1626B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511565"; using Fn = Fn_Method_511565; };
    static ::System::Int32 Method_511565(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53319_METHOD_511565_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53319_METHOD_511565_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53319) == 0x10, "Type_53319 size mismatch");
UNITYSDK_DIAG_POP
