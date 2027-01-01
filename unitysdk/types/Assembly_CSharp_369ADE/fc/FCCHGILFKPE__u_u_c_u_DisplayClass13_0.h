#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCCHGILFKPE_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x170E6860)
#define FCCHGILFKPE_U_U_C_U_DISPLAYCLASS13_0_RECORDSTAGE_B_0_OFFSET UNITYSDK_OFFSET(0x170E6A20)

namespace offsets {
struct FCCHGILFKPE__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77127u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stage = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170E6860u;
    static constexpr ::std::uintptr_t kRva_m_RecordStage_b_u_0 = 0x170E6A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCCHGILFKPE__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 77127u;
#pragma pack(push, 1)
class FCCHGILFKPE__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::System::String* stage; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170E6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCHGILFKPE_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCHGILFKPE_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordStage_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::PVSRuntimeReplayJudgeEntry*, const ::MethodInfo*);
    struct Hook_m_RecordStage_b_u_0 { static constexpr ::std::uintptr_t rva = 0x170E6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RecordStage>b__0"; using Fn = Fn_m_RecordStage_b_u_0; };
    ::System::Boolean m_RecordStage_b_u_0(::RPG::Client::OpenWorld::PVSRuntimeReplayJudgeEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCHGILFKPE_U_U_C_U_DISPLAYCLASS13_0_RECORDSTAGE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::OpenWorld::PVSRuntimeReplayJudgeEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCHGILFKPE_U_U_C_U_DISPLAYCLASS13_0_RECORDSTAGE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCCHGILFKPE__u_u_c_u_DisplayClass13_0) == 0x18, "FCCHGILFKPE__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(FCCHGILFKPE__u_u_c_u_DisplayClass13_0, stage) == 0x10, "FCCHGILFKPE__u_u_c_u_DisplayClass13_0.stage offset mismatch");
UNITYSDK_DIAG_POP
