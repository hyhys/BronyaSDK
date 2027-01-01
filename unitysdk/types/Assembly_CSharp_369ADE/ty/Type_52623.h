#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52623_METHOD_422350_OFFSET UNITYSDK_OFFSET(0xCF25C90)
#define TYPE_52623_METHOD_422351_OFFSET UNITYSDK_OFFSET(0xCF25A00)
#define TYPE_52623_METHOD_422352_OFFSET UNITYSDK_OFFSET(0xCF255D0)

namespace offsets {
struct Type_52623_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52623u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422350 = 0xCF25C90u;
    static constexpr ::std::uintptr_t kRva_Method_422351 = 0xCF25A00u;
    static constexpr ::std::uintptr_t kRva_Method_422352 = 0xCF255D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52623_TypeDefinitionIndex = 52623u;
#pragma pack(push, 1)
class Type_52623 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422350 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422350 { static constexpr ::std::uintptr_t rva = 0xCF25C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422350"; using Fn = Fn_Method_422350; };
    ::System::Void Method_422350(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52623_METHOD_422350_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52623_METHOD_422350_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422351 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422351 { static constexpr ::std::uintptr_t rva = 0xCF25A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422351"; using Fn = Fn_Method_422351; };
    static ::System::Void Method_422351(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52623_METHOD_422351_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52623_METHOD_422351_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422352 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422352 { static constexpr ::std::uintptr_t rva = 0xCF255D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422352"; using Fn = Fn_Method_422352; };
    static ::System::Int32 Method_422352(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52623_METHOD_422352_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52623_METHOD_422352_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52623) == 0x10, "Type_52623 size mismatch");
UNITYSDK_DIAG_POP
