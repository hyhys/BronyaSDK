#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGHJBLHCOOI_CTOR_OFFSET UNITYSDK_OFFSET(0xBD6E830)
#define IGHJBLHCOOI_REBUILD_OFFSET UNITYSDK_OFFSET(0xBD6E8D0)
#define IGHJBLHCOOI_HCPBEPBKKGF_OFFSET UNITYSDK_OFFSET(0xBD6F0A0)
#define IGHJBLHCOOI_CHECKNEEDREBUILD_OFFSET UNITYSDK_OFFSET(0xBD6F0F0)

namespace offsets {
struct IGHJBLHCOOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78701u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLCFFOIDEMA = 0x20u;
    static constexpr ::std::size_t kField_INONCCKFAEH = 0x28u;
    static constexpr ::std::size_t kField_FDKGCIDEKKA = 0x30u;
    static constexpr ::std::size_t kField_FFFFJCOACPK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD6E830u;
    static constexpr ::std::uintptr_t kRva_m_Rebuild = 0xBD6E8D0u;
    static constexpr int kSlot_m_Rebuild = 9;
    static constexpr ::std::uintptr_t kRva_HCPBEPBKKGF = 0xBD6F0A0u;
    static constexpr ::std::uintptr_t kRva_m_CheckNeedRebuild = 0xBD6F0F0u;
    static constexpr int kSlot_m_CheckNeedRebuild = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGHJBLHCOOI_TypeDefinitionIndex = 78701u;
#pragma pack(push, 1)
class IGHJBLHCOOI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* GLCFFOIDEMA; // 0x20
    ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* INONCCKFAEH; // 0x28
    ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* FDKGCIDEKKA; // 0x30
    ::System::UInt32 FFFFJCOACPK; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD6E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1, ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* a2, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGHJBLHCOOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGHJBLHCOOI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Rebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Rebuild { static constexpr ::std::uintptr_t rva = 0xBD6E8D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_Rebuild"; using Fn = Fn_m_Rebuild; };
    ::System::Void m_Rebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGHJBLHCOOI_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGHJBLHCOOI_REBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Rebuild() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HCPBEPBKKGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCPBEPBKKGF { static constexpr ::std::uintptr_t rva = 0xBD6F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCPBEPBKKGF"; using Fn = Fn_HCPBEPBKKGF; };
    ::System::Void HCPBEPBKKGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGHJBLHCOOI_HCPBEPBKKGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGHJBLHCOOI_HCPBEPBKKGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckNeedRebuild = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNeedRebuild { static constexpr ::std::uintptr_t rva = 0xBD6F0F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CheckNeedRebuild"; using Fn = Fn_m_CheckNeedRebuild; };
    ::System::Boolean m_CheckNeedRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGHJBLHCOOI_CHECKNEEDREBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGHJBLHCOOI_CHECKNEEDREBUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_CheckNeedRebuild() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGHJBLHCOOI) == 0x40, "IGHJBLHCOOI size mismatch");
static_assert(offsetof(IGHJBLHCOOI, GLCFFOIDEMA) == 0x20, "IGHJBLHCOOI.GLCFFOIDEMA offset mismatch");
static_assert(offsetof(IGHJBLHCOOI, INONCCKFAEH) == 0x28, "IGHJBLHCOOI.INONCCKFAEH offset mismatch");
static_assert(offsetof(IGHJBLHCOOI, FDKGCIDEKKA) == 0x30, "IGHJBLHCOOI.FDKGCIDEKKA offset mismatch");
static_assert(offsetof(IGHJBLHCOOI, FFFFJCOACPK) == 0x38, "IGHJBLHCOOI.FFFFJCOACPK offset mismatch");
UNITYSDK_DIAG_POP
