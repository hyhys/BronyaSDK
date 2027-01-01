#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53068_METHOD_510807_OFFSET UNITYSDK_OFFSET(0x16207D40)
#define TYPE_53068_METHOD_510808_OFFSET UNITYSDK_OFFSET(0x16207AF0)
#define TYPE_53068_METHOD_510809_OFFSET UNITYSDK_OFFSET(0x162076F0)

namespace offsets {
struct Type_53068_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53068u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510807 = 0x16207D40u;
    static constexpr ::std::uintptr_t kRva_Method_510808 = 0x16207AF0u;
    static constexpr ::std::uintptr_t kRva_Method_510809 = 0x162076F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53068_TypeDefinitionIndex = 53068u;
#pragma pack(push, 1)
class Type_53068 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510807 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510807 { static constexpr ::std::uintptr_t rva = 0x16207D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510807"; using Fn = Fn_Method_510807; };
    ::System::Void Method_510807(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53068_METHOD_510807_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53068_METHOD_510807_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510808 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510808 { static constexpr ::std::uintptr_t rva = 0x16207AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510808"; using Fn = Fn_Method_510808; };
    static ::System::Void Method_510808(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53068_METHOD_510808_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53068_METHOD_510808_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510809 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510809 { static constexpr ::std::uintptr_t rva = 0x162076F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510809"; using Fn = Fn_Method_510809; };
    static ::System::Int32 Method_510809(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53068_METHOD_510809_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53068_METHOD_510809_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53068) == 0x10, "Type_53068 size mismatch");
UNITYSDK_DIAG_POP
