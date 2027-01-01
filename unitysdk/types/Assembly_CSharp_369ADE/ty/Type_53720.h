#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53720_METHOD_512766_OFFSET UNITYSDK_OFFSET(0x1634EE10)
#define TYPE_53720_METHOD_512767_OFFSET UNITYSDK_OFFSET(0x1634EBC0)
#define TYPE_53720_METHOD_512768_OFFSET UNITYSDK_OFFSET(0x1634E7C0)

namespace offsets {
struct Type_53720_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53720u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512766 = 0x1634EE10u;
    static constexpr ::std::uintptr_t kRva_Method_512767 = 0x1634EBC0u;
    static constexpr ::std::uintptr_t kRva_Method_512768 = 0x1634E7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53720_TypeDefinitionIndex = 53720u;
#pragma pack(push, 1)
class Type_53720 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512766 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512766 { static constexpr ::std::uintptr_t rva = 0x1634EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512766"; using Fn = Fn_Method_512766; };
    ::System::Void Method_512766(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53720_METHOD_512766_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53720_METHOD_512766_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512767 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512767 { static constexpr ::std::uintptr_t rva = 0x1634EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512767"; using Fn = Fn_Method_512767; };
    static ::System::Void Method_512767(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53720_METHOD_512767_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53720_METHOD_512767_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512768 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512768 { static constexpr ::std::uintptr_t rva = 0x1634E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512768"; using Fn = Fn_Method_512768; };
    static ::System::Int32 Method_512768(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53720_METHOD_512768_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53720_METHOD_512768_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53720) == 0x10, "Type_53720 size mismatch");
UNITYSDK_DIAG_POP
