#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53196_METHOD_511194_OFFSET UNITYSDK_OFFSET(0x1623B260)
#define TYPE_53196_METHOD_511195_OFFSET UNITYSDK_OFFSET(0x1623B010)
#define TYPE_53196_METHOD_511196_OFFSET UNITYSDK_OFFSET(0x1623AC10)

namespace offsets {
struct Type_53196_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53196u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511194 = 0x1623B260u;
    static constexpr ::std::uintptr_t kRva_Method_511195 = 0x1623B010u;
    static constexpr ::std::uintptr_t kRva_Method_511196 = 0x1623AC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53196_TypeDefinitionIndex = 53196u;
#pragma pack(push, 1)
class Type_53196 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511194 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511194 { static constexpr ::std::uintptr_t rva = 0x1623B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511194"; using Fn = Fn_Method_511194; };
    ::System::Void Method_511194(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53196_METHOD_511194_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53196_METHOD_511194_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511195 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511195 { static constexpr ::std::uintptr_t rva = 0x1623B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511195"; using Fn = Fn_Method_511195; };
    static ::System::Void Method_511195(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53196_METHOD_511195_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53196_METHOD_511195_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511196 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511196 { static constexpr ::std::uintptr_t rva = 0x1623AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511196"; using Fn = Fn_Method_511196; };
    static ::System::Int32 Method_511196(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53196_METHOD_511196_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53196_METHOD_511196_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53196) == 0x10, "Type_53196 size mismatch");
UNITYSDK_DIAG_POP
