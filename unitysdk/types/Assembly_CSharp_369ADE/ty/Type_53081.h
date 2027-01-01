#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53081_METHOD_510846_OFFSET UNITYSDK_OFFSET(0x1620C980)
#define TYPE_53081_METHOD_510847_OFFSET UNITYSDK_OFFSET(0x1620C750)
#define TYPE_53081_METHOD_510848_OFFSET UNITYSDK_OFFSET(0x1620C350)

namespace offsets {
struct Type_53081_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53081u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510846 = 0x1620C980u;
    static constexpr ::std::uintptr_t kRva_Method_510847 = 0x1620C750u;
    static constexpr ::std::uintptr_t kRva_Method_510848 = 0x1620C350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53081_TypeDefinitionIndex = 53081u;
#pragma pack(push, 1)
class Type_53081 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510846 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510846 { static constexpr ::std::uintptr_t rva = 0x1620C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510846"; using Fn = Fn_Method_510846; };
    ::System::Void Method_510846(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53081_METHOD_510846_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53081_METHOD_510846_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510847 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510847 { static constexpr ::std::uintptr_t rva = 0x1620C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510847"; using Fn = Fn_Method_510847; };
    static ::System::Void Method_510847(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53081_METHOD_510847_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53081_METHOD_510847_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510848 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510848 { static constexpr ::std::uintptr_t rva = 0x1620C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510848"; using Fn = Fn_Method_510848; };
    static ::System::Int32 Method_510848(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53081_METHOD_510848_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53081_METHOD_510848_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53081) == 0x10, "Type_53081 size mismatch");
UNITYSDK_DIAG_POP
