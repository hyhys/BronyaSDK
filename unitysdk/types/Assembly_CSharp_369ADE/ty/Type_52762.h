#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52762_METHOD_509844_OFFSET UNITYSDK_OFFSET(0x1617F9C0)
#define TYPE_52762_METHOD_509845_OFFSET UNITYSDK_OFFSET(0x1617F770)
#define TYPE_52762_METHOD_509846_OFFSET UNITYSDK_OFFSET(0x1617F370)

namespace offsets {
struct Type_52762_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52762u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509844 = 0x1617F9C0u;
    static constexpr ::std::uintptr_t kRva_Method_509845 = 0x1617F770u;
    static constexpr ::std::uintptr_t kRva_Method_509846 = 0x1617F370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52762_TypeDefinitionIndex = 52762u;
#pragma pack(push, 1)
class Type_52762 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509844 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509844 { static constexpr ::std::uintptr_t rva = 0x1617F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509844"; using Fn = Fn_Method_509844; };
    ::System::Void Method_509844(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52762_METHOD_509844_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52762_METHOD_509844_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509845 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509845 { static constexpr ::std::uintptr_t rva = 0x1617F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509845"; using Fn = Fn_Method_509845; };
    static ::System::Void Method_509845(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52762_METHOD_509845_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52762_METHOD_509845_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509846 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509846 { static constexpr ::std::uintptr_t rva = 0x1617F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509846"; using Fn = Fn_Method_509846; };
    static ::System::Int32 Method_509846(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52762_METHOD_509846_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52762_METHOD_509846_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52762) == 0x10, "Type_52762 size mismatch");
UNITYSDK_DIAG_POP
