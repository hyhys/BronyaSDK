#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53565_METHOD_512301_OFFSET UNITYSDK_OFFSET(0x163117D0)
#define TYPE_53565_METHOD_512302_OFFSET UNITYSDK_OFFSET(0x16311580)
#define TYPE_53565_METHOD_512303_OFFSET UNITYSDK_OFFSET(0x16311180)

namespace offsets {
struct Type_53565_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53565u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512301 = 0x163117D0u;
    static constexpr ::std::uintptr_t kRva_Method_512302 = 0x16311580u;
    static constexpr ::std::uintptr_t kRva_Method_512303 = 0x16311180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53565_TypeDefinitionIndex = 53565u;
#pragma pack(push, 1)
class Type_53565 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512301 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512301 { static constexpr ::std::uintptr_t rva = 0x163117D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512301"; using Fn = Fn_Method_512301; };
    ::System::Void Method_512301(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53565_METHOD_512301_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53565_METHOD_512301_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512302 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512302 { static constexpr ::std::uintptr_t rva = 0x16311580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512302"; using Fn = Fn_Method_512302; };
    static ::System::Void Method_512302(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53565_METHOD_512302_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53565_METHOD_512302_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512303 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512303 { static constexpr ::std::uintptr_t rva = 0x16311180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512303"; using Fn = Fn_Method_512303; };
    static ::System::Int32 Method_512303(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53565_METHOD_512303_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53565_METHOD_512303_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53565) == 0x10, "Type_53565 size mismatch");
UNITYSDK_DIAG_POP
