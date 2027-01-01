#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53564_METHOD_512298_OFFSET UNITYSDK_OFFSET(0x16311170)
#define TYPE_53564_METHOD_512299_OFFSET UNITYSDK_OFFSET(0x16310F20)
#define TYPE_53564_METHOD_512300_OFFSET UNITYSDK_OFFSET(0x16310B20)

namespace offsets {
struct Type_53564_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53564u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512298 = 0x16311170u;
    static constexpr ::std::uintptr_t kRva_Method_512299 = 0x16310F20u;
    static constexpr ::std::uintptr_t kRva_Method_512300 = 0x16310B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53564_TypeDefinitionIndex = 53564u;
#pragma pack(push, 1)
class Type_53564 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512298 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512298 { static constexpr ::std::uintptr_t rva = 0x16311170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512298"; using Fn = Fn_Method_512298; };
    ::System::Void Method_512298(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53564_METHOD_512298_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53564_METHOD_512298_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512299 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512299 { static constexpr ::std::uintptr_t rva = 0x16310F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512299"; using Fn = Fn_Method_512299; };
    static ::System::Void Method_512299(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53564_METHOD_512299_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53564_METHOD_512299_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512300 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512300 { static constexpr ::std::uintptr_t rva = 0x16310B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512300"; using Fn = Fn_Method_512300; };
    static ::System::Int32 Method_512300(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53564_METHOD_512300_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53564_METHOD_512300_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53564) == 0x10, "Type_53564 size mismatch");
UNITYSDK_DIAG_POP
