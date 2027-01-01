#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXBLOCKLISTEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF113E0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxBlockListExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8756u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_blockList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF113E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxBlockListExtension_TypeDefinitionIndex = 8756u;
#pragma pack(push, 1)
class XboxBlockListExtension : public ::Il2CppObject {
public:
    ::Il2CppArray<::MiHoYo::SDK::PC::OS::XboxBlockListEntry*>* blockList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF113E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXBLOCKLISTEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXBLOCKLISTEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxBlockListExtension) == 0x18, "XboxBlockListExtension size mismatch");
static_assert(offsetof(XboxBlockListExtension, blockList) == 0x10, "XboxBlockListExtension.blockList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
