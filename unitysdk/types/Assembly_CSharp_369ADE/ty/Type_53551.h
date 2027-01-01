#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53551_METHOD_512259_OFFSET UNITYSDK_OFFSET(0x162C8060)
#define TYPE_53551_METHOD_512260_OFFSET UNITYSDK_OFFSET(0x162C7E10)
#define TYPE_53551_METHOD_512261_OFFSET UNITYSDK_OFFSET(0x162C7A10)

namespace offsets {
struct Type_53551_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53551u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512259 = 0x162C8060u;
    static constexpr ::std::uintptr_t kRva_Method_512260 = 0x162C7E10u;
    static constexpr ::std::uintptr_t kRva_Method_512261 = 0x162C7A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53551_TypeDefinitionIndex = 53551u;
#pragma pack(push, 1)
class Type_53551 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512259 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512259 { static constexpr ::std::uintptr_t rva = 0x162C8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512259"; using Fn = Fn_Method_512259; };
    ::System::Void Method_512259(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53551_METHOD_512259_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53551_METHOD_512259_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512260 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512260 { static constexpr ::std::uintptr_t rva = 0x162C7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512260"; using Fn = Fn_Method_512260; };
    static ::System::Void Method_512260(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53551_METHOD_512260_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53551_METHOD_512260_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512261 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512261 { static constexpr ::std::uintptr_t rva = 0x162C7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512261"; using Fn = Fn_Method_512261; };
    static ::System::Int32 Method_512261(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53551_METHOD_512261_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53551_METHOD_512261_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53551) == 0x10, "Type_53551 size mismatch");
UNITYSDK_DIAG_POP
