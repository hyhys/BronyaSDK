#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53074_METHOD_510825_OFFSET UNITYSDK_OFFSET(0x16207080)
#define TYPE_53074_METHOD_510826_OFFSET UNITYSDK_OFFSET(0x16206E30)
#define TYPE_53074_METHOD_510827_OFFSET UNITYSDK_OFFSET(0x16206A30)

namespace offsets {
struct Type_53074_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53074u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510825 = 0x16207080u;
    static constexpr ::std::uintptr_t kRva_Method_510826 = 0x16206E30u;
    static constexpr ::std::uintptr_t kRva_Method_510827 = 0x16206A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53074_TypeDefinitionIndex = 53074u;
#pragma pack(push, 1)
class Type_53074 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510825 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510825 { static constexpr ::std::uintptr_t rva = 0x16207080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510825"; using Fn = Fn_Method_510825; };
    ::System::Void Method_510825(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53074_METHOD_510825_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53074_METHOD_510825_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510826 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510826 { static constexpr ::std::uintptr_t rva = 0x16206E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510826"; using Fn = Fn_Method_510826; };
    static ::System::Void Method_510826(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53074_METHOD_510826_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53074_METHOD_510826_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510827 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510827 { static constexpr ::std::uintptr_t rva = 0x16206A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510827"; using Fn = Fn_Method_510827; };
    static ::System::Int32 Method_510827(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53074_METHOD_510827_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53074_METHOD_510827_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53074) == 0x10, "Type_53074 size mismatch");
UNITYSDK_DIAG_POP
