#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52696_METHOD_467790_OFFSET UNITYSDK_OFFSET(0xC9A4BD0)
#define TYPE_52696_METHOD_467791_OFFSET UNITYSDK_OFFSET(0xC9A4940)
#define TYPE_52696_METHOD_467792_OFFSET UNITYSDK_OFFSET(0xC9A4510)

namespace offsets {
struct Type_52696_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52696u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467790 = 0xC9A4BD0u;
    static constexpr ::std::uintptr_t kRva_Method_467791 = 0xC9A4940u;
    static constexpr ::std::uintptr_t kRva_Method_467792 = 0xC9A4510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52696_TypeDefinitionIndex = 52696u;
#pragma pack(push, 1)
class Type_52696 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467790 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467790 { static constexpr ::std::uintptr_t rva = 0xC9A4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467790"; using Fn = Fn_Method_467790; };
    ::System::Void Method_467790(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52696_METHOD_467790_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52696_METHOD_467790_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467791 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467791 { static constexpr ::std::uintptr_t rva = 0xC9A4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467791"; using Fn = Fn_Method_467791; };
    static ::System::Void Method_467791(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52696_METHOD_467791_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52696_METHOD_467791_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467792 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467792 { static constexpr ::std::uintptr_t rva = 0xC9A4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467792"; using Fn = Fn_Method_467792; };
    static ::System::Int32 Method_467792(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52696_METHOD_467792_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52696_METHOD_467792_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52696) == 0x10, "Type_52696 size mismatch");
UNITYSDK_DIAG_POP
