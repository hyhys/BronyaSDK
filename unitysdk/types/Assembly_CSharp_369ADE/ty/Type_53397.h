#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53397_METHOD_511797_OFFSET UNITYSDK_OFFSET(0x1628AD90)
#define TYPE_53397_METHOD_511798_OFFSET UNITYSDK_OFFSET(0x1628AB40)
#define TYPE_53397_METHOD_511799_OFFSET UNITYSDK_OFFSET(0x1628A740)

namespace offsets {
struct Type_53397_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53397u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511797 = 0x1628AD90u;
    static constexpr ::std::uintptr_t kRva_Method_511798 = 0x1628AB40u;
    static constexpr ::std::uintptr_t kRva_Method_511799 = 0x1628A740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53397_TypeDefinitionIndex = 53397u;
#pragma pack(push, 1)
class Type_53397 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511797 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511797 { static constexpr ::std::uintptr_t rva = 0x1628AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511797"; using Fn = Fn_Method_511797; };
    ::System::Void Method_511797(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53397_METHOD_511797_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53397_METHOD_511797_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511798 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511798 { static constexpr ::std::uintptr_t rva = 0x1628AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511798"; using Fn = Fn_Method_511798; };
    static ::System::Void Method_511798(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53397_METHOD_511798_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53397_METHOD_511798_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511799 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511799 { static constexpr ::std::uintptr_t rva = 0x1628A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511799"; using Fn = Fn_Method_511799; };
    static ::System::Int32 Method_511799(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53397_METHOD_511799_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53397_METHOD_511799_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53397) == 0x10, "Type_53397 size mismatch");
UNITYSDK_DIAG_POP
