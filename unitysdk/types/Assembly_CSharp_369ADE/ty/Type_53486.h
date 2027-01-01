#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53486_METHOD_512064_OFFSET UNITYSDK_OFFSET(0x162AE330)
#define TYPE_53486_METHOD_512065_OFFSET UNITYSDK_OFFSET(0x162AE0E0)
#define TYPE_53486_METHOD_512066_OFFSET UNITYSDK_OFFSET(0x162ADCE0)

namespace offsets {
struct Type_53486_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53486u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512064 = 0x162AE330u;
    static constexpr ::std::uintptr_t kRva_Method_512065 = 0x162AE0E0u;
    static constexpr ::std::uintptr_t kRva_Method_512066 = 0x162ADCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53486_TypeDefinitionIndex = 53486u;
#pragma pack(push, 1)
class Type_53486 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512064 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512064 { static constexpr ::std::uintptr_t rva = 0x162AE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512064"; using Fn = Fn_Method_512064; };
    ::System::Void Method_512064(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53486_METHOD_512064_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53486_METHOD_512064_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512065 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512065 { static constexpr ::std::uintptr_t rva = 0x162AE0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512065"; using Fn = Fn_Method_512065; };
    static ::System::Void Method_512065(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53486_METHOD_512065_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53486_METHOD_512065_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512066 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512066 { static constexpr ::std::uintptr_t rva = 0x162ADCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512066"; using Fn = Fn_Method_512066; };
    static ::System::Int32 Method_512066(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53486_METHOD_512066_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53486_METHOD_512066_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53486) == 0x10, "Type_53486 size mismatch");
UNITYSDK_DIAG_POP
