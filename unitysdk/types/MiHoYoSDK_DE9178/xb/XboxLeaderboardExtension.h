#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXLEADERBOARDEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF11470)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxLeaderboardExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8772u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_totalRowCount = 0x10u;
    static constexpr ::std::size_t kField_hasNext = 0x14u;
    static constexpr ::std::size_t kField_rows = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF11470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxLeaderboardExtension_TypeDefinitionIndex = 8772u;
#pragma pack(push, 1)
class XboxLeaderboardExtension : public ::Il2CppObject {
public:
    ::System::Int32 totalRowCount; // 0x10
    ::System::Boolean hasNext; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::Il2CppArray<::MiHoYo::SDK::PC::OS::XboxLeaderboardRow*>* rows; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF11470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXLEADERBOARDEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXLEADERBOARDEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxLeaderboardExtension) == 0x20, "XboxLeaderboardExtension size mismatch");
static_assert(offsetof(XboxLeaderboardExtension, totalRowCount) == 0x10, "XboxLeaderboardExtension.totalRowCount offset mismatch");
static_assert(offsetof(XboxLeaderboardExtension, hasNext) == 0x14, "XboxLeaderboardExtension.hasNext offset mismatch");
static_assert(offsetof(XboxLeaderboardExtension, rows) == 0x18, "XboxLeaderboardExtension.rows offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
