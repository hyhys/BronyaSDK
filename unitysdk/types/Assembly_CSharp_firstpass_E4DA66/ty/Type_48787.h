#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_48787_METHOD_332280_OFFSET UNITYSDK_OFFSET(0xBA12FB0)
#define TYPE_48787_METHOD_332281_OFFSET UNITYSDK_OFFSET(0xBA13170)

namespace offsets {
struct Type_48787_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48787u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_332280 = 0xBA12FB0u;
    static constexpr ::std::uintptr_t kRva_Method_332281 = 0xBA13170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_48787_TypeDefinitionIndex = 48787u;
#pragma pack(push, 1)
class Type_48787 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_332280 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Method_332280 { static constexpr ::std::uintptr_t rva = 0xBA12FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332280"; using Fn = Fn_Method_332280; };
    static ::System::Void Method_332280(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48787_METHOD_332280_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48787_METHOD_332280_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Method_332281 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Method_332281 { static constexpr ::std::uintptr_t rva = 0xBA13170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332281"; using Fn = Fn_Method_332281; };
    static ::System::Void Method_332281(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48787_METHOD_332281_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48787_METHOD_332281_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_48787) == 0x10, "Type_48787 size mismatch");
UNITYSDK_DIAG_POP
