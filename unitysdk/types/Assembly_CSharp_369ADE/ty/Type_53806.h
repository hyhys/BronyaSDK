#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53806_METHOD_513040_OFFSET UNITYSDK_OFFSET(0x16377A50)
#define TYPE_53806_METHOD_513041_OFFSET UNITYSDK_OFFSET(0x16377820)
#define TYPE_53806_METHOD_513042_OFFSET UNITYSDK_OFFSET(0x16377420)

namespace offsets {
struct Type_53806_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53806u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513040 = 0x16377A50u;
    static constexpr ::std::uintptr_t kRva_Method_513041 = 0x16377820u;
    static constexpr ::std::uintptr_t kRva_Method_513042 = 0x16377420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53806_TypeDefinitionIndex = 53806u;
#pragma pack(push, 1)
class Type_53806 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513040 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513040 { static constexpr ::std::uintptr_t rva = 0x16377A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513040"; using Fn = Fn_Method_513040; };
    ::System::Void Method_513040(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53806_METHOD_513040_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53806_METHOD_513040_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513041 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513041 { static constexpr ::std::uintptr_t rva = 0x16377820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513041"; using Fn = Fn_Method_513041; };
    static ::System::Void Method_513041(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53806_METHOD_513041_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53806_METHOD_513041_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513042 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513042 { static constexpr ::std::uintptr_t rva = 0x16377420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513042"; using Fn = Fn_Method_513042; };
    static ::System::Int32 Method_513042(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53806_METHOD_513042_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53806_METHOD_513042_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53806) == 0x10, "Type_53806 size mismatch");
UNITYSDK_DIAG_POP
