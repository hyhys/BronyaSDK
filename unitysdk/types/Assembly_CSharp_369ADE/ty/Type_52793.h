#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52793_METHOD_509937_OFFSET UNITYSDK_OFFSET(0x1618BE80)
#define TYPE_52793_METHOD_509938_OFFSET UNITYSDK_OFFSET(0x1618BC30)
#define TYPE_52793_METHOD_509939_OFFSET UNITYSDK_OFFSET(0x1618B830)

namespace offsets {
struct Type_52793_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52793u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509937 = 0x1618BE80u;
    static constexpr ::std::uintptr_t kRva_Method_509938 = 0x1618BC30u;
    static constexpr ::std::uintptr_t kRva_Method_509939 = 0x1618B830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52793_TypeDefinitionIndex = 52793u;
#pragma pack(push, 1)
class Type_52793 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509937 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509937 { static constexpr ::std::uintptr_t rva = 0x1618BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509937"; using Fn = Fn_Method_509937; };
    ::System::Void Method_509937(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52793_METHOD_509937_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52793_METHOD_509937_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509938 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509938 { static constexpr ::std::uintptr_t rva = 0x1618BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509938"; using Fn = Fn_Method_509938; };
    static ::System::Void Method_509938(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52793_METHOD_509938_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52793_METHOD_509938_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509939 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509939 { static constexpr ::std::uintptr_t rva = 0x1618B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509939"; using Fn = Fn_Method_509939; };
    static ::System::Int32 Method_509939(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52793_METHOD_509939_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52793_METHOD_509939_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52793) == 0x10, "Type_52793 size mismatch");
UNITYSDK_DIAG_POP
