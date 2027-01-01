#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53660_METHOD_512586_OFFSET UNITYSDK_OFFSET(0x16337250)
#define TYPE_53660_METHOD_512587_OFFSET UNITYSDK_OFFSET(0x16337000)
#define TYPE_53660_METHOD_512588_OFFSET UNITYSDK_OFFSET(0x16336C00)

namespace offsets {
struct Type_53660_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53660u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512586 = 0x16337250u;
    static constexpr ::std::uintptr_t kRva_Method_512587 = 0x16337000u;
    static constexpr ::std::uintptr_t kRva_Method_512588 = 0x16336C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53660_TypeDefinitionIndex = 53660u;
#pragma pack(push, 1)
class Type_53660 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512586 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512586 { static constexpr ::std::uintptr_t rva = 0x16337250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512586"; using Fn = Fn_Method_512586; };
    ::System::Void Method_512586(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53660_METHOD_512586_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53660_METHOD_512586_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512587 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512587 { static constexpr ::std::uintptr_t rva = 0x16337000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512587"; using Fn = Fn_Method_512587; };
    static ::System::Void Method_512587(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53660_METHOD_512587_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53660_METHOD_512587_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512588 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512588 { static constexpr ::std::uintptr_t rva = 0x16336C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512588"; using Fn = Fn_Method_512588; };
    static ::System::Int32 Method_512588(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53660_METHOD_512588_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53660_METHOD_512588_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53660) == 0x10, "Type_53660 size mismatch");
UNITYSDK_DIAG_POP
