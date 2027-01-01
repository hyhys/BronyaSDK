#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBATTALKOPTIONEXTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDF30180)

namespace RPG::Client {
namespace offsets {
struct DiceCombatTalkOptionExtData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71188u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsShowHardLevel = 0x10u;
    static constexpr ::std::size_t kField_StageID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF30180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatTalkOptionExtData_TypeDefinitionIndex = 71188u;
#pragma pack(push, 1)
class DiceCombatTalkOptionExtData : public ::Il2CppObject {
public:
    ::System::Boolean IsShowHardLevel; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 StageID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF30180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBATTALKOPTIONEXTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBATTALKOPTIONEXTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatTalkOptionExtData) == 0x18, "DiceCombatTalkOptionExtData size mismatch");
static_assert(offsetof(DiceCombatTalkOptionExtData, IsShowHardLevel) == 0x10, "DiceCombatTalkOptionExtData.IsShowHardLevel offset mismatch");
static_assert(offsetof(DiceCombatTalkOptionExtData, StageID) == 0x14, "DiceCombatTalkOptionExtData.StageID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
