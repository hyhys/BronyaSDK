#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52602_METHOD_422287_OFFSET UNITYSDK_OFFSET(0xBFF2960)
#define TYPE_52602_METHOD_422288_OFFSET UNITYSDK_OFFSET(0xBFF26D0)
#define TYPE_52602_METHOD_422289_OFFSET UNITYSDK_OFFSET(0xBFF22A0)

namespace offsets {
struct Type_52602_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52602u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422287 = 0xBFF2960u;
    static constexpr ::std::uintptr_t kRva_Method_422288 = 0xBFF26D0u;
    static constexpr ::std::uintptr_t kRva_Method_422289 = 0xBFF22A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52602_TypeDefinitionIndex = 52602u;
#pragma pack(push, 1)
class Type_52602 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422287 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422287 { static constexpr ::std::uintptr_t rva = 0xBFF2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422287"; using Fn = Fn_Method_422287; };
    ::System::Void Method_422287(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52602_METHOD_422287_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52602_METHOD_422287_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422288 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422288 { static constexpr ::std::uintptr_t rva = 0xBFF26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422288"; using Fn = Fn_Method_422288; };
    static ::System::Void Method_422288(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52602_METHOD_422288_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52602_METHOD_422288_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422289 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422289 { static constexpr ::std::uintptr_t rva = 0xBFF22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422289"; using Fn = Fn_Method_422289; };
    static ::System::Int32 Method_422289(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52602_METHOD_422289_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52602_METHOD_422289_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52602) == 0x10, "Type_52602 size mismatch");
UNITYSDK_DIAG_POP
