#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_48786_METHOD_332279_OFFSET UNITYSDK_OFFSET(0xBA12FA0)

namespace offsets {
struct Type_48786_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48786u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_332279 = 0xBA12FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_48786_TypeDefinitionIndex = 48786u;
#pragma pack(push, 1)
class Type_48786 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_332279 = ::Type_48785 (*)(::Type_48765, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_Method_332279 { static constexpr ::std::uintptr_t rva = 0xBA12FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332279"; using Fn = Fn_Method_332279; };
    static ::Type_48785 Method_332279(::Type_48765 a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48786_METHOD_332279_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Type_48785 (*)(::Type_48765, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48786_METHOD_332279_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_48786) == 0x10, "Type_48786 size mismatch");
UNITYSDK_DIAG_POP
