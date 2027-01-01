#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52630_METHOD_422371_OFFSET UNITYSDK_OFFSET(0xCF043A0)
#define TYPE_52630_METHOD_422372_OFFSET UNITYSDK_OFFSET(0xCF04110)
#define TYPE_52630_METHOD_422373_OFFSET UNITYSDK_OFFSET(0xCF03CE0)

namespace offsets {
struct Type_52630_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52630u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422371 = 0xCF043A0u;
    static constexpr ::std::uintptr_t kRva_Method_422372 = 0xCF04110u;
    static constexpr ::std::uintptr_t kRva_Method_422373 = 0xCF03CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52630_TypeDefinitionIndex = 52630u;
#pragma pack(push, 1)
class Type_52630 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422371 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422371 { static constexpr ::std::uintptr_t rva = 0xCF043A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422371"; using Fn = Fn_Method_422371; };
    ::System::Void Method_422371(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52630_METHOD_422371_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52630_METHOD_422371_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422372 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422372 { static constexpr ::std::uintptr_t rva = 0xCF04110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422372"; using Fn = Fn_Method_422372; };
    static ::System::Void Method_422372(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52630_METHOD_422372_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52630_METHOD_422372_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422373 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422373 { static constexpr ::std::uintptr_t rva = 0xCF03CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422373"; using Fn = Fn_Method_422373; };
    static ::System::Int32 Method_422373(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52630_METHOD_422373_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52630_METHOD_422373_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52630) == 0x10, "Type_52630 size mismatch");
UNITYSDK_DIAG_POP
