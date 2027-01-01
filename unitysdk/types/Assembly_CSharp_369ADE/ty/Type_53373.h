#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53373_METHOD_511725_OFFSET UNITYSDK_OFFSET(0x162814B0)
#define TYPE_53373_METHOD_511726_OFFSET UNITYSDK_OFFSET(0x16281280)
#define TYPE_53373_METHOD_511727_OFFSET UNITYSDK_OFFSET(0x16280E80)

namespace offsets {
struct Type_53373_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53373u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511725 = 0x162814B0u;
    static constexpr ::std::uintptr_t kRva_Method_511726 = 0x16281280u;
    static constexpr ::std::uintptr_t kRva_Method_511727 = 0x16280E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53373_TypeDefinitionIndex = 53373u;
#pragma pack(push, 1)
class Type_53373 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511725 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511725 { static constexpr ::std::uintptr_t rva = 0x162814B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511725"; using Fn = Fn_Method_511725; };
    ::System::Void Method_511725(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53373_METHOD_511725_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53373_METHOD_511725_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511726 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511726 { static constexpr ::std::uintptr_t rva = 0x16281280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511726"; using Fn = Fn_Method_511726; };
    static ::System::Void Method_511726(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53373_METHOD_511726_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53373_METHOD_511726_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511727 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511727 { static constexpr ::std::uintptr_t rva = 0x16280E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511727"; using Fn = Fn_Method_511727; };
    static ::System::Int32 Method_511727(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53373_METHOD_511727_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53373_METHOD_511727_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53373) == 0x10, "Type_53373 size mismatch");
UNITYSDK_DIAG_POP
