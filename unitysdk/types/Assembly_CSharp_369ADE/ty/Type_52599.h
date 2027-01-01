#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52599_METHOD_422278_OFFSET UNITYSDK_OFFSET(0x16F366D0)
#define TYPE_52599_METHOD_422279_OFFSET UNITYSDK_OFFSET(0x16F36440)
#define TYPE_52599_METHOD_422280_OFFSET UNITYSDK_OFFSET(0x16F36010)

namespace offsets {
struct Type_52599_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52599u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422278 = 0x16F366D0u;
    static constexpr ::std::uintptr_t kRva_Method_422279 = 0x16F36440u;
    static constexpr ::std::uintptr_t kRva_Method_422280 = 0x16F36010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52599_TypeDefinitionIndex = 52599u;
#pragma pack(push, 1)
class Type_52599 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422278 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422278 { static constexpr ::std::uintptr_t rva = 0x16F366D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422278"; using Fn = Fn_Method_422278; };
    ::System::Void Method_422278(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52599_METHOD_422278_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52599_METHOD_422278_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422279 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422279 { static constexpr ::std::uintptr_t rva = 0x16F36440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422279"; using Fn = Fn_Method_422279; };
    static ::System::Void Method_422279(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52599_METHOD_422279_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52599_METHOD_422279_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422280 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422280 { static constexpr ::std::uintptr_t rva = 0x16F36010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422280"; using Fn = Fn_Method_422280; };
    static ::System::Int32 Method_422280(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52599_METHOD_422280_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52599_METHOD_422280_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52599) == 0x10, "Type_52599 size mismatch");
UNITYSDK_DIAG_POP
