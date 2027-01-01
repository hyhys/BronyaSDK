#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53132_METHOD_511002_OFFSET UNITYSDK_OFFSET(0x16221B80)
#define TYPE_53132_METHOD_511003_OFFSET UNITYSDK_OFFSET(0x16221930)
#define TYPE_53132_METHOD_511004_OFFSET UNITYSDK_OFFSET(0x16221530)

namespace offsets {
struct Type_53132_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53132u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511002 = 0x16221B80u;
    static constexpr ::std::uintptr_t kRva_Method_511003 = 0x16221930u;
    static constexpr ::std::uintptr_t kRva_Method_511004 = 0x16221530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53132_TypeDefinitionIndex = 53132u;
#pragma pack(push, 1)
class Type_53132 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511002 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511002 { static constexpr ::std::uintptr_t rva = 0x16221B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511002"; using Fn = Fn_Method_511002; };
    ::System::Void Method_511002(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53132_METHOD_511002_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53132_METHOD_511002_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511003 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511003 { static constexpr ::std::uintptr_t rva = 0x16221930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511003"; using Fn = Fn_Method_511003; };
    static ::System::Void Method_511003(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53132_METHOD_511003_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53132_METHOD_511003_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511004 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511004 { static constexpr ::std::uintptr_t rva = 0x16221530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511004"; using Fn = Fn_Method_511004; };
    static ::System::Int32 Method_511004(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53132_METHOD_511004_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53132_METHOD_511004_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53132) == 0x10, "Type_53132 size mismatch");
UNITYSDK_DIAG_POP
