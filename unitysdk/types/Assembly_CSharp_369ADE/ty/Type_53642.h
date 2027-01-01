#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53642_METHOD_512532_OFFSET UNITYSDK_OFFSET(0x16330010)
#define TYPE_53642_METHOD_512533_OFFSET UNITYSDK_OFFSET(0x1632FDC0)
#define TYPE_53642_METHOD_512534_OFFSET UNITYSDK_OFFSET(0x1632F9C0)

namespace offsets {
struct Type_53642_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53642u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512532 = 0x16330010u;
    static constexpr ::std::uintptr_t kRva_Method_512533 = 0x1632FDC0u;
    static constexpr ::std::uintptr_t kRva_Method_512534 = 0x1632F9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53642_TypeDefinitionIndex = 53642u;
#pragma pack(push, 1)
class Type_53642 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512532 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512532 { static constexpr ::std::uintptr_t rva = 0x16330010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512532"; using Fn = Fn_Method_512532; };
    ::System::Void Method_512532(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53642_METHOD_512532_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53642_METHOD_512532_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512533 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512533 { static constexpr ::std::uintptr_t rva = 0x1632FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512533"; using Fn = Fn_Method_512533; };
    static ::System::Void Method_512533(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53642_METHOD_512533_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53642_METHOD_512533_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512534 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512534 { static constexpr ::std::uintptr_t rva = 0x1632F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512534"; using Fn = Fn_Method_512534; };
    static ::System::Int32 Method_512534(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53642_METHOD_512534_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53642_METHOD_512534_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53642) == 0x10, "Type_53642 size mismatch");
UNITYSDK_DIAG_POP
