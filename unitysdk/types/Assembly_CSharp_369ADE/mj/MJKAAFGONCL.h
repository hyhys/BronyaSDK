#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJKAAFGONCL_CTOR_OFFSET UNITYSDK_OFFSET(0xC9B69F0)
#define MJKAAFGONCL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC9B65D0)
#define MJKAAFGONCL_OJOFNANIKLC_OFFSET UNITYSDK_OFFSET(0xC9B6650)
#define MJKAAFGONCL_EFJNHEPHDJM_OFFSET UNITYSDK_OFFSET(0xC9B67A0)
#define MJKAAFGONCL_KJNMMFEAFCH_OFFSET UNITYSDK_OFFSET(0xC9B68B0)
#define MJKAAFGONCL_MDJBPLKFAKP_OFFSET UNITYSDK_OFFSET(0xC9B6950)

namespace offsets {
struct MJKAAFGONCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68608u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCHCLADAFBP = 0x10u;
    static constexpr ::std::size_t kField_GJHCMKBNING = 0x18u;
    static constexpr ::std::size_t kField_KBOHJOMPLKH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9B69F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC9B65D0u;
    static constexpr ::std::uintptr_t kRva_OJOFNANIKLC = 0xC9B6650u;
    static constexpr ::std::uintptr_t kRva_EFJNHEPHDJM = 0xC9B67A0u;
    static constexpr ::std::uintptr_t kRva_KJNMMFEAFCH = 0xC9B68B0u;
    static constexpr ::std::uintptr_t kRva_MDJBPLKFAKP = 0xC9B6950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJKAAFGONCL_TypeDefinitionIndex = 68608u;
#pragma pack(push, 1)
class MJKAAFGONCL : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::MJKAAFGONCL__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::MJKAAFGONCL__u_u_c_u_DisplayClass2_0;
    ::RPG::Client::GridFightEquipInfo* NCHCLADAFBP; // 0x10
    ::RPG::Client::GridFightTeam* GJHCMKBNING; // 0x18
    ::RPG::Client::GridFightConsumableInfo* KBOHJOMPLKH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9B69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKAAFGONCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKAAFGONCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC9B65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::GridFightGameSession* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKAAFGONCL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKAAFGONCL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJOFNANIKLC = ::RPG::Client::GridFightGridData* (*)(void*, ::RPG::GameCore::GridFightDragOpGridSelector*, const ::MethodInfo*);
    struct Hook_OJOFNANIKLC { static constexpr ::std::uintptr_t rva = 0xC9B6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJOFNANIKLC"; using Fn = Fn_OJOFNANIKLC; };
    ::RPG::Client::GridFightGridData* OJOFNANIKLC(::RPG::GameCore::GridFightDragOpGridSelector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKAAFGONCL_OJOFNANIKLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridData* (*)(void*, ::RPG::GameCore::GridFightDragOpGridSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKAAFGONCL_OJOFNANIKLC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFJNHEPHDJM = ::RPG::Client::GridFightRole* (*)(void*, ::RPG::GameCore::GridFightDragOpRoleSelector*, const ::MethodInfo*);
    struct Hook_EFJNHEPHDJM { static constexpr ::std::uintptr_t rva = 0xC9B67A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFJNHEPHDJM"; using Fn = Fn_EFJNHEPHDJM; };
    ::RPG::Client::GridFightRole* EFJNHEPHDJM(::RPG::GameCore::GridFightDragOpRoleSelector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKAAFGONCL_EFJNHEPHDJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::RPG::GameCore::GridFightDragOpRoleSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKAAFGONCL_EFJNHEPHDJM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJNMMFEAFCH = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::RPG::GameCore::GridFightDragOpEquipSelector*, const ::MethodInfo*);
    struct Hook_KJNMMFEAFCH { static constexpr ::std::uintptr_t rva = 0xC9B68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJNMMFEAFCH"; using Fn = Fn_KJNMMFEAFCH; };
    ::RPG::Client::GridFightEquipItemData* KJNMMFEAFCH(::RPG::GameCore::GridFightDragOpEquipSelector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKAAFGONCL_KJNMMFEAFCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::RPG::GameCore::GridFightDragOpEquipSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKAAFGONCL_KJNMMFEAFCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDJBPLKFAKP = ::RPG::Client::GridFightConsumableItemData* (*)(void*, ::RPG::GameCore::GridFightDragOpgConsumableSelector*, const ::MethodInfo*);
    struct Hook_MDJBPLKFAKP { static constexpr ::std::uintptr_t rva = 0xC9B6950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDJBPLKFAKP"; using Fn = Fn_MDJBPLKFAKP; };
    ::RPG::Client::GridFightConsumableItemData* MDJBPLKFAKP(::RPG::GameCore::GridFightDragOpgConsumableSelector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKAAFGONCL_MDJBPLKFAKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(void*, ::RPG::GameCore::GridFightDragOpgConsumableSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKAAFGONCL_MDJBPLKFAKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJKAAFGONCL) == 0x28, "MJKAAFGONCL size mismatch");
static_assert(offsetof(MJKAAFGONCL, NCHCLADAFBP) == 0x10, "MJKAAFGONCL.NCHCLADAFBP offset mismatch");
static_assert(offsetof(MJKAAFGONCL, GJHCMKBNING) == 0x18, "MJKAAFGONCL.GJHCMKBNING offset mismatch");
static_assert(offsetof(MJKAAFGONCL, KBOHJOMPLKH) == 0x20, "MJKAAFGONCL.KBOHJOMPLKH offset mismatch");
UNITYSDK_DIAG_POP
