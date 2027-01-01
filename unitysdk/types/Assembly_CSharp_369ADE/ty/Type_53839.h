#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53839_METHOD_513139_OFFSET UNITYSDK_OFFSET(0x16384AD0)
#define TYPE_53839_METHOD_513140_OFFSET UNITYSDK_OFFSET(0x163848A0)
#define TYPE_53839_METHOD_513141_OFFSET UNITYSDK_OFFSET(0x163844A0)

namespace offsets {
struct Type_53839_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53839u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513139 = 0x16384AD0u;
    static constexpr ::std::uintptr_t kRva_Method_513140 = 0x163848A0u;
    static constexpr ::std::uintptr_t kRva_Method_513141 = 0x163844A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53839_TypeDefinitionIndex = 53839u;
#pragma pack(push, 1)
class Type_53839 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513139 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513139 { static constexpr ::std::uintptr_t rva = 0x16384AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513139"; using Fn = Fn_Method_513139; };
    ::System::Void Method_513139(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53839_METHOD_513139_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53839_METHOD_513139_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513140 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513140 { static constexpr ::std::uintptr_t rva = 0x163848A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513140"; using Fn = Fn_Method_513140; };
    static ::System::Void Method_513140(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53839_METHOD_513140_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53839_METHOD_513140_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513141 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513141 { static constexpr ::std::uintptr_t rva = 0x163844A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513141"; using Fn = Fn_Method_513141; };
    static ::System::Int32 Method_513141(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53839_METHOD_513141_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53839_METHOD_513141_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53839) == 0x10, "Type_53839 size mismatch");
UNITYSDK_DIAG_POP
