#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53047_METHOD_510744_OFFSET UNITYSDK_OFFSET(0x161FF820)
#define TYPE_53047_METHOD_510745_OFFSET UNITYSDK_OFFSET(0x161FF5D0)
#define TYPE_53047_METHOD_510746_OFFSET UNITYSDK_OFFSET(0x161FF1D0)

namespace offsets {
struct Type_53047_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53047u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510744 = 0x161FF820u;
    static constexpr ::std::uintptr_t kRva_Method_510745 = 0x161FF5D0u;
    static constexpr ::std::uintptr_t kRva_Method_510746 = 0x161FF1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53047_TypeDefinitionIndex = 53047u;
#pragma pack(push, 1)
class Type_53047 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510744 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510744 { static constexpr ::std::uintptr_t rva = 0x161FF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510744"; using Fn = Fn_Method_510744; };
    ::System::Void Method_510744(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53047_METHOD_510744_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53047_METHOD_510744_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510745 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510745 { static constexpr ::std::uintptr_t rva = 0x161FF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510745"; using Fn = Fn_Method_510745; };
    static ::System::Void Method_510745(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53047_METHOD_510745_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53047_METHOD_510745_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510746 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510746 { static constexpr ::std::uintptr_t rva = 0x161FF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510746"; using Fn = Fn_Method_510746; };
    static ::System::Int32 Method_510746(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53047_METHOD_510746_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53047_METHOD_510746_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53047) == 0x10, "Type_53047 size mismatch");
UNITYSDK_DIAG_POP
