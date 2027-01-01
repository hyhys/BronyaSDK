#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53584_METHOD_512358_OFFSET UNITYSDK_OFFSET(0x16319010)
#define TYPE_53584_METHOD_512359_OFFSET UNITYSDK_OFFSET(0x16318DC0)
#define TYPE_53584_METHOD_512360_OFFSET UNITYSDK_OFFSET(0x163189C0)

namespace offsets {
struct Type_53584_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53584u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512358 = 0x16319010u;
    static constexpr ::std::uintptr_t kRva_Method_512359 = 0x16318DC0u;
    static constexpr ::std::uintptr_t kRva_Method_512360 = 0x163189C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53584_TypeDefinitionIndex = 53584u;
#pragma pack(push, 1)
class Type_53584 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512358 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512358 { static constexpr ::std::uintptr_t rva = 0x16319010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512358"; using Fn = Fn_Method_512358; };
    ::System::Void Method_512358(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53584_METHOD_512358_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53584_METHOD_512358_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512359 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512359 { static constexpr ::std::uintptr_t rva = 0x16318DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512359"; using Fn = Fn_Method_512359; };
    static ::System::Void Method_512359(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53584_METHOD_512359_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53584_METHOD_512359_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512360 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512360 { static constexpr ::std::uintptr_t rva = 0x163189C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512360"; using Fn = Fn_Method_512360; };
    static ::System::Int32 Method_512360(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53584_METHOD_512360_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53584_METHOD_512360_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53584) == 0x10, "Type_53584 size mismatch");
UNITYSDK_DIAG_POP
