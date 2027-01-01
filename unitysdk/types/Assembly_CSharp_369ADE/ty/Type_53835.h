#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53835_METHOD_513127_OFFSET UNITYSDK_OFFSET(0x163831D0)
#define TYPE_53835_METHOD_513128_OFFSET UNITYSDK_OFFSET(0x16382F80)
#define TYPE_53835_METHOD_513129_OFFSET UNITYSDK_OFFSET(0x16382B80)

namespace offsets {
struct Type_53835_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53835u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513127 = 0x163831D0u;
    static constexpr ::std::uintptr_t kRva_Method_513128 = 0x16382F80u;
    static constexpr ::std::uintptr_t kRva_Method_513129 = 0x16382B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53835_TypeDefinitionIndex = 53835u;
#pragma pack(push, 1)
class Type_53835 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513127 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513127 { static constexpr ::std::uintptr_t rva = 0x163831D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513127"; using Fn = Fn_Method_513127; };
    ::System::Void Method_513127(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53835_METHOD_513127_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53835_METHOD_513127_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513128 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513128 { static constexpr ::std::uintptr_t rva = 0x16382F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513128"; using Fn = Fn_Method_513128; };
    static ::System::Void Method_513128(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53835_METHOD_513128_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53835_METHOD_513128_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513129 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513129 { static constexpr ::std::uintptr_t rva = 0x16382B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513129"; using Fn = Fn_Method_513129; };
    static ::System::Int32 Method_513129(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53835_METHOD_513129_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53835_METHOD_513129_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53835) == 0x10, "Type_53835 size mismatch");
UNITYSDK_DIAG_POP
