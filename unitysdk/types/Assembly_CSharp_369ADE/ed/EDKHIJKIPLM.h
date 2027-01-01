#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EDKHIJKIPLM_CTOR_OFFSET UNITYSDK_OFFSET(0x15D0DFC0)
#define EDKHIJKIPLM_LNEPAFGAPJH_OFFSET UNITYSDK_OFFSET(0x15D0E0A0)
#define EDKHIJKIPLM_PFBNDKLPNKF_OFFSET UNITYSDK_OFFSET(0x15D0E9E0)
#define EDKHIJKIPLM_ENBIKBNMNMO_OFFSET UNITYSDK_OFFSET(0x15D0E120)
#define EDKHIJKIPLM_PAMKOLICNOL_OFFSET UNITYSDK_OFFSET(0x15D0EC70)

namespace offsets {
struct EDKHIJKIPLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68366u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INKLGHHCKIK = 0x10u;
    static constexpr ::std::size_t kField_IAFNNMFIMOI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D0DFC0u;
    static constexpr ::std::uintptr_t kRva_LNEPAFGAPJH = 0x15D0E0A0u;
    static constexpr ::std::uintptr_t kRva_PFBNDKLPNKF = 0x15D0E9E0u;
    static constexpr ::std::uintptr_t kRva_ENBIKBNMNMO = 0x15D0E120u;
    static constexpr ::std::uintptr_t kRva_PAMKOLICNOL = 0x15D0EC70u;
    static constexpr int kSlot_PAMKOLICNOL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDKHIJKIPLM_TypeDefinitionIndex = 68366u;
#pragma pack(push, 1)
class EDKHIJKIPLM : public ::Il2CppObject {
public:
    using u_u_c = ::EDKHIJKIPLM__u_u_c;
    ::RPG::Client::GridFightTraitElationEffect* INKLGHHCKIK; // 0x10
    ::CIEEHMBGEIF* IAFNNMFIMOI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D0DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTraitElationEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKHIJKIPLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKHIJKIPLM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNEPAFGAPJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNEPAFGAPJH { static constexpr ::std::uintptr_t rva = 0x15D0E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNEPAFGAPJH"; using Fn = Fn_LNEPAFGAPJH; };
    ::System::Void LNEPAFGAPJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKHIJKIPLM_LNEPAFGAPJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKHIJKIPLM_LNEPAFGAPJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFBNDKLPNKF = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_PFBNDKLPNKF { static constexpr ::std::uintptr_t rva = 0x15D0E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFBNDKLPNKF"; using Fn = Fn_PFBNDKLPNKF; };
    ::RPG::GameCore::FixPoint PFBNDKLPNKF(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKHIJKIPLM_PFBNDKLPNKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKHIJKIPLM_PFBNDKLPNKF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENBIKBNMNMO = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_ENBIKBNMNMO { static constexpr ::std::uintptr_t rva = 0x15D0E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENBIKBNMNMO"; using Fn = Fn_ENBIKBNMNMO; };
    ::RPG::GameCore::FixPoint ENBIKBNMNMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKHIJKIPLM_ENBIKBNMNMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKHIJKIPLM_ENBIKBNMNMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAMKOLICNOL = ::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_PAMKOLICNOL { static constexpr ::std::uintptr_t rva = 0x15D0EC70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAMKOLICNOL"; using Fn = Fn_PAMKOLICNOL; };
    ::OFAKEFLLHNP* PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKHIJKIPLM_PAMKOLICNOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKHIJKIPLM_PAMKOLICNOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OFAKEFLLHNP* CallVirtual_PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::OFAKEFLLHNP*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDKHIJKIPLM) == 0x20, "EDKHIJKIPLM size mismatch");
static_assert(offsetof(EDKHIJKIPLM, INKLGHHCKIK) == 0x10, "EDKHIJKIPLM.INKLGHHCKIK offset mismatch");
static_assert(offsetof(EDKHIJKIPLM, IAFNNMFIMOI) == 0x18, "EDKHIJKIPLM.IAFNNMFIMOI offset mismatch");
UNITYSDK_DIAG_POP
