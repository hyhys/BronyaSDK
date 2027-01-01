#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52699_METHOD_467799_OFFSET UNITYSDK_OFFSET(0xC7DADA0)
#define TYPE_52699_METHOD_467800_OFFSET UNITYSDK_OFFSET(0xC7DAB10)
#define TYPE_52699_METHOD_467801_OFFSET UNITYSDK_OFFSET(0xC7DA6E0)

namespace offsets {
struct Type_52699_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52699u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467799 = 0xC7DADA0u;
    static constexpr ::std::uintptr_t kRva_Method_467800 = 0xC7DAB10u;
    static constexpr ::std::uintptr_t kRva_Method_467801 = 0xC7DA6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52699_TypeDefinitionIndex = 52699u;
#pragma pack(push, 1)
class Type_52699 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467799 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467799 { static constexpr ::std::uintptr_t rva = 0xC7DADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467799"; using Fn = Fn_Method_467799; };
    ::System::Void Method_467799(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52699_METHOD_467799_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52699_METHOD_467799_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467800 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467800 { static constexpr ::std::uintptr_t rva = 0xC7DAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467800"; using Fn = Fn_Method_467800; };
    static ::System::Void Method_467800(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52699_METHOD_467800_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52699_METHOD_467800_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467801 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467801 { static constexpr ::std::uintptr_t rva = 0xC7DA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467801"; using Fn = Fn_Method_467801; };
    static ::System::Int32 Method_467801(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52699_METHOD_467801_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52699_METHOD_467801_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52699) == 0x10, "Type_52699 size mismatch");
UNITYSDK_DIAG_POP
