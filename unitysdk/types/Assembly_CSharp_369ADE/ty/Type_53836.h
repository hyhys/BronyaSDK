#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53836_METHOD_513130_OFFSET UNITYSDK_OFFSET(0x16383810)
#define TYPE_53836_METHOD_513131_OFFSET UNITYSDK_OFFSET(0x163835E0)
#define TYPE_53836_METHOD_513132_OFFSET UNITYSDK_OFFSET(0x163831E0)

namespace offsets {
struct Type_53836_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53836u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513130 = 0x16383810u;
    static constexpr ::std::uintptr_t kRva_Method_513131 = 0x163835E0u;
    static constexpr ::std::uintptr_t kRva_Method_513132 = 0x163831E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53836_TypeDefinitionIndex = 53836u;
#pragma pack(push, 1)
class Type_53836 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513130 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513130 { static constexpr ::std::uintptr_t rva = 0x16383810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513130"; using Fn = Fn_Method_513130; };
    ::System::Void Method_513130(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53836_METHOD_513130_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53836_METHOD_513130_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513131 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513131 { static constexpr ::std::uintptr_t rva = 0x163835E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513131"; using Fn = Fn_Method_513131; };
    static ::System::Void Method_513131(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53836_METHOD_513131_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53836_METHOD_513131_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513132 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513132 { static constexpr ::std::uintptr_t rva = 0x163831E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513132"; using Fn = Fn_Method_513132; };
    static ::System::Int32 Method_513132(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53836_METHOD_513132_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53836_METHOD_513132_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53836) == 0x10, "Type_53836 size mismatch");
UNITYSDK_DIAG_POP
