#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTalentType.h"

#define RPG_CLIENT_GRIDFIGHTTALENTUPDATENOTIFY_CTOR_OFFSET UNITYSDK_OFFSET(0xE63D0E0)

namespace RPG::Client {
namespace offsets {
struct GridFightTalentUpdateNotify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68207u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalentType = 0x10u;
    static constexpr ::std::size_t kField_UnlockID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE63D0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTalentUpdateNotify_TypeDefinitionIndex = 68207u;
#pragma pack(push, 1)
class GridFightTalentUpdateNotify : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightTalentType TalentType; // 0x10
    ::System::UInt32 UnlockID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE63D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTALENTUPDATENOTIFY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTALENTUPDATENOTIFY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTalentUpdateNotify) == 0x18, "GridFightTalentUpdateNotify size mismatch");
static_assert(offsetof(GridFightTalentUpdateNotify, TalentType) == 0x10, "GridFightTalentUpdateNotify.TalentType offset mismatch");
static_assert(offsetof(GridFightTalentUpdateNotify, UnlockID) == 0x14, "GridFightTalentUpdateNotify.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
