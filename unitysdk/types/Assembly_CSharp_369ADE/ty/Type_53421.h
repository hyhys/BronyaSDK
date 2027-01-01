#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53421_METHOD_511869_OFFSET UNITYSDK_OFFSET(0x16294630)
#define TYPE_53421_METHOD_511870_OFFSET UNITYSDK_OFFSET(0x162943E0)
#define TYPE_53421_METHOD_511871_OFFSET UNITYSDK_OFFSET(0x16293FE0)

namespace offsets {
struct Type_53421_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53421u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511869 = 0x16294630u;
    static constexpr ::std::uintptr_t kRva_Method_511870 = 0x162943E0u;
    static constexpr ::std::uintptr_t kRva_Method_511871 = 0x16293FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53421_TypeDefinitionIndex = 53421u;
#pragma pack(push, 1)
class Type_53421 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511869 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511869 { static constexpr ::std::uintptr_t rva = 0x16294630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511869"; using Fn = Fn_Method_511869; };
    ::System::Void Method_511869(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53421_METHOD_511869_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53421_METHOD_511869_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511870 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511870 { static constexpr ::std::uintptr_t rva = 0x162943E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511870"; using Fn = Fn_Method_511870; };
    static ::System::Void Method_511870(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53421_METHOD_511870_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53421_METHOD_511870_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511871 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511871 { static constexpr ::std::uintptr_t rva = 0x16293FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511871"; using Fn = Fn_Method_511871; };
    static ::System::Int32 Method_511871(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53421_METHOD_511871_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53421_METHOD_511871_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53421) == 0x10, "Type_53421 size mismatch");
UNITYSDK_DIAG_POP
