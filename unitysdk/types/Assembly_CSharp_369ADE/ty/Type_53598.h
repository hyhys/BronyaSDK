#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53598_METHOD_512400_OFFSET UNITYSDK_OFFSET(0x1631E8F0)
#define TYPE_53598_METHOD_512401_OFFSET UNITYSDK_OFFSET(0x1631E6C0)
#define TYPE_53598_METHOD_512402_OFFSET UNITYSDK_OFFSET(0x1631E2C0)

namespace offsets {
struct Type_53598_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53598u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512400 = 0x1631E8F0u;
    static constexpr ::std::uintptr_t kRva_Method_512401 = 0x1631E6C0u;
    static constexpr ::std::uintptr_t kRva_Method_512402 = 0x1631E2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53598_TypeDefinitionIndex = 53598u;
#pragma pack(push, 1)
class Type_53598 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512400 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512400 { static constexpr ::std::uintptr_t rva = 0x1631E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512400"; using Fn = Fn_Method_512400; };
    ::System::Void Method_512400(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53598_METHOD_512400_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53598_METHOD_512400_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512401 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512401 { static constexpr ::std::uintptr_t rva = 0x1631E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512401"; using Fn = Fn_Method_512401; };
    static ::System::Void Method_512401(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53598_METHOD_512401_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53598_METHOD_512401_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512402 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512402 { static constexpr ::std::uintptr_t rva = 0x1631E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512402"; using Fn = Fn_Method_512402; };
    static ::System::Int32 Method_512402(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53598_METHOD_512402_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53598_METHOD_512402_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53598) == 0x10, "Type_53598 size mismatch");
UNITYSDK_DIAG_POP
