#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52999_METHOD_510600_OFFSET UNITYSDK_OFFSET(0x161EC760)
#define TYPE_52999_METHOD_510601_OFFSET UNITYSDK_OFFSET(0x161EC530)
#define TYPE_52999_METHOD_510602_OFFSET UNITYSDK_OFFSET(0x161EC130)

namespace offsets {
struct Type_52999_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52999u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510600 = 0x161EC760u;
    static constexpr ::std::uintptr_t kRva_Method_510601 = 0x161EC530u;
    static constexpr ::std::uintptr_t kRva_Method_510602 = 0x161EC130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52999_TypeDefinitionIndex = 52999u;
#pragma pack(push, 1)
class Type_52999 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510600 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510600 { static constexpr ::std::uintptr_t rva = 0x161EC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510600"; using Fn = Fn_Method_510600; };
    ::System::Void Method_510600(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52999_METHOD_510600_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52999_METHOD_510600_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510601 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510601 { static constexpr ::std::uintptr_t rva = 0x161EC530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510601"; using Fn = Fn_Method_510601; };
    static ::System::Void Method_510601(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52999_METHOD_510601_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52999_METHOD_510601_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510602 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510602 { static constexpr ::std::uintptr_t rva = 0x161EC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510602"; using Fn = Fn_Method_510602; };
    static ::System::Int32 Method_510602(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52999_METHOD_510602_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52999_METHOD_510602_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52999) == 0x10, "Type_52999 size mismatch");
UNITYSDK_DIAG_POP
