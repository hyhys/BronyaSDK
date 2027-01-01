#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52939_METHOD_510375_OFFSET UNITYSDK_OFFSET(0x161C5DE0)
#define TYPE_52939_METHOD_510376_OFFSET UNITYSDK_OFFSET(0x161C5B90)
#define TYPE_52939_METHOD_510377_OFFSET UNITYSDK_OFFSET(0x161C5790)

namespace offsets {
struct Type_52939_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52939u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510375 = 0x161C5DE0u;
    static constexpr ::std::uintptr_t kRva_Method_510376 = 0x161C5B90u;
    static constexpr ::std::uintptr_t kRva_Method_510377 = 0x161C5790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52939_TypeDefinitionIndex = 52939u;
#pragma pack(push, 1)
class Type_52939 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510375 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510375 { static constexpr ::std::uintptr_t rva = 0x161C5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510375"; using Fn = Fn_Method_510375; };
    ::System::Void Method_510375(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52939_METHOD_510375_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52939_METHOD_510375_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510376 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510376 { static constexpr ::std::uintptr_t rva = 0x161C5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510376"; using Fn = Fn_Method_510376; };
    static ::System::Void Method_510376(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52939_METHOD_510376_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52939_METHOD_510376_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510377 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510377 { static constexpr ::std::uintptr_t rva = 0x161C5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510377"; using Fn = Fn_Method_510377; };
    static ::System::Int32 Method_510377(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52939_METHOD_510377_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52939_METHOD_510377_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52939) == 0x10, "Type_52939 size mismatch");
UNITYSDK_DIAG_POP
