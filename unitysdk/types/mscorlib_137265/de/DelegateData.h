#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DELEGATEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1925D0)

namespace System {
namespace offsets {
struct DelegateData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 387u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_method_name = 0x10u;
    static constexpr ::std::size_t kField_target_type = 0x18u;
    static constexpr ::std::size_t kField_curried_first_arg = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1925D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DelegateData_TypeDefinitionIndex = 387u;
#pragma pack(push, 1)
class DelegateData : public ::Il2CppObject {
public:
    ::System::String* method_name; // 0x10
    ::System::Type* target_type; // 0x18
    ::System::Boolean curried_first_arg; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1925D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DELEGATEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DELEGATEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DelegateData) == 0x28, "DelegateData size mismatch");
static_assert(offsetof(DelegateData, method_name) == 0x10, "DelegateData.method_name offset mismatch");
static_assert(offsetof(DelegateData, target_type) == 0x18, "DelegateData.target_type offset mismatch");
static_assert(offsetof(DelegateData, curried_first_arg) == 0x20, "DelegateData.curried_first_arg offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
