#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE1C8E80)
#define RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_U_DISPLAYCLASS38_0_GETSLOTSTAGEBUFFDATA_B_0_OFFSET UNITYSDK_OFFSET(0xE1CE960)

namespace RPG::Client {
namespace offsets {
struct FantasticStoryActivityModule__u_u_c_u_DisplayClass38_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66600u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_ParagraphID = 0x18u;
    static constexpr ::std::size_t kField_SlotID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1C8E80u;
    static constexpr ::std::uintptr_t kRva_m_GetSlotStageBuffData_b_u_0 = 0xE1CE960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FantasticStoryActivityModule__u_u_c_u_DisplayClass38_0_TypeDefinitionIndex = 66600u;
#pragma pack(push, 1)
class FantasticStoryActivityModule__u_u_c_u_DisplayClass38_0 : public ::Il2CppObject {
public:
    ::RPG::Client::FantasticStoryActivityModule* u_u_4_u_this; // 0x10
    ::System::UInt32 ParagraphID; // 0x18
    ::System::UInt32 SlotID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1C8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSlotStageBuffData_b_u_0 = ::System::Int32 (*)(void*, ::RPG::Client::FantasticStoryBuffData*, ::RPG::Client::FantasticStoryBuffData*, const ::MethodInfo*);
    struct Hook_m_GetSlotStageBuffData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE1CE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSlotStageBuffData>b__0"; using Fn = Fn_m_GetSlotStageBuffData_b_u_0; };
    ::System::Int32 m_GetSlotStageBuffData_b_u_0(::RPG::Client::FantasticStoryBuffData* a1, ::RPG::Client::FantasticStoryBuffData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_U_DISPLAYCLASS38_0_GETSLOTSTAGEBUFFDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FantasticStoryBuffData*, ::RPG::Client::FantasticStoryBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FANTASTICSTORYACTIVITYMODULE_U_U_C_U_DISPLAYCLASS38_0_GETSLOTSTAGEBUFFDATA_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FantasticStoryActivityModule__u_u_c_u_DisplayClass38_0) == 0x20, "FantasticStoryActivityModule__u_u_c_u_DisplayClass38_0 size mismatch");
static_assert(offsetof(FantasticStoryActivityModule__u_u_c_u_DisplayClass38_0, u_u_4_u_this) == 0x10, "FantasticStoryActivityModule__u_u_c_u_DisplayClass38_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FantasticStoryActivityModule__u_u_c_u_DisplayClass38_0, ParagraphID) == 0x18, "FantasticStoryActivityModule__u_u_c_u_DisplayClass38_0.ParagraphID offset mismatch");
static_assert(offsetof(FantasticStoryActivityModule__u_u_c_u_DisplayClass38_0, SlotID) == 0x1C, "FantasticStoryActivityModule__u_u_c_u_DisplayClass38_0.SlotID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
