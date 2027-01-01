#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IOSELECTOR_ADD_OFFSET UNITYSDK_OFFSET(0x211C3E20)

namespace System {
namespace offsets {
struct IOSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2490u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Add = 0x211C3E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOSelector_TypeDefinitionIndex = 2490u;
#pragma pack(push, 1)
class IOSelector : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Add = ::System::Void (*)(::System::IntPtr, ::System::IOSelectorJob*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x211C3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    static ::System::Void Add(::System::IntPtr a1, ::System::IOSelectorJob* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IOSELECTOR_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IOSelectorJob*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IOSELECTOR_ADD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOSelector) == 0x10, "IOSelector size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
