#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53374_METHOD_511728_OFFSET UNITYSDK_OFFSET(0x16281B10)
#define TYPE_53374_METHOD_511729_OFFSET UNITYSDK_OFFSET(0x162818C0)
#define TYPE_53374_METHOD_511730_OFFSET UNITYSDK_OFFSET(0x162814C0)

namespace offsets {
struct Type_53374_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53374u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511728 = 0x16281B10u;
    static constexpr ::std::uintptr_t kRva_Method_511729 = 0x162818C0u;
    static constexpr ::std::uintptr_t kRva_Method_511730 = 0x162814C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53374_TypeDefinitionIndex = 53374u;
#pragma pack(push, 1)
class Type_53374 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511728 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511728 { static constexpr ::std::uintptr_t rva = 0x16281B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511728"; using Fn = Fn_Method_511728; };
    ::System::Void Method_511728(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53374_METHOD_511728_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53374_METHOD_511728_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511729 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511729 { static constexpr ::std::uintptr_t rva = 0x162818C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511729"; using Fn = Fn_Method_511729; };
    static ::System::Void Method_511729(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53374_METHOD_511729_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53374_METHOD_511729_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511730 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511730 { static constexpr ::std::uintptr_t rva = 0x162814C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511730"; using Fn = Fn_Method_511730; };
    static ::System::Int32 Method_511730(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53374_METHOD_511730_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53374_METHOD_511730_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53374) == 0x10, "Type_53374 size mismatch");
UNITYSDK_DIAG_POP
