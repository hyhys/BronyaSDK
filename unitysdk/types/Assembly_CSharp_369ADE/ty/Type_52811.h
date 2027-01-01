#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52811_METHOD_509991_OFFSET UNITYSDK_OFFSET(0x16193080)
#define TYPE_52811_METHOD_509992_OFFSET UNITYSDK_OFFSET(0x16192E30)
#define TYPE_52811_METHOD_509993_OFFSET UNITYSDK_OFFSET(0x16192A30)

namespace offsets {
struct Type_52811_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52811u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509991 = 0x16193080u;
    static constexpr ::std::uintptr_t kRva_Method_509992 = 0x16192E30u;
    static constexpr ::std::uintptr_t kRva_Method_509993 = 0x16192A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52811_TypeDefinitionIndex = 52811u;
#pragma pack(push, 1)
class Type_52811 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509991 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509991 { static constexpr ::std::uintptr_t rva = 0x16193080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509991"; using Fn = Fn_Method_509991; };
    ::System::Void Method_509991(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52811_METHOD_509991_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52811_METHOD_509991_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509992 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509992 { static constexpr ::std::uintptr_t rva = 0x16192E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509992"; using Fn = Fn_Method_509992; };
    static ::System::Void Method_509992(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52811_METHOD_509992_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52811_METHOD_509992_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509993 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509993 { static constexpr ::std::uintptr_t rva = 0x16192A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509993"; using Fn = Fn_Method_509993; };
    static ::System::Int32 Method_509993(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52811_METHOD_509993_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52811_METHOD_509993_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52811) == 0x10, "Type_52811 size mismatch");
UNITYSDK_DIAG_POP
