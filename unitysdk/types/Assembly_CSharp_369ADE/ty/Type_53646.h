#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53646_METHOD_512544_OFFSET UNITYSDK_OFFSET(0x16331950)
#define TYPE_53646_METHOD_512545_OFFSET UNITYSDK_OFFSET(0x16331720)
#define TYPE_53646_METHOD_512546_OFFSET UNITYSDK_OFFSET(0x16331320)

namespace offsets {
struct Type_53646_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53646u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512544 = 0x16331950u;
    static constexpr ::std::uintptr_t kRva_Method_512545 = 0x16331720u;
    static constexpr ::std::uintptr_t kRva_Method_512546 = 0x16331320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53646_TypeDefinitionIndex = 53646u;
#pragma pack(push, 1)
class Type_53646 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512544 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512544 { static constexpr ::std::uintptr_t rva = 0x16331950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512544"; using Fn = Fn_Method_512544; };
    ::System::Void Method_512544(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53646_METHOD_512544_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53646_METHOD_512544_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512545 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512545 { static constexpr ::std::uintptr_t rva = 0x16331720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512545"; using Fn = Fn_Method_512545; };
    static ::System::Void Method_512545(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53646_METHOD_512545_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53646_METHOD_512545_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512546 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512546 { static constexpr ::std::uintptr_t rva = 0x16331320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512546"; using Fn = Fn_Method_512546; };
    static ::System::Int32 Method_512546(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53646_METHOD_512546_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53646_METHOD_512546_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53646) == 0x10, "Type_53646 size mismatch");
UNITYSDK_DIAG_POP
