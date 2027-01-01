#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52571_METHOD_422194_OFFSET UNITYSDK_OFFSET(0xF593020)
#define TYPE_52571_METHOD_422195_OFFSET UNITYSDK_OFFSET(0xF592D90)
#define TYPE_52571_METHOD_422196_OFFSET UNITYSDK_OFFSET(0xF592960)

namespace offsets {
struct Type_52571_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52571u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422194 = 0xF593020u;
    static constexpr ::std::uintptr_t kRva_Method_422195 = 0xF592D90u;
    static constexpr ::std::uintptr_t kRva_Method_422196 = 0xF592960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52571_TypeDefinitionIndex = 52571u;
#pragma pack(push, 1)
class Type_52571 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422194 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422194 { static constexpr ::std::uintptr_t rva = 0xF593020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422194"; using Fn = Fn_Method_422194; };
    ::System::Void Method_422194(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52571_METHOD_422194_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52571_METHOD_422194_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422195 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422195 { static constexpr ::std::uintptr_t rva = 0xF592D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422195"; using Fn = Fn_Method_422195; };
    static ::System::Void Method_422195(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52571_METHOD_422195_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52571_METHOD_422195_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422196 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422196 { static constexpr ::std::uintptr_t rva = 0xF592960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422196"; using Fn = Fn_Method_422196; };
    static ::System::Int32 Method_422196(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52571_METHOD_422196_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52571_METHOD_422196_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52571) == 0x10, "Type_52571 size mismatch");
UNITYSDK_DIAG_POP
