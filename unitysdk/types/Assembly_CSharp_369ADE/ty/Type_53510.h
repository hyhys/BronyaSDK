#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53510_METHOD_512136_OFFSET UNITYSDK_OFFSET(0x162B7B40)
#define TYPE_53510_METHOD_512137_OFFSET UNITYSDK_OFFSET(0x162B78F0)
#define TYPE_53510_METHOD_512138_OFFSET UNITYSDK_OFFSET(0x162B74F0)

namespace offsets {
struct Type_53510_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53510u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512136 = 0x162B7B40u;
    static constexpr ::std::uintptr_t kRva_Method_512137 = 0x162B78F0u;
    static constexpr ::std::uintptr_t kRva_Method_512138 = 0x162B74F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53510_TypeDefinitionIndex = 53510u;
#pragma pack(push, 1)
class Type_53510 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512136 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512136 { static constexpr ::std::uintptr_t rva = 0x162B7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512136"; using Fn = Fn_Method_512136; };
    ::System::Void Method_512136(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53510_METHOD_512136_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53510_METHOD_512136_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512137 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512137 { static constexpr ::std::uintptr_t rva = 0x162B78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512137"; using Fn = Fn_Method_512137; };
    static ::System::Void Method_512137(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53510_METHOD_512137_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53510_METHOD_512137_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512138 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512138 { static constexpr ::std::uintptr_t rva = 0x162B74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512138"; using Fn = Fn_Method_512138; };
    static ::System::Int32 Method_512138(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53510_METHOD_512138_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53510_METHOD_512138_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53510) == 0x10, "Type_53510 size mismatch");
UNITYSDK_DIAG_POP
