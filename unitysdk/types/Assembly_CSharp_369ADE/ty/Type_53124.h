#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53124_METHOD_510978_OFFSET UNITYSDK_OFFSET(0x1621E8E0)
#define TYPE_53124_METHOD_510979_OFFSET UNITYSDK_OFFSET(0x1621E6B0)
#define TYPE_53124_METHOD_510980_OFFSET UNITYSDK_OFFSET(0x1621E2B0)

namespace offsets {
struct Type_53124_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53124u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510978 = 0x1621E8E0u;
    static constexpr ::std::uintptr_t kRva_Method_510979 = 0x1621E6B0u;
    static constexpr ::std::uintptr_t kRva_Method_510980 = 0x1621E2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53124_TypeDefinitionIndex = 53124u;
#pragma pack(push, 1)
class Type_53124 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510978 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510978 { static constexpr ::std::uintptr_t rva = 0x1621E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510978"; using Fn = Fn_Method_510978; };
    ::System::Void Method_510978(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53124_METHOD_510978_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53124_METHOD_510978_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510979 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510979 { static constexpr ::std::uintptr_t rva = 0x1621E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510979"; using Fn = Fn_Method_510979; };
    static ::System::Void Method_510979(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53124_METHOD_510979_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53124_METHOD_510979_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510980 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510980 { static constexpr ::std::uintptr_t rva = 0x1621E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510980"; using Fn = Fn_Method_510980; };
    static ::System::Int32 Method_510980(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53124_METHOD_510980_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53124_METHOD_510980_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53124) == 0x10, "Type_53124 size mismatch");
UNITYSDK_DIAG_POP
