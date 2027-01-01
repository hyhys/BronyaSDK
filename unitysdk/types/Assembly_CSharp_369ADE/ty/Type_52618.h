#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52618_METHOD_422335_OFFSET UNITYSDK_OFFSET(0xDB09170)
#define TYPE_52618_METHOD_422336_OFFSET UNITYSDK_OFFSET(0xDB08EE0)
#define TYPE_52618_METHOD_422337_OFFSET UNITYSDK_OFFSET(0xDB08AB0)

namespace offsets {
struct Type_52618_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52618u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422335 = 0xDB09170u;
    static constexpr ::std::uintptr_t kRva_Method_422336 = 0xDB08EE0u;
    static constexpr ::std::uintptr_t kRva_Method_422337 = 0xDB08AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52618_TypeDefinitionIndex = 52618u;
#pragma pack(push, 1)
class Type_52618 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422335 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422335 { static constexpr ::std::uintptr_t rva = 0xDB09170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422335"; using Fn = Fn_Method_422335; };
    ::System::Void Method_422335(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52618_METHOD_422335_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52618_METHOD_422335_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422336 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422336 { static constexpr ::std::uintptr_t rva = 0xDB08EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422336"; using Fn = Fn_Method_422336; };
    static ::System::Void Method_422336(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52618_METHOD_422336_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52618_METHOD_422336_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422337 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422337 { static constexpr ::std::uintptr_t rva = 0xDB08AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422337"; using Fn = Fn_Method_422337; };
    static ::System::Int32 Method_422337(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52618_METHOD_422337_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52618_METHOD_422337_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52618) == 0x10, "Type_52618 size mismatch");
UNITYSDK_DIAG_POP
