#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAWORKSETTLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE07450)

namespace RPG::Client {
namespace offsets {
struct ChimeraWorkSettleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66075u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CauseDamage = 0x10u;
    static constexpr ::std::size_t kField_RemainHP = 0x14u;
    static constexpr ::std::size_t kField_SendEmoCnt = 0x18u;
    static constexpr ::std::size_t kField_TeammateBuffNum = 0x1Cu;
    static constexpr ::std::size_t kField_ChimeraID = 0x20u;
    static constexpr ::std::size_t kField_ReviveCnt = 0x24u;
    static constexpr ::std::size_t kField_Kill = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE07450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkSettleData_TypeDefinitionIndex = 66075u;
#pragma pack(push, 1)
class ChimeraWorkSettleData : public ::Il2CppObject {
public:
    ::System::Single CauseDamage; // 0x10
    ::System::Single RemainHP; // 0x14
    ::System::UInt32 SendEmoCnt; // 0x18
    ::System::Single TeammateBuffNum; // 0x1C
    ::System::UInt32 ChimeraID; // 0x20
    ::System::UInt32 ReviveCnt; // 0x24
    ::System::UInt32 Kill; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE07450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKSETTLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKSETTLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkSettleData) == 0x30, "ChimeraWorkSettleData size mismatch");
static_assert(offsetof(ChimeraWorkSettleData, CauseDamage) == 0x10, "ChimeraWorkSettleData.CauseDamage offset mismatch");
static_assert(offsetof(ChimeraWorkSettleData, RemainHP) == 0x14, "ChimeraWorkSettleData.RemainHP offset mismatch");
static_assert(offsetof(ChimeraWorkSettleData, SendEmoCnt) == 0x18, "ChimeraWorkSettleData.SendEmoCnt offset mismatch");
static_assert(offsetof(ChimeraWorkSettleData, TeammateBuffNum) == 0x1C, "ChimeraWorkSettleData.TeammateBuffNum offset mismatch");
static_assert(offsetof(ChimeraWorkSettleData, ChimeraID) == 0x20, "ChimeraWorkSettleData.ChimeraID offset mismatch");
static_assert(offsetof(ChimeraWorkSettleData, ReviveCnt) == 0x24, "ChimeraWorkSettleData.ReviveCnt offset mismatch");
static_assert(offsetof(ChimeraWorkSettleData, Kill) == 0x28, "ChimeraWorkSettleData.Kill offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
