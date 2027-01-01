#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_EPICAUTHSTATUSEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED7960)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct EpicAuthStatusExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8617u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prevStatus = 0x10u;
    static constexpr ::std::size_t kField_currentStatus = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED7960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EpicAuthStatusExtension_TypeDefinitionIndex = 8617u;
#pragma pack(push, 1)
class EpicAuthStatusExtension : public ::Il2CppObject {
public:
    ::System::Int32 prevStatus; // 0x10
    ::System::Int32 currentStatus; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_EPICAUTHSTATUSEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_EPICAUTHSTATUSEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EpicAuthStatusExtension) == 0x18, "EpicAuthStatusExtension size mismatch");
static_assert(offsetof(EpicAuthStatusExtension, prevStatus) == 0x10, "EpicAuthStatusExtension.prevStatus offset mismatch");
static_assert(offsetof(EpicAuthStatusExtension, currentStatus) == 0x14, "EpicAuthStatusExtension.currentStatus offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
