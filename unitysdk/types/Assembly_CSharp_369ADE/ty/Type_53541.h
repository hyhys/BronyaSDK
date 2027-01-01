#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53541_METHOD_512229_OFFSET UNITYSDK_OFFSET(0x162C40A0)
#define TYPE_53541_METHOD_512230_OFFSET UNITYSDK_OFFSET(0x162C3E70)
#define TYPE_53541_METHOD_512231_OFFSET UNITYSDK_OFFSET(0x162C3A70)

namespace offsets {
struct Type_53541_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53541u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512229 = 0x162C40A0u;
    static constexpr ::std::uintptr_t kRva_Method_512230 = 0x162C3E70u;
    static constexpr ::std::uintptr_t kRva_Method_512231 = 0x162C3A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53541_TypeDefinitionIndex = 53541u;
#pragma pack(push, 1)
class Type_53541 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512229 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512229 { static constexpr ::std::uintptr_t rva = 0x162C40A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512229"; using Fn = Fn_Method_512229; };
    ::System::Void Method_512229(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53541_METHOD_512229_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53541_METHOD_512229_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512230 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512230 { static constexpr ::std::uintptr_t rva = 0x162C3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512230"; using Fn = Fn_Method_512230; };
    static ::System::Void Method_512230(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53541_METHOD_512230_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53541_METHOD_512230_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512231 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512231 { static constexpr ::std::uintptr_t rva = 0x162C3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512231"; using Fn = Fn_Method_512231; };
    static ::System::Int32 Method_512231(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53541_METHOD_512231_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53541_METHOD_512231_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53541) == 0x10, "Type_53541 size mismatch");
UNITYSDK_DIAG_POP
