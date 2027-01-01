#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53337_METHOD_511617_OFFSET UNITYSDK_OFFSET(0x16273050)
#define TYPE_53337_METHOD_511618_OFFSET UNITYSDK_OFFSET(0x16272E00)
#define TYPE_53337_METHOD_511619_OFFSET UNITYSDK_OFFSET(0x16272A00)

namespace offsets {
struct Type_53337_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53337u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511617 = 0x16273050u;
    static constexpr ::std::uintptr_t kRva_Method_511618 = 0x16272E00u;
    static constexpr ::std::uintptr_t kRva_Method_511619 = 0x16272A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53337_TypeDefinitionIndex = 53337u;
#pragma pack(push, 1)
class Type_53337 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511617 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511617 { static constexpr ::std::uintptr_t rva = 0x16273050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511617"; using Fn = Fn_Method_511617; };
    ::System::Void Method_511617(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53337_METHOD_511617_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53337_METHOD_511617_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511618 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511618 { static constexpr ::std::uintptr_t rva = 0x16272E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511618"; using Fn = Fn_Method_511618; };
    static ::System::Void Method_511618(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53337_METHOD_511618_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53337_METHOD_511618_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511619 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511619 { static constexpr ::std::uintptr_t rva = 0x16272A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511619"; using Fn = Fn_Method_511619; };
    static ::System::Int32 Method_511619(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53337_METHOD_511619_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53337_METHOD_511619_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53337) == 0x10, "Type_53337 size mismatch");
UNITYSDK_DIAG_POP
