#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PINGPONGMODULE_PINGPONGUIINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEF34A80)

namespace RPG::Client {
namespace offsets {
struct PingPongModule__PingPongUIInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69591u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SPSkillBtnImage = 0x10u;
    static constexpr ::std::size_t kField_SPSkillBan = 0x18u;
    static constexpr ::std::size_t kField_MPSkillBan = 0x19u;
    static constexpr ::std::size_t kField_SPRatio = 0x1Cu;
    static constexpr ::std::size_t kField_HPRatio = 0x20u;
    static constexpr ::std::size_t kField_MPRatio = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF34A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongModule__PingPongUIInfo_TypeDefinitionIndex = 69591u;
#pragma pack(push, 1)
class PingPongModule__PingPongUIInfo : public ::Il2CppObject {
public:
    ::System::String* SPSkillBtnImage; // 0x10
    ::System::Boolean SPSkillBan; // 0x18
    ::System::Boolean MPSkillBan; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Single SPRatio; // 0x1C
    ::System::Single HPRatio; // 0x20
    ::System::Single MPRatio; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF34A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PINGPONGMODULE_PINGPONGUIINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PINGPONGMODULE_PINGPONGUIINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongModule__PingPongUIInfo) == 0x28, "PingPongModule__PingPongUIInfo size mismatch");
static_assert(offsetof(PingPongModule__PingPongUIInfo, SPSkillBtnImage) == 0x10, "PingPongModule__PingPongUIInfo.SPSkillBtnImage offset mismatch");
static_assert(offsetof(PingPongModule__PingPongUIInfo, SPSkillBan) == 0x18, "PingPongModule__PingPongUIInfo.SPSkillBan offset mismatch");
static_assert(offsetof(PingPongModule__PingPongUIInfo, MPSkillBan) == 0x19, "PingPongModule__PingPongUIInfo.MPSkillBan offset mismatch");
static_assert(offsetof(PingPongModule__PingPongUIInfo, SPRatio) == 0x1C, "PingPongModule__PingPongUIInfo.SPRatio offset mismatch");
static_assert(offsetof(PingPongModule__PingPongUIInfo, HPRatio) == 0x20, "PingPongModule__PingPongUIInfo.HPRatio offset mismatch");
static_assert(offsetof(PingPongModule__PingPongUIInfo, MPRatio) == 0x24, "PingPongModule__PingPongUIInfo.MPRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
