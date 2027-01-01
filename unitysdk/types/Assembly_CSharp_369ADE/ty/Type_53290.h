#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53290_METHOD_511476_OFFSET UNITYSDK_OFFSET(0x16260550)
#define TYPE_53290_METHOD_511477_OFFSET UNITYSDK_OFFSET(0x16260300)
#define TYPE_53290_METHOD_511478_OFFSET UNITYSDK_OFFSET(0x1625FF00)

namespace offsets {
struct Type_53290_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53290u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511476 = 0x16260550u;
    static constexpr ::std::uintptr_t kRva_Method_511477 = 0x16260300u;
    static constexpr ::std::uintptr_t kRva_Method_511478 = 0x1625FF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53290_TypeDefinitionIndex = 53290u;
#pragma pack(push, 1)
class Type_53290 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511476 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511476 { static constexpr ::std::uintptr_t rva = 0x16260550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511476"; using Fn = Fn_Method_511476; };
    ::System::Void Method_511476(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53290_METHOD_511476_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53290_METHOD_511476_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511477 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511477 { static constexpr ::std::uintptr_t rva = 0x16260300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511477"; using Fn = Fn_Method_511477; };
    static ::System::Void Method_511477(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53290_METHOD_511477_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53290_METHOD_511477_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511478 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511478 { static constexpr ::std::uintptr_t rva = 0x1625FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511478"; using Fn = Fn_Method_511478; };
    static ::System::Int32 Method_511478(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53290_METHOD_511478_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53290_METHOD_511478_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53290) == 0x10, "Type_53290 size mismatch");
UNITYSDK_DIAG_POP
