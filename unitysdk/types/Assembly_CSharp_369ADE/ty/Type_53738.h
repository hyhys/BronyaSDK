#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53738_METHOD_512820_OFFSET UNITYSDK_OFFSET(0x16356050)
#define TYPE_53738_METHOD_512821_OFFSET UNITYSDK_OFFSET(0x16355E00)
#define TYPE_53738_METHOD_512822_OFFSET UNITYSDK_OFFSET(0x16355A00)

namespace offsets {
struct Type_53738_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53738u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512820 = 0x16356050u;
    static constexpr ::std::uintptr_t kRva_Method_512821 = 0x16355E00u;
    static constexpr ::std::uintptr_t kRva_Method_512822 = 0x16355A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53738_TypeDefinitionIndex = 53738u;
#pragma pack(push, 1)
class Type_53738 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512820 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512820 { static constexpr ::std::uintptr_t rva = 0x16356050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512820"; using Fn = Fn_Method_512820; };
    ::System::Void Method_512820(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53738_METHOD_512820_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53738_METHOD_512820_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512821 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512821 { static constexpr ::std::uintptr_t rva = 0x16355E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512821"; using Fn = Fn_Method_512821; };
    static ::System::Void Method_512821(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53738_METHOD_512821_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53738_METHOD_512821_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512822 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512822 { static constexpr ::std::uintptr_t rva = 0x16355A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512822"; using Fn = Fn_Method_512822; };
    static ::System::Int32 Method_512822(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53738_METHOD_512822_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53738_METHOD_512822_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53738) == 0x10, "Type_53738 size mismatch");
UNITYSDK_DIAG_POP
