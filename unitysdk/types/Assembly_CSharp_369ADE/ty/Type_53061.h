#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53061_METHOD_510786_OFFSET UNITYSDK_OFFSET(0x16204A60)
#define TYPE_53061_METHOD_510787_OFFSET UNITYSDK_OFFSET(0x16204410)
#define TYPE_53061_METHOD_510788_OFFSET UNITYSDK_OFFSET(0x16204660)

namespace offsets {
struct Type_53061_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53061u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510786 = 0x16204A60u;
    static constexpr ::std::uintptr_t kRva_Method_510787 = 0x16204410u;
    static constexpr ::std::uintptr_t kRva_Method_510788 = 0x16204660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53061_TypeDefinitionIndex = 53061u;
#pragma pack(push, 1)
class Type_53061 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510786 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510786 { static constexpr ::std::uintptr_t rva = 0x16204A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510786"; using Fn = Fn_Method_510786; };
    ::System::Void Method_510786(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53061_METHOD_510786_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53061_METHOD_510786_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510787 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510787 { static constexpr ::std::uintptr_t rva = 0x16204410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510787"; using Fn = Fn_Method_510787; };
    static ::System::Void Method_510787(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53061_METHOD_510787_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53061_METHOD_510787_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510788 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510788 { static constexpr ::std::uintptr_t rva = 0x16204660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510788"; using Fn = Fn_Method_510788; };
    static ::System::Int32 Method_510788(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53061_METHOD_510788_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53061_METHOD_510788_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53061) == 0x10, "Type_53061 size mismatch");
UNITYSDK_DIAG_POP
