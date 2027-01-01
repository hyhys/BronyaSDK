#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52454_METHOD_395887_OFFSET UNITYSDK_OFFSET(0x16175B60)
#define TYPE_52454_METHOD_395888_OFFSET UNITYSDK_OFFSET(0x16175930)
#define TYPE_52454_METHOD_395889_OFFSET UNITYSDK_OFFSET(0x16175530)

namespace offsets {
struct Type_52454_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52454u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_395887 = 0x16175B60u;
    static constexpr ::std::uintptr_t kRva_Method_395888 = 0x16175930u;
    static constexpr ::std::uintptr_t kRva_Method_395889 = 0x16175530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52454_TypeDefinitionIndex = 52454u;
#pragma pack(push, 1)
class Type_52454 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_395887 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_395887 { static constexpr ::std::uintptr_t rva = 0x16175B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_395887"; using Fn = Fn_Method_395887; };
    ::System::Void Method_395887(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52454_METHOD_395887_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52454_METHOD_395887_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_395888 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_395888 { static constexpr ::std::uintptr_t rva = 0x16175930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_395888"; using Fn = Fn_Method_395888; };
    static ::System::Void Method_395888(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52454_METHOD_395888_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52454_METHOD_395888_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_395889 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_395889 { static constexpr ::std::uintptr_t rva = 0x16175530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_395889"; using Fn = Fn_Method_395889; };
    static ::System::Int32 Method_395889(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52454_METHOD_395889_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52454_METHOD_395889_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52454) == 0x10, "Type_52454 size mismatch");
UNITYSDK_DIAG_POP
