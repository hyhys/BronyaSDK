#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52772_METHOD_509874_OFFSET UNITYSDK_OFFSET(0x16183940)
#define TYPE_52772_METHOD_509875_OFFSET UNITYSDK_OFFSET(0x16183710)
#define TYPE_52772_METHOD_509876_OFFSET UNITYSDK_OFFSET(0x16183310)

namespace offsets {
struct Type_52772_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52772u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509874 = 0x16183940u;
    static constexpr ::std::uintptr_t kRva_Method_509875 = 0x16183710u;
    static constexpr ::std::uintptr_t kRva_Method_509876 = 0x16183310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52772_TypeDefinitionIndex = 52772u;
#pragma pack(push, 1)
class Type_52772 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509874 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509874 { static constexpr ::std::uintptr_t rva = 0x16183940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509874"; using Fn = Fn_Method_509874; };
    ::System::Void Method_509874(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52772_METHOD_509874_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52772_METHOD_509874_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509875 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509875 { static constexpr ::std::uintptr_t rva = 0x16183710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509875"; using Fn = Fn_Method_509875; };
    static ::System::Void Method_509875(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52772_METHOD_509875_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52772_METHOD_509875_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509876 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509876 { static constexpr ::std::uintptr_t rva = 0x16183310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509876"; using Fn = Fn_Method_509876; };
    static ::System::Int32 Method_509876(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52772_METHOD_509876_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52772_METHOD_509876_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52772) == 0x10, "Type_52772 size mismatch");
UNITYSDK_DIAG_POP
