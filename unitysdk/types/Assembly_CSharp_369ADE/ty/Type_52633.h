#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52633_METHOD_422380_OFFSET UNITYSDK_OFFSET(0x1751FC90)
#define TYPE_52633_METHOD_422381_OFFSET UNITYSDK_OFFSET(0x1751FA00)
#define TYPE_52633_METHOD_422382_OFFSET UNITYSDK_OFFSET(0x1751F5D0)

namespace offsets {
struct Type_52633_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52633u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422380 = 0x1751FC90u;
    static constexpr ::std::uintptr_t kRva_Method_422381 = 0x1751FA00u;
    static constexpr ::std::uintptr_t kRva_Method_422382 = 0x1751F5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52633_TypeDefinitionIndex = 52633u;
#pragma pack(push, 1)
class Type_52633 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422380 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422380 { static constexpr ::std::uintptr_t rva = 0x1751FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422380"; using Fn = Fn_Method_422380; };
    ::System::Void Method_422380(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52633_METHOD_422380_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52633_METHOD_422380_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422381 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422381 { static constexpr ::std::uintptr_t rva = 0x1751FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422381"; using Fn = Fn_Method_422381; };
    static ::System::Void Method_422381(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52633_METHOD_422381_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52633_METHOD_422381_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422382 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422382 { static constexpr ::std::uintptr_t rva = 0x1751F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422382"; using Fn = Fn_Method_422382; };
    static ::System::Int32 Method_422382(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52633_METHOD_422382_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52633_METHOD_422382_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52633) == 0x10, "Type_52633 size mismatch");
UNITYSDK_DIAG_POP
