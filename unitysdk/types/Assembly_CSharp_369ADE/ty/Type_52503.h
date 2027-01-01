#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52503_METHOD_421990_OFFSET UNITYSDK_OFFSET(0x170DD1B0)
#define TYPE_52503_METHOD_421991_OFFSET UNITYSDK_OFFSET(0x170DCF20)
#define TYPE_52503_METHOD_421992_OFFSET UNITYSDK_OFFSET(0x170DCAF0)

namespace offsets {
struct Type_52503_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52503u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421990 = 0x170DD1B0u;
    static constexpr ::std::uintptr_t kRva_Method_421991 = 0x170DCF20u;
    static constexpr ::std::uintptr_t kRva_Method_421992 = 0x170DCAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52503_TypeDefinitionIndex = 52503u;
#pragma pack(push, 1)
class Type_52503 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421990 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421990 { static constexpr ::std::uintptr_t rva = 0x170DD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421990"; using Fn = Fn_Method_421990; };
    ::System::Void Method_421990(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52503_METHOD_421990_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52503_METHOD_421990_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421991 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421991 { static constexpr ::std::uintptr_t rva = 0x170DCF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421991"; using Fn = Fn_Method_421991; };
    static ::System::Void Method_421991(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52503_METHOD_421991_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52503_METHOD_421991_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421992 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421992 { static constexpr ::std::uintptr_t rva = 0x170DCAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421992"; using Fn = Fn_Method_421992; };
    static ::System::Int32 Method_421992(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52503_METHOD_421992_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52503_METHOD_421992_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52503) == 0x10, "Type_52503 size mismatch");
UNITYSDK_DIAG_POP
