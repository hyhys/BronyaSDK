#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53301_METHOD_511509_OFFSET UNITYSDK_OFFSET(0x16264B50)
#define TYPE_53301_METHOD_511510_OFFSET UNITYSDK_OFFSET(0x16264900)
#define TYPE_53301_METHOD_511511_OFFSET UNITYSDK_OFFSET(0x16264500)

namespace offsets {
struct Type_53301_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53301u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511509 = 0x16264B50u;
    static constexpr ::std::uintptr_t kRva_Method_511510 = 0x16264900u;
    static constexpr ::std::uintptr_t kRva_Method_511511 = 0x16264500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53301_TypeDefinitionIndex = 53301u;
#pragma pack(push, 1)
class Type_53301 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511509 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511509 { static constexpr ::std::uintptr_t rva = 0x16264B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511509"; using Fn = Fn_Method_511509; };
    ::System::Void Method_511509(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53301_METHOD_511509_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53301_METHOD_511509_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511510 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511510 { static constexpr ::std::uintptr_t rva = 0x16264900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511510"; using Fn = Fn_Method_511510; };
    static ::System::Void Method_511510(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53301_METHOD_511510_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53301_METHOD_511510_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511511 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511511 { static constexpr ::std::uintptr_t rva = 0x16264500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511511"; using Fn = Fn_Method_511511; };
    static ::System::Int32 Method_511511(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53301_METHOD_511511_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53301_METHOD_511511_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53301) == 0x10, "Type_53301 size mismatch");
UNITYSDK_DIAG_POP
