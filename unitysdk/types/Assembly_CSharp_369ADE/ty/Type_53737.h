#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53737_METHOD_512817_OFFSET UNITYSDK_OFFSET(0x163559F0)
#define TYPE_53737_METHOD_512818_OFFSET UNITYSDK_OFFSET(0x163557A0)
#define TYPE_53737_METHOD_512819_OFFSET UNITYSDK_OFFSET(0x163553A0)

namespace offsets {
struct Type_53737_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53737u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512817 = 0x163559F0u;
    static constexpr ::std::uintptr_t kRva_Method_512818 = 0x163557A0u;
    static constexpr ::std::uintptr_t kRva_Method_512819 = 0x163553A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53737_TypeDefinitionIndex = 53737u;
#pragma pack(push, 1)
class Type_53737 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512817 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512817 { static constexpr ::std::uintptr_t rva = 0x163559F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512817"; using Fn = Fn_Method_512817; };
    ::System::Void Method_512817(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53737_METHOD_512817_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53737_METHOD_512817_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512818 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512818 { static constexpr ::std::uintptr_t rva = 0x163557A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512818"; using Fn = Fn_Method_512818; };
    static ::System::Void Method_512818(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53737_METHOD_512818_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53737_METHOD_512818_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512819 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512819 { static constexpr ::std::uintptr_t rva = 0x163553A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512819"; using Fn = Fn_Method_512819; };
    static ::System::Int32 Method_512819(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53737_METHOD_512819_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53737_METHOD_512819_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53737) == 0x10, "Type_53737 size mismatch");
UNITYSDK_DIAG_POP
