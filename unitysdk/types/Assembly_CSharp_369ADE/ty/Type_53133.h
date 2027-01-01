#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53133_METHOD_511005_OFFSET UNITYSDK_OFFSET(0x162221E0)
#define TYPE_53133_METHOD_511006_OFFSET UNITYSDK_OFFSET(0x16221F90)
#define TYPE_53133_METHOD_511007_OFFSET UNITYSDK_OFFSET(0x16221B90)

namespace offsets {
struct Type_53133_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53133u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511005 = 0x162221E0u;
    static constexpr ::std::uintptr_t kRva_Method_511006 = 0x16221F90u;
    static constexpr ::std::uintptr_t kRva_Method_511007 = 0x16221B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53133_TypeDefinitionIndex = 53133u;
#pragma pack(push, 1)
class Type_53133 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511005 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511005 { static constexpr ::std::uintptr_t rva = 0x162221E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511005"; using Fn = Fn_Method_511005; };
    ::System::Void Method_511005(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53133_METHOD_511005_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53133_METHOD_511005_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511006 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511006 { static constexpr ::std::uintptr_t rva = 0x16221F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511006"; using Fn = Fn_Method_511006; };
    static ::System::Void Method_511006(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53133_METHOD_511006_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53133_METHOD_511006_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511007 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511007 { static constexpr ::std::uintptr_t rva = 0x16221B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511007"; using Fn = Fn_Method_511007; };
    static ::System::Int32 Method_511007(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53133_METHOD_511007_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53133_METHOD_511007_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53133) == 0x10, "Type_53133 size mismatch");
UNITYSDK_DIAG_POP
