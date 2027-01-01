#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53721_METHOD_512769_OFFSET UNITYSDK_OFFSET(0x1634F470)
#define TYPE_53721_METHOD_512770_OFFSET UNITYSDK_OFFSET(0x1634F220)
#define TYPE_53721_METHOD_512771_OFFSET UNITYSDK_OFFSET(0x1634EE20)

namespace offsets {
struct Type_53721_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53721u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512769 = 0x1634F470u;
    static constexpr ::std::uintptr_t kRva_Method_512770 = 0x1634F220u;
    static constexpr ::std::uintptr_t kRva_Method_512771 = 0x1634EE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53721_TypeDefinitionIndex = 53721u;
#pragma pack(push, 1)
class Type_53721 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512769 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512769 { static constexpr ::std::uintptr_t rva = 0x1634F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512769"; using Fn = Fn_Method_512769; };
    ::System::Void Method_512769(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53721_METHOD_512769_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53721_METHOD_512769_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512770 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512770 { static constexpr ::std::uintptr_t rva = 0x1634F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512770"; using Fn = Fn_Method_512770; };
    static ::System::Void Method_512770(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53721_METHOD_512770_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53721_METHOD_512770_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512771 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512771 { static constexpr ::std::uintptr_t rva = 0x1634EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512771"; using Fn = Fn_Method_512771; };
    static ::System::Int32 Method_512771(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53721_METHOD_512771_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53721_METHOD_512771_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53721) == 0x10, "Type_53721 size mismatch");
UNITYSDK_DIAG_POP
