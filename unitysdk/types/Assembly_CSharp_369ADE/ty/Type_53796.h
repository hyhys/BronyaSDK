#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53796_METHOD_513010_OFFSET UNITYSDK_OFFSET(0x16373B10)
#define TYPE_53796_METHOD_513011_OFFSET UNITYSDK_OFFSET(0x163738C0)
#define TYPE_53796_METHOD_513012_OFFSET UNITYSDK_OFFSET(0x163734C0)

namespace offsets {
struct Type_53796_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53796u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513010 = 0x16373B10u;
    static constexpr ::std::uintptr_t kRva_Method_513011 = 0x163738C0u;
    static constexpr ::std::uintptr_t kRva_Method_513012 = 0x163734C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53796_TypeDefinitionIndex = 53796u;
#pragma pack(push, 1)
class Type_53796 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513010 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513010 { static constexpr ::std::uintptr_t rva = 0x16373B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513010"; using Fn = Fn_Method_513010; };
    ::System::Void Method_513010(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53796_METHOD_513010_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53796_METHOD_513010_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513011 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513011 { static constexpr ::std::uintptr_t rva = 0x163738C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513011"; using Fn = Fn_Method_513011; };
    static ::System::Void Method_513011(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53796_METHOD_513011_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53796_METHOD_513011_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513012 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513012 { static constexpr ::std::uintptr_t rva = 0x163734C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513012"; using Fn = Fn_Method_513012; };
    static ::System::Int32 Method_513012(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53796_METHOD_513012_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53796_METHOD_513012_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53796) == 0x10, "Type_53796 size mismatch");
UNITYSDK_DIAG_POP
