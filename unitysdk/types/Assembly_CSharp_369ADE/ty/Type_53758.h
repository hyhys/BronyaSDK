#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53758_METHOD_512880_OFFSET UNITYSDK_OFFSET(0x1635DF30)
#define TYPE_53758_METHOD_512881_OFFSET UNITYSDK_OFFSET(0x1635DCE0)
#define TYPE_53758_METHOD_512882_OFFSET UNITYSDK_OFFSET(0x1635D8E0)

namespace offsets {
struct Type_53758_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53758u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512880 = 0x1635DF30u;
    static constexpr ::std::uintptr_t kRva_Method_512881 = 0x1635DCE0u;
    static constexpr ::std::uintptr_t kRva_Method_512882 = 0x1635D8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53758_TypeDefinitionIndex = 53758u;
#pragma pack(push, 1)
class Type_53758 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512880 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512880 { static constexpr ::std::uintptr_t rva = 0x1635DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512880"; using Fn = Fn_Method_512880; };
    ::System::Void Method_512880(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53758_METHOD_512880_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53758_METHOD_512880_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512881 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512881 { static constexpr ::std::uintptr_t rva = 0x1635DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512881"; using Fn = Fn_Method_512881; };
    static ::System::Void Method_512881(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53758_METHOD_512881_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53758_METHOD_512881_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512882 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512882 { static constexpr ::std::uintptr_t rva = 0x1635D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512882"; using Fn = Fn_Method_512882; };
    static ::System::Int32 Method_512882(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53758_METHOD_512882_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53758_METHOD_512882_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53758) == 0x10, "Type_53758 size mismatch");
UNITYSDK_DIAG_POP
