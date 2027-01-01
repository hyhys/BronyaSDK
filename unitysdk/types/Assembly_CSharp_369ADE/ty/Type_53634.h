#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53634_METHOD_512508_OFFSET UNITYSDK_OFFSET(0x1632CD50)
#define TYPE_53634_METHOD_512509_OFFSET UNITYSDK_OFFSET(0x1632CB20)
#define TYPE_53634_METHOD_512510_OFFSET UNITYSDK_OFFSET(0x1632C720)

namespace offsets {
struct Type_53634_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53634u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512508 = 0x1632CD50u;
    static constexpr ::std::uintptr_t kRva_Method_512509 = 0x1632CB20u;
    static constexpr ::std::uintptr_t kRva_Method_512510 = 0x1632C720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53634_TypeDefinitionIndex = 53634u;
#pragma pack(push, 1)
class Type_53634 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512508 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512508 { static constexpr ::std::uintptr_t rva = 0x1632CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512508"; using Fn = Fn_Method_512508; };
    ::System::Void Method_512508(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53634_METHOD_512508_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53634_METHOD_512508_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512509 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512509 { static constexpr ::std::uintptr_t rva = 0x1632CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512509"; using Fn = Fn_Method_512509; };
    static ::System::Void Method_512509(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53634_METHOD_512509_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53634_METHOD_512509_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512510 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512510 { static constexpr ::std::uintptr_t rva = 0x1632C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512510"; using Fn = Fn_Method_512510; };
    static ::System::Int32 Method_512510(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53634_METHOD_512510_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53634_METHOD_512510_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53634) == 0x10, "Type_53634 size mismatch");
UNITYSDK_DIAG_POP
