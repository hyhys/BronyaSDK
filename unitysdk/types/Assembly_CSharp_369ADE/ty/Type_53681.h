#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53681_METHOD_512649_OFFSET UNITYSDK_OFFSET(0x1633F730)
#define TYPE_53681_METHOD_512650_OFFSET UNITYSDK_OFFSET(0x1633F4E0)
#define TYPE_53681_METHOD_512651_OFFSET UNITYSDK_OFFSET(0x1633F0E0)

namespace offsets {
struct Type_53681_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53681u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512649 = 0x1633F730u;
    static constexpr ::std::uintptr_t kRva_Method_512650 = 0x1633F4E0u;
    static constexpr ::std::uintptr_t kRva_Method_512651 = 0x1633F0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53681_TypeDefinitionIndex = 53681u;
#pragma pack(push, 1)
class Type_53681 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512649 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512649 { static constexpr ::std::uintptr_t rva = 0x1633F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512649"; using Fn = Fn_Method_512649; };
    ::System::Void Method_512649(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53681_METHOD_512649_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53681_METHOD_512649_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512650 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512650 { static constexpr ::std::uintptr_t rva = 0x1633F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512650"; using Fn = Fn_Method_512650; };
    static ::System::Void Method_512650(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53681_METHOD_512650_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53681_METHOD_512650_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512651 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512651 { static constexpr ::std::uintptr_t rva = 0x1633F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512651"; using Fn = Fn_Method_512651; };
    static ::System::Int32 Method_512651(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53681_METHOD_512651_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53681_METHOD_512651_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53681) == 0x10, "Type_53681 size mismatch");
UNITYSDK_DIAG_POP
