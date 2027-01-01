#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53704_METHOD_512718_OFFSET UNITYSDK_OFFSET(0x16348890)
#define TYPE_53704_METHOD_512719_OFFSET UNITYSDK_OFFSET(0x16348660)
#define TYPE_53704_METHOD_512720_OFFSET UNITYSDK_OFFSET(0x16348260)

namespace offsets {
struct Type_53704_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53704u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512718 = 0x16348890u;
    static constexpr ::std::uintptr_t kRva_Method_512719 = 0x16348660u;
    static constexpr ::std::uintptr_t kRva_Method_512720 = 0x16348260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53704_TypeDefinitionIndex = 53704u;
#pragma pack(push, 1)
class Type_53704 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512718 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512718 { static constexpr ::std::uintptr_t rva = 0x16348890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512718"; using Fn = Fn_Method_512718; };
    ::System::Void Method_512718(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53704_METHOD_512718_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53704_METHOD_512718_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512719 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512719 { static constexpr ::std::uintptr_t rva = 0x16348660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512719"; using Fn = Fn_Method_512719; };
    static ::System::Void Method_512719(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53704_METHOD_512719_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53704_METHOD_512719_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512720 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512720 { static constexpr ::std::uintptr_t rva = 0x16348260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512720"; using Fn = Fn_Method_512720; };
    static ::System::Int32 Method_512720(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53704_METHOD_512720_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53704_METHOD_512720_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53704) == 0x10, "Type_53704 size mismatch");
UNITYSDK_DIAG_POP
