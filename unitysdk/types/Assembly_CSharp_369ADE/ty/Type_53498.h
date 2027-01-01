#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53498_METHOD_512100_OFFSET UNITYSDK_OFFSET(0x162B2F30)
#define TYPE_53498_METHOD_512101_OFFSET UNITYSDK_OFFSET(0x162B2CE0)
#define TYPE_53498_METHOD_512102_OFFSET UNITYSDK_OFFSET(0x162B28E0)

namespace offsets {
struct Type_53498_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53498u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512100 = 0x162B2F30u;
    static constexpr ::std::uintptr_t kRva_Method_512101 = 0x162B2CE0u;
    static constexpr ::std::uintptr_t kRva_Method_512102 = 0x162B28E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53498_TypeDefinitionIndex = 53498u;
#pragma pack(push, 1)
class Type_53498 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512100 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512100 { static constexpr ::std::uintptr_t rva = 0x162B2F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512100"; using Fn = Fn_Method_512100; };
    ::System::Void Method_512100(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53498_METHOD_512100_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53498_METHOD_512100_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512101 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512101 { static constexpr ::std::uintptr_t rva = 0x162B2CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512101"; using Fn = Fn_Method_512101; };
    static ::System::Void Method_512101(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53498_METHOD_512101_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53498_METHOD_512101_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512102 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512102 { static constexpr ::std::uintptr_t rva = 0x162B28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512102"; using Fn = Fn_Method_512102; };
    static ::System::Int32 Method_512102(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53498_METHOD_512102_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53498_METHOD_512102_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53498) == 0x10, "Type_53498 size mismatch");
UNITYSDK_DIAG_POP
