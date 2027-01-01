#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2E2D30)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_U_U_C_U_DISPLAYCLASS7_0_SYNCBUFF_B_0_OFFSET UNITYSDK_OFFSET(0xE2E37D0)

namespace RPG::Client {
namespace offsets {
struct FateStatisticsGameSettleDataItem__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66763u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_proto = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2E2D30u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncBuff_b_u_0 = 0xE2E37D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateStatisticsGameSettleDataItem__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 66763u;
#pragma pack(push, 1)
class FateStatisticsGameSettleDataItem__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::HJFCEEBAGMF* proto; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2E2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncBuff_b_u_0 = ::System::Int32 (*)(void*, ::RPG::Client::FateBuffSlotData*, ::RPG::Client::FateBuffSlotData*, const ::MethodInfo*);
    struct Hook_u_u_SyncBuff_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2E37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncBuff>b__0"; using Fn = Fn_u_u_SyncBuff_b_u_0; };
    ::System::Int32 u_u_SyncBuff_b_u_0(::RPG::Client::FateBuffSlotData* a1, ::RPG::Client::FateBuffSlotData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_U_U_C_U_DISPLAYCLASS7_0_SYNCBUFF_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FateBuffSlotData*, ::RPG::Client::FateBuffSlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_U_U_C_U_DISPLAYCLASS7_0_SYNCBUFF_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateStatisticsGameSettleDataItem__u_u_c_u_DisplayClass7_0) == 0x18, "FateStatisticsGameSettleDataItem__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(FateStatisticsGameSettleDataItem__u_u_c_u_DisplayClass7_0, proto) == 0x10, "FateStatisticsGameSettleDataItem__u_u_c_u_DisplayClass7_0.proto offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
