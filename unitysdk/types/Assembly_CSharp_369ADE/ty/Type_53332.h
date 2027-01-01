#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53332_METHOD_511602_OFFSET UNITYSDK_OFFSET(0x16271090)
#define TYPE_53332_METHOD_511603_OFFSET UNITYSDK_OFFSET(0x16270E60)
#define TYPE_53332_METHOD_511604_OFFSET UNITYSDK_OFFSET(0x16270A60)

namespace offsets {
struct Type_53332_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53332u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511602 = 0x16271090u;
    static constexpr ::std::uintptr_t kRva_Method_511603 = 0x16270E60u;
    static constexpr ::std::uintptr_t kRva_Method_511604 = 0x16270A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53332_TypeDefinitionIndex = 53332u;
#pragma pack(push, 1)
class Type_53332 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511602 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511602 { static constexpr ::std::uintptr_t rva = 0x16271090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511602"; using Fn = Fn_Method_511602; };
    ::System::Void Method_511602(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53332_METHOD_511602_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53332_METHOD_511602_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511603 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511603 { static constexpr ::std::uintptr_t rva = 0x16270E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511603"; using Fn = Fn_Method_511603; };
    static ::System::Void Method_511603(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53332_METHOD_511603_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53332_METHOD_511603_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511604 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511604 { static constexpr ::std::uintptr_t rva = 0x16270A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511604"; using Fn = Fn_Method_511604; };
    static ::System::Int32 Method_511604(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53332_METHOD_511604_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53332_METHOD_511604_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53332) == 0x10, "Type_53332 size mismatch");
UNITYSDK_DIAG_POP
