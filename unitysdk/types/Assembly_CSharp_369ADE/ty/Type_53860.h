#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53860_METHOD_513202_OFFSET UNITYSDK_OFFSET(0x1638C7F0)
#define TYPE_53860_METHOD_513203_OFFSET UNITYSDK_OFFSET(0x1638C5C0)
#define TYPE_53860_METHOD_513204_OFFSET UNITYSDK_OFFSET(0x1638C1C0)

namespace offsets {
struct Type_53860_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53860u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513202 = 0x1638C7F0u;
    static constexpr ::std::uintptr_t kRva_Method_513203 = 0x1638C5C0u;
    static constexpr ::std::uintptr_t kRva_Method_513204 = 0x1638C1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53860_TypeDefinitionIndex = 53860u;
#pragma pack(push, 1)
class Type_53860 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513202 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513202 { static constexpr ::std::uintptr_t rva = 0x1638C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513202"; using Fn = Fn_Method_513202; };
    ::System::Void Method_513202(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53860_METHOD_513202_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53860_METHOD_513202_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513203 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513203 { static constexpr ::std::uintptr_t rva = 0x1638C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513203"; using Fn = Fn_Method_513203; };
    static ::System::Void Method_513203(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53860_METHOD_513203_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53860_METHOD_513203_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513204 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513204 { static constexpr ::std::uintptr_t rva = 0x1638C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513204"; using Fn = Fn_Method_513204; };
    static ::System::Int32 Method_513204(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53860_METHOD_513204_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53860_METHOD_513204_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53860) == 0x10, "Type_53860 size mismatch");
UNITYSDK_DIAG_POP
