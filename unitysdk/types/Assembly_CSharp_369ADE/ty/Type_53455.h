#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53455_METHOD_511971_OFFSET UNITYSDK_OFFSET(0x162A1DF0)
#define TYPE_53455_METHOD_511972_OFFSET UNITYSDK_OFFSET(0x162A1BA0)
#define TYPE_53455_METHOD_511973_OFFSET UNITYSDK_OFFSET(0x162A17A0)

namespace offsets {
struct Type_53455_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53455u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511971 = 0x162A1DF0u;
    static constexpr ::std::uintptr_t kRva_Method_511972 = 0x162A1BA0u;
    static constexpr ::std::uintptr_t kRva_Method_511973 = 0x162A17A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53455_TypeDefinitionIndex = 53455u;
#pragma pack(push, 1)
class Type_53455 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511971 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511971 { static constexpr ::std::uintptr_t rva = 0x162A1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511971"; using Fn = Fn_Method_511971; };
    ::System::Void Method_511971(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53455_METHOD_511971_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53455_METHOD_511971_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511972 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511972 { static constexpr ::std::uintptr_t rva = 0x162A1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511972"; using Fn = Fn_Method_511972; };
    static ::System::Void Method_511972(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53455_METHOD_511972_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53455_METHOD_511972_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511973 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511973 { static constexpr ::std::uintptr_t rva = 0x162A17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511973"; using Fn = Fn_Method_511973; };
    static ::System::Int32 Method_511973(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53455_METHOD_511973_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53455_METHOD_511973_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53455) == 0x10, "Type_53455 size mismatch");
UNITYSDK_DIAG_POP
