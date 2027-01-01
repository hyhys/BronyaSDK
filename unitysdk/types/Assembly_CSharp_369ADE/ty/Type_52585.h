#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52585_METHOD_422236_OFFSET UNITYSDK_OFFSET(0x17939180)
#define TYPE_52585_METHOD_422237_OFFSET UNITYSDK_OFFSET(0x17938EF0)
#define TYPE_52585_METHOD_422238_OFFSET UNITYSDK_OFFSET(0x17938AC0)

namespace offsets {
struct Type_52585_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52585u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422236 = 0x17939180u;
    static constexpr ::std::uintptr_t kRva_Method_422237 = 0x17938EF0u;
    static constexpr ::std::uintptr_t kRva_Method_422238 = 0x17938AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52585_TypeDefinitionIndex = 52585u;
#pragma pack(push, 1)
class Type_52585 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422236 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422236 { static constexpr ::std::uintptr_t rva = 0x17939180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422236"; using Fn = Fn_Method_422236; };
    ::System::Void Method_422236(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52585_METHOD_422236_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52585_METHOD_422236_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422237 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422237 { static constexpr ::std::uintptr_t rva = 0x17938EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422237"; using Fn = Fn_Method_422237; };
    static ::System::Void Method_422237(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52585_METHOD_422237_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52585_METHOD_422237_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422238 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422238 { static constexpr ::std::uintptr_t rva = 0x17938AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422238"; using Fn = Fn_Method_422238; };
    static ::System::Int32 Method_422238(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52585_METHOD_422238_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52585_METHOD_422238_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52585) == 0x10, "Type_52585 size mismatch");
UNITYSDK_DIAG_POP
