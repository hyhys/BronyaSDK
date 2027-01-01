#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53075_METHOD_510828_OFFSET UNITYSDK_OFFSET(0x1620A380)
#define TYPE_53075_METHOD_510829_OFFSET UNITYSDK_OFFSET(0x1620A130)
#define TYPE_53075_METHOD_510830_OFFSET UNITYSDK_OFFSET(0x16209D30)

namespace offsets {
struct Type_53075_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53075u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510828 = 0x1620A380u;
    static constexpr ::std::uintptr_t kRva_Method_510829 = 0x1620A130u;
    static constexpr ::std::uintptr_t kRva_Method_510830 = 0x16209D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53075_TypeDefinitionIndex = 53075u;
#pragma pack(push, 1)
class Type_53075 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510828 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510828 { static constexpr ::std::uintptr_t rva = 0x1620A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510828"; using Fn = Fn_Method_510828; };
    ::System::Void Method_510828(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53075_METHOD_510828_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53075_METHOD_510828_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510829 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510829 { static constexpr ::std::uintptr_t rva = 0x1620A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510829"; using Fn = Fn_Method_510829; };
    static ::System::Void Method_510829(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53075_METHOD_510829_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53075_METHOD_510829_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510830 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510830 { static constexpr ::std::uintptr_t rva = 0x16209D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510830"; using Fn = Fn_Method_510830; };
    static ::System::Int32 Method_510830(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53075_METHOD_510830_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53075_METHOD_510830_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53075) == 0x10, "Type_53075 size mismatch");
UNITYSDK_DIAG_POP
