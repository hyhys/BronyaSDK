#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53562_METHOD_512292_OFFSET UNITYSDK_OFFSET(0x163104B0)
#define TYPE_53562_METHOD_512293_OFFSET UNITYSDK_OFFSET(0x16310260)
#define TYPE_53562_METHOD_512294_OFFSET UNITYSDK_OFFSET(0x1630FE60)

namespace offsets {
struct Type_53562_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53562u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512292 = 0x163104B0u;
    static constexpr ::std::uintptr_t kRva_Method_512293 = 0x16310260u;
    static constexpr ::std::uintptr_t kRva_Method_512294 = 0x1630FE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53562_TypeDefinitionIndex = 53562u;
#pragma pack(push, 1)
class Type_53562 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512292 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512292 { static constexpr ::std::uintptr_t rva = 0x163104B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512292"; using Fn = Fn_Method_512292; };
    ::System::Void Method_512292(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53562_METHOD_512292_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53562_METHOD_512292_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512293 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512293 { static constexpr ::std::uintptr_t rva = 0x16310260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512293"; using Fn = Fn_Method_512293; };
    static ::System::Void Method_512293(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53562_METHOD_512293_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53562_METHOD_512293_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512294 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512294 { static constexpr ::std::uintptr_t rva = 0x1630FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512294"; using Fn = Fn_Method_512294; };
    static ::System::Int32 Method_512294(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53562_METHOD_512294_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53562_METHOD_512294_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53562) == 0x10, "Type_53562 size mismatch");
UNITYSDK_DIAG_POP
