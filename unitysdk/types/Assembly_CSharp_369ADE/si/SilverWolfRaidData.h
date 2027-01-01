#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SilverWolfBaseMissionData.h"

#define RPG_CLIENT_SILVERWOLFRAIDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E8DF0)

namespace RPG::Client {
namespace offsets {
struct SilverWolfRaidData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71109u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImgPath = 0x30u;
    static constexpr ::std::size_t kField_RaidTitle = 0x38u;
    static constexpr ::std::size_t kField_RaidDesc = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E8DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SilverWolfRaidData_TypeDefinitionIndex = 71109u;
#pragma pack(push, 1)
class SilverWolfRaidData : public ::RPG::Client::SilverWolfBaseMissionData {
public:
    ::RPG::Client::SilverWolfImgPath* ImgPath; // 0x30
    ::Il2CppArray<::RPG::Client::TextID>* RaidTitle; // 0x38
    ::Il2CppArray<::RPG::Client::TextID>* RaidDesc; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFRAIDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFRAIDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SilverWolfRaidData) == 0x48, "SilverWolfRaidData size mismatch");
static_assert(offsetof(SilverWolfRaidData, ImgPath) == 0x30, "SilverWolfRaidData.ImgPath offset mismatch");
static_assert(offsetof(SilverWolfRaidData, RaidTitle) == 0x38, "SilverWolfRaidData.RaidTitle offset mismatch");
static_assert(offsetof(SilverWolfRaidData, RaidDesc) == 0x40, "SilverWolfRaidData.RaidDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
