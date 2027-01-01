#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53180_METHOD_511146_OFFSET UNITYSDK_OFFSET(0x16234C80)
#define TYPE_53180_METHOD_511147_OFFSET UNITYSDK_OFFSET(0x16234A30)
#define TYPE_53180_METHOD_511148_OFFSET UNITYSDK_OFFSET(0x16234630)

namespace offsets {
struct Type_53180_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53180u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511146 = 0x16234C80u;
    static constexpr ::std::uintptr_t kRva_Method_511147 = 0x16234A30u;
    static constexpr ::std::uintptr_t kRva_Method_511148 = 0x16234630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53180_TypeDefinitionIndex = 53180u;
#pragma pack(push, 1)
class Type_53180 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511146 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511146 { static constexpr ::std::uintptr_t rva = 0x16234C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511146"; using Fn = Fn_Method_511146; };
    ::System::Void Method_511146(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53180_METHOD_511146_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53180_METHOD_511146_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511147 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511147 { static constexpr ::std::uintptr_t rva = 0x16234A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511147"; using Fn = Fn_Method_511147; };
    static ::System::Void Method_511147(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53180_METHOD_511147_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53180_METHOD_511147_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511148 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511148 { static constexpr ::std::uintptr_t rva = 0x16234630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511148"; using Fn = Fn_Method_511148; };
    static ::System::Int32 Method_511148(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53180_METHOD_511148_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53180_METHOD_511148_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53180) == 0x10, "Type_53180 size mismatch");
UNITYSDK_DIAG_POP
