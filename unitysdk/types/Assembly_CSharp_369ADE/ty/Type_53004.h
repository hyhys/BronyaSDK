#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53004_METHOD_510615_OFFSET UNITYSDK_OFFSET(0x161EE720)
#define TYPE_53004_METHOD_510616_OFFSET UNITYSDK_OFFSET(0x161EE4D0)
#define TYPE_53004_METHOD_510617_OFFSET UNITYSDK_OFFSET(0x161EE0D0)

namespace offsets {
struct Type_53004_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53004u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510615 = 0x161EE720u;
    static constexpr ::std::uintptr_t kRva_Method_510616 = 0x161EE4D0u;
    static constexpr ::std::uintptr_t kRva_Method_510617 = 0x161EE0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53004_TypeDefinitionIndex = 53004u;
#pragma pack(push, 1)
class Type_53004 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510615 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510615 { static constexpr ::std::uintptr_t rva = 0x161EE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510615"; using Fn = Fn_Method_510615; };
    ::System::Void Method_510615(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53004_METHOD_510615_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53004_METHOD_510615_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510616 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510616 { static constexpr ::std::uintptr_t rva = 0x161EE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510616"; using Fn = Fn_Method_510616; };
    static ::System::Void Method_510616(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53004_METHOD_510616_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53004_METHOD_510616_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510617 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510617 { static constexpr ::std::uintptr_t rva = 0x161EE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510617"; using Fn = Fn_Method_510617; };
    static ::System::Int32 Method_510617(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53004_METHOD_510617_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53004_METHOD_510617_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53004) == 0x10, "Type_53004 size mismatch");
UNITYSDK_DIAG_POP
