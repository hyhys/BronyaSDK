#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53306_METHOD_511524_OFFSET UNITYSDK_OFFSET(0x16266B30)
#define TYPE_53306_METHOD_511525_OFFSET UNITYSDK_OFFSET(0x162668E0)
#define TYPE_53306_METHOD_511526_OFFSET UNITYSDK_OFFSET(0x162664E0)

namespace offsets {
struct Type_53306_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53306u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511524 = 0x16266B30u;
    static constexpr ::std::uintptr_t kRva_Method_511525 = 0x162668E0u;
    static constexpr ::std::uintptr_t kRva_Method_511526 = 0x162664E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53306_TypeDefinitionIndex = 53306u;
#pragma pack(push, 1)
class Type_53306 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511524 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511524 { static constexpr ::std::uintptr_t rva = 0x16266B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511524"; using Fn = Fn_Method_511524; };
    ::System::Void Method_511524(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53306_METHOD_511524_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53306_METHOD_511524_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511525 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511525 { static constexpr ::std::uintptr_t rva = 0x162668E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511525"; using Fn = Fn_Method_511525; };
    static ::System::Void Method_511525(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53306_METHOD_511525_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53306_METHOD_511525_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511526 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511526 { static constexpr ::std::uintptr_t rva = 0x162664E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511526"; using Fn = Fn_Method_511526; };
    static ::System::Int32 Method_511526(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53306_METHOD_511526_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53306_METHOD_511526_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53306) == 0x10, "Type_53306 size mismatch");
UNITYSDK_DIAG_POP
