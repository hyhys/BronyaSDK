#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MapPregressShowType.h"

#define RPG_CLIENT_CHESTANDRAIDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDDA8F40)

namespace RPG::Client {
namespace offsets {
struct ChestAndRaidInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69493u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowType = 0x10u;
    static constexpr ::std::size_t kField_ExistNumCurWorldLevel = 0x14u;
    static constexpr ::std::size_t kField_ExistNum = 0x18u;
    static constexpr ::std::size_t kField_OpenedNum = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDA8F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChestAndRaidInfo_TypeDefinitionIndex = 69493u;
#pragma pack(push, 1)
class ChestAndRaidInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::MapPregressShowType ShowType; // 0x10
    ::System::UInt32 ExistNumCurWorldLevel; // 0x14
    ::System::UInt32 ExistNum; // 0x18
    ::System::UInt32 OpenedNum; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::MapPregressShowType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDA8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::MapPregressShowType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESTANDRAIDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::MapPregressShowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESTANDRAIDINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChestAndRaidInfo) == 0x20, "ChestAndRaidInfo size mismatch");
static_assert(offsetof(ChestAndRaidInfo, ShowType) == 0x10, "ChestAndRaidInfo.ShowType offset mismatch");
static_assert(offsetof(ChestAndRaidInfo, ExistNumCurWorldLevel) == 0x14, "ChestAndRaidInfo.ExistNumCurWorldLevel offset mismatch");
static_assert(offsetof(ChestAndRaidInfo, ExistNum) == 0x18, "ChestAndRaidInfo.ExistNum offset mismatch");
static_assert(offsetof(ChestAndRaidInfo, OpenedNum) == 0x1C, "ChestAndRaidInfo.OpenedNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
