#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53834_METHOD_513124_OFFSET UNITYSDK_OFFSET(0x16382B70)
#define TYPE_53834_METHOD_513125_OFFSET UNITYSDK_OFFSET(0x16382920)
#define TYPE_53834_METHOD_513126_OFFSET UNITYSDK_OFFSET(0x16382520)

namespace offsets {
struct Type_53834_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53834u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513124 = 0x16382B70u;
    static constexpr ::std::uintptr_t kRva_Method_513125 = 0x16382920u;
    static constexpr ::std::uintptr_t kRva_Method_513126 = 0x16382520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53834_TypeDefinitionIndex = 53834u;
#pragma pack(push, 1)
class Type_53834 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513124 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513124 { static constexpr ::std::uintptr_t rva = 0x16382B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513124"; using Fn = Fn_Method_513124; };
    ::System::Void Method_513124(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53834_METHOD_513124_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53834_METHOD_513124_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513125 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513125 { static constexpr ::std::uintptr_t rva = 0x16382920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513125"; using Fn = Fn_Method_513125; };
    static ::System::Void Method_513125(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53834_METHOD_513125_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53834_METHOD_513125_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513126 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513126 { static constexpr ::std::uintptr_t rva = 0x16382520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513126"; using Fn = Fn_Method_513126; };
    static ::System::Int32 Method_513126(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53834_METHOD_513126_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53834_METHOD_513126_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53834) == 0x10, "Type_53834 size mismatch");
UNITYSDK_DIAG_POP
