#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ti/TimelineControlGameWorld_LevelCellSaver.h"

#define FDLKPAJIEGG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA9ADA0)

namespace offsets {
struct FDLKPAJIEGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44127u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_DLCPEDKHMDA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA9ADA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDLKPAJIEGG_TypeDefinitionIndex = 44127u;
#pragma pack(push, 1)
class FDLKPAJIEGG : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::TimelineControlGameWorld_LevelCellSaver EABKOHGCHFP; // 0x10
    ::System::Boolean DLCPEDKHMDA; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA9ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDLKPAJIEGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDLKPAJIEGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDLKPAJIEGG) == 0x18, "FDLKPAJIEGG size mismatch");
static_assert(offsetof(FDLKPAJIEGG, EABKOHGCHFP) == 0x10, "FDLKPAJIEGG.EABKOHGCHFP offset mismatch");
static_assert(offsetof(FDLKPAJIEGG, DLCPEDKHMDA) == 0x14, "FDLKPAJIEGG.DLCPEDKHMDA offset mismatch");
UNITYSDK_DIAG_POP
