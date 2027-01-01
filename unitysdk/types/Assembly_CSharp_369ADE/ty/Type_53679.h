#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53679_METHOD_512643_OFFSET UNITYSDK_OFFSET(0x1633EA70)
#define TYPE_53679_METHOD_512644_OFFSET UNITYSDK_OFFSET(0x1633E840)
#define TYPE_53679_METHOD_512645_OFFSET UNITYSDK_OFFSET(0x1633E440)

namespace offsets {
struct Type_53679_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53679u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512643 = 0x1633EA70u;
    static constexpr ::std::uintptr_t kRva_Method_512644 = 0x1633E840u;
    static constexpr ::std::uintptr_t kRva_Method_512645 = 0x1633E440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53679_TypeDefinitionIndex = 53679u;
#pragma pack(push, 1)
class Type_53679 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512643 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512643 { static constexpr ::std::uintptr_t rva = 0x1633EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512643"; using Fn = Fn_Method_512643; };
    ::System::Void Method_512643(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53679_METHOD_512643_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53679_METHOD_512643_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512644 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512644 { static constexpr ::std::uintptr_t rva = 0x1633E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512644"; using Fn = Fn_Method_512644; };
    static ::System::Void Method_512644(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53679_METHOD_512644_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53679_METHOD_512644_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512645 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512645 { static constexpr ::std::uintptr_t rva = 0x1633E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512645"; using Fn = Fn_Method_512645; };
    static ::System::Int32 Method_512645(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53679_METHOD_512645_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53679_METHOD_512645_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53679) == 0x10, "Type_53679 size mismatch");
UNITYSDK_DIAG_POP
