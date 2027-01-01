#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53626_METHOD_512484_OFFSET UNITYSDK_OFFSET(0x16329AB0)
#define TYPE_53626_METHOD_512485_OFFSET UNITYSDK_OFFSET(0x16329860)
#define TYPE_53626_METHOD_512486_OFFSET UNITYSDK_OFFSET(0x16329460)

namespace offsets {
struct Type_53626_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53626u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512484 = 0x16329AB0u;
    static constexpr ::std::uintptr_t kRva_Method_512485 = 0x16329860u;
    static constexpr ::std::uintptr_t kRva_Method_512486 = 0x16329460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53626_TypeDefinitionIndex = 53626u;
#pragma pack(push, 1)
class Type_53626 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512484 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512484 { static constexpr ::std::uintptr_t rva = 0x16329AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512484"; using Fn = Fn_Method_512484; };
    ::System::Void Method_512484(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53626_METHOD_512484_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53626_METHOD_512484_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512485 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512485 { static constexpr ::std::uintptr_t rva = 0x16329860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512485"; using Fn = Fn_Method_512485; };
    static ::System::Void Method_512485(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53626_METHOD_512485_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53626_METHOD_512485_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512486 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512486 { static constexpr ::std::uintptr_t rva = 0x16329460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512486"; using Fn = Fn_Method_512486; };
    static ::System::Int32 Method_512486(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53626_METHOD_512486_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53626_METHOD_512486_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53626) == 0x10, "Type_53626 size mismatch");
UNITYSDK_DIAG_POP
