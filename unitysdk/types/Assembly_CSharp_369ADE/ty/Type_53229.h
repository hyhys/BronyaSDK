#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53229_METHOD_511293_OFFSET UNITYSDK_OFFSET(0x162482D0)
#define TYPE_53229_METHOD_511294_OFFSET UNITYSDK_OFFSET(0x16248080)
#define TYPE_53229_METHOD_511295_OFFSET UNITYSDK_OFFSET(0x16247C80)

namespace offsets {
struct Type_53229_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53229u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511293 = 0x162482D0u;
    static constexpr ::std::uintptr_t kRva_Method_511294 = 0x16248080u;
    static constexpr ::std::uintptr_t kRva_Method_511295 = 0x16247C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53229_TypeDefinitionIndex = 53229u;
#pragma pack(push, 1)
class Type_53229 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511293 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511293 { static constexpr ::std::uintptr_t rva = 0x162482D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511293"; using Fn = Fn_Method_511293; };
    ::System::Void Method_511293(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53229_METHOD_511293_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53229_METHOD_511293_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511294 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511294 { static constexpr ::std::uintptr_t rva = 0x16248080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511294"; using Fn = Fn_Method_511294; };
    static ::System::Void Method_511294(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53229_METHOD_511294_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53229_METHOD_511294_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511295 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511295 { static constexpr ::std::uintptr_t rva = 0x16247C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511295"; using Fn = Fn_Method_511295; };
    static ::System::Int32 Method_511295(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53229_METHOD_511295_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53229_METHOD_511295_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53229) == 0x10, "Type_53229 size mismatch");
UNITYSDK_DIAG_POP
