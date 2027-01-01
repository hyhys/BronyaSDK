#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53864_METHOD_513214_OFFSET UNITYSDK_OFFSET(0x1638E0F0)
#define TYPE_53864_METHOD_513215_OFFSET UNITYSDK_OFFSET(0x1638DEC0)
#define TYPE_53864_METHOD_513216_OFFSET UNITYSDK_OFFSET(0x1638DAC0)

namespace offsets {
struct Type_53864_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53864u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513214 = 0x1638E0F0u;
    static constexpr ::std::uintptr_t kRva_Method_513215 = 0x1638DEC0u;
    static constexpr ::std::uintptr_t kRva_Method_513216 = 0x1638DAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53864_TypeDefinitionIndex = 53864u;
#pragma pack(push, 1)
class Type_53864 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513214 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513214 { static constexpr ::std::uintptr_t rva = 0x1638E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513214"; using Fn = Fn_Method_513214; };
    ::System::Void Method_513214(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53864_METHOD_513214_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53864_METHOD_513214_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513215 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513215 { static constexpr ::std::uintptr_t rva = 0x1638DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513215"; using Fn = Fn_Method_513215; };
    static ::System::Void Method_513215(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53864_METHOD_513215_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53864_METHOD_513215_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513216 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513216 { static constexpr ::std::uintptr_t rva = 0x1638DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513216"; using Fn = Fn_Method_513216; };
    static ::System::Int32 Method_513216(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53864_METHOD_513216_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53864_METHOD_513216_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53864) == 0x10, "Type_53864 size mismatch");
UNITYSDK_DIAG_POP
