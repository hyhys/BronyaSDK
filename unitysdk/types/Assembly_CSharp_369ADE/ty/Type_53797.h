#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53797_METHOD_513013_OFFSET UNITYSDK_OFFSET(0x16374170)
#define TYPE_53797_METHOD_513014_OFFSET UNITYSDK_OFFSET(0x16373F20)
#define TYPE_53797_METHOD_513015_OFFSET UNITYSDK_OFFSET(0x16373B20)

namespace offsets {
struct Type_53797_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53797u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513013 = 0x16374170u;
    static constexpr ::std::uintptr_t kRva_Method_513014 = 0x16373F20u;
    static constexpr ::std::uintptr_t kRva_Method_513015 = 0x16373B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53797_TypeDefinitionIndex = 53797u;
#pragma pack(push, 1)
class Type_53797 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513013 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513013 { static constexpr ::std::uintptr_t rva = 0x16374170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513013"; using Fn = Fn_Method_513013; };
    ::System::Void Method_513013(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53797_METHOD_513013_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53797_METHOD_513013_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513014 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513014 { static constexpr ::std::uintptr_t rva = 0x16373F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513014"; using Fn = Fn_Method_513014; };
    static ::System::Void Method_513014(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53797_METHOD_513014_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53797_METHOD_513014_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513015 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513015 { static constexpr ::std::uintptr_t rva = 0x16373B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513015"; using Fn = Fn_Method_513015; };
    static ::System::Int32 Method_513015(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53797_METHOD_513015_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53797_METHOD_513015_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53797) == 0x10, "Type_53797 size mismatch");
UNITYSDK_DIAG_POP
