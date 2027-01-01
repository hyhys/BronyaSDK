#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53809_METHOD_513049_OFFSET UNITYSDK_OFFSET(0x16378D30)
#define TYPE_53809_METHOD_513050_OFFSET UNITYSDK_OFFSET(0x16378B00)
#define TYPE_53809_METHOD_513051_OFFSET UNITYSDK_OFFSET(0x16378700)

namespace offsets {
struct Type_53809_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53809u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513049 = 0x16378D30u;
    static constexpr ::std::uintptr_t kRva_Method_513050 = 0x16378B00u;
    static constexpr ::std::uintptr_t kRva_Method_513051 = 0x16378700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53809_TypeDefinitionIndex = 53809u;
#pragma pack(push, 1)
class Type_53809 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513049 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513049 { static constexpr ::std::uintptr_t rva = 0x16378D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513049"; using Fn = Fn_Method_513049; };
    ::System::Void Method_513049(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53809_METHOD_513049_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53809_METHOD_513049_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513050 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513050 { static constexpr ::std::uintptr_t rva = 0x16378B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513050"; using Fn = Fn_Method_513050; };
    static ::System::Void Method_513050(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53809_METHOD_513050_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53809_METHOD_513050_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513051 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513051 { static constexpr ::std::uintptr_t rva = 0x16378700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513051"; using Fn = Fn_Method_513051; };
    static ::System::Int32 Method_513051(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53809_METHOD_513051_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53809_METHOD_513051_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53809) == 0x10, "Type_53809 size mismatch");
UNITYSDK_DIAG_POP
