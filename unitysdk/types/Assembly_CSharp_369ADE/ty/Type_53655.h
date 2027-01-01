#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53655_METHOD_512571_OFFSET UNITYSDK_OFFSET(0x16335290)
#define TYPE_53655_METHOD_512572_OFFSET UNITYSDK_OFFSET(0x16335040)
#define TYPE_53655_METHOD_512573_OFFSET UNITYSDK_OFFSET(0x16334C40)

namespace offsets {
struct Type_53655_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53655u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512571 = 0x16335290u;
    static constexpr ::std::uintptr_t kRva_Method_512572 = 0x16335040u;
    static constexpr ::std::uintptr_t kRva_Method_512573 = 0x16334C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53655_TypeDefinitionIndex = 53655u;
#pragma pack(push, 1)
class Type_53655 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512571 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512571 { static constexpr ::std::uintptr_t rva = 0x16335290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512571"; using Fn = Fn_Method_512571; };
    ::System::Void Method_512571(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53655_METHOD_512571_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53655_METHOD_512571_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512572 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512572 { static constexpr ::std::uintptr_t rva = 0x16335040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512572"; using Fn = Fn_Method_512572; };
    static ::System::Void Method_512572(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53655_METHOD_512572_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53655_METHOD_512572_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512573 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512573 { static constexpr ::std::uintptr_t rva = 0x16334C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512573"; using Fn = Fn_Method_512573; };
    static ::System::Int32 Method_512573(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53655_METHOD_512573_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53655_METHOD_512573_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53655) == 0x10, "Type_53655 size mismatch");
UNITYSDK_DIAG_POP
