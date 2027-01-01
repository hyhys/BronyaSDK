#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdventureMoveDestType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DKCDIEEKMBP_CTOR_OFFSET UNITYSDK_OFFSET(0x11047DF0)
#define DKCDIEEKMBP_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0x11046EB0)
#define DKCDIEEKMBP_HBCEGPMECGG_OFFSET UNITYSDK_OFFSET(0x11047730)
#define DKCDIEEKMBP_FPKKODCPGOP_OFFSET UNITYSDK_OFFSET(0x11047900)
#define DKCDIEEKMBP_NLABHHJHPNL_OFFSET UNITYSDK_OFFSET(0x110479E0)
#define DKCDIEEKMBP_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0x11047A40)
#define DKCDIEEKMBP_CNCEDLPFCCL_OFFSET UNITYSDK_OFFSET(0x11046F50)
#define DKCDIEEKMBP_JKJIOLGDHJP_OFFSET UNITYSDK_OFFSET(0x11047AB0)
#define DKCDIEEKMBP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x11047C80)
#define DKCDIEEKMBP_ACMMPLEMBMI_OFFSET UNITYSDK_OFFSET(0x11047CD0)
#define DKCDIEEKMBP_NJMIKCHOLKE_OFFSET UNITYSDK_OFFSET(0x11047540)
#define DKCDIEEKMBP_EGAHFHIONHB_OFFSET UNITYSDK_OFFSET(0x11047DC0)
#define DKCDIEEKMBP_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x11047DD0)
#define DKCDIEEKMBP_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x11047DE0)

namespace offsets {
struct DKCDIEEKMBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59413u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x10u;
    static constexpr ::std::size_t kField_CDHNMGNPODA = 0x18u;
    static constexpr ::std::size_t kField_HOFJHLNNGNM = 0x20u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_HJLOCBLHNLD = 0x30u;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x34u;
    static constexpr ::std::size_t kField_IHPLKKJLPBJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11047DF0u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0x11046EB0u;
    static constexpr ::std::uintptr_t kRva_HBCEGPMECGG = 0x11047730u;
    static constexpr ::std::uintptr_t kRva_FPKKODCPGOP = 0x11047900u;
    static constexpr ::std::uintptr_t kRva_NLABHHJHPNL = 0x110479E0u;
    static constexpr ::std::uintptr_t kRva_PAFCMAMJENB = 0x11047A40u;
    static constexpr ::std::uintptr_t kRva_CNCEDLPFCCL = 0x11046F50u;
    static constexpr ::std::uintptr_t kRva_JKJIOLGDHJP = 0x11047AB0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x11047C80u;
    static constexpr ::std::uintptr_t kRva_ACMMPLEMBMI = 0x11047CD0u;
    static constexpr ::std::uintptr_t kRva_NJMIKCHOLKE = 0x11047540u;
    static constexpr ::std::uintptr_t kRva_EGAHFHIONHB = 0x11047DC0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x11047DD0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0x11047DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKCDIEEKMBP_TypeDefinitionIndex = 59413u;
#pragma pack(push, 1)
class DKCDIEEKMBP : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x10
    ::UnityEngine::Transform* CDHNMGNPODA; // 0x18
    ::UnityEngine::Vector3 HOFJHLNNGNM; // 0x20
    ::RPG::GameCore::AdventureMoveDestType m_Type_k_u_BackingField; // 0x2C
    ::System::Single HJLOCBLHNLD; // 0x30
    ::System::Single JFAGECNFHJL; // 0x34
    ::UnityEngine::Vector3 IHPLKKJLPBJ; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11047DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKCDIEEKMBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKCDIEEKMBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0x11046EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    ::UnityEngine::Vector3 KHJNHDOJDDP(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKCDIEEKMBP_KHJNHDOJDDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKCDIEEKMBP_KHJNHDOJDDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBCEGPMECGG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HBCEGPMECGG { static constexpr ::std::uintptr_t rva = 0x11047730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBCEGPMECGG"; using Fn = Fn_HBCEGPMECGG; };
    ::System::Void HBCEGPMECGG(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKCDIEEKMBP_HBCEGPMECGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKCDIEEKMBP_HBCEGPMECGG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FPKKODCPGOP = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FPKKODCPGOP { static constexpr ::std::uintptr_t rva = 0x11047900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKKODCPGOP"; using Fn = Fn_FPKKODCPGOP; };
    ::System::Boolean FPKKODCPGOP(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKCDIEEKMBP_FPKKODCPGOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKCDIEEKMBP_FPKKODCPGOP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLABHHJHPNL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NLABHHJHPNL { static constexpr ::std::uintptr_t rva = 0x110479E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLABHHJHPNL"; using Fn = Fn_NLABHHJHPNL; };
    ::System::Void NLABHHJHPNL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKCDIEEKMBP_NLABHHJHPNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKCDIEEKMBP_NLABHHJHPNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAFCMAMJENB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PAFCMAMJENB { static constexpr ::std::uintptr_t rva = 0x11047A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFCMAMJENB"; using Fn = Fn_PAFCMAMJENB; };
    ::System::Void PAFCMAMJENB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKCDIEEKMBP_PAFCMAMJENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKCDIEEKMBP_PAFCMAMJENB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNCEDLPFCCL = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CNCEDLPFCCL { static constexpr ::std::uintptr_t rva = 0x11046F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNCEDLPFCCL"; using Fn = Fn_CNCEDLPFCCL; };
    ::UnityEngine::Vector3 CNCEDLPFCCL(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKCDIEEKMBP_CNCEDLPFCCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKCDIEEKMBP_CNCEDLPFCCL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKJIOLGDHJP = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JKJIOLGDHJP { static constexpr ::std::uintptr_t rva = 0x11047AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKJIOLGDHJP"; using Fn = Fn_JKJIOLGDHJP; };
    ::System::Boolean JKJIOLGDHJP(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKCDIEEKMBP_JKJIOLGDHJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKCDIEEKMBP_JKJIOLGDHJP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x11047C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKCDIEEKMBP_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKCDIEEKMBP_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMMPLEMBMI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_ACMMPLEMBMI { static constexpr ::std::uintptr_t rva = 0x11047CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMMPLEMBMI"; using Fn = Fn_ACMMPLEMBMI; };
    ::System::Void ACMMPLEMBMI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKCDIEEKMBP_ACMMPLEMBMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKCDIEEKMBP_ACMMPLEMBMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJMIKCHOLKE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NJMIKCHOLKE { static constexpr ::std::uintptr_t rva = 0x11047540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJMIKCHOLKE"; using Fn = Fn_NJMIKCHOLKE; };
    ::System::Void NJMIKCHOLKE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKCDIEEKMBP_NJMIKCHOLKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKCDIEEKMBP_NJMIKCHOLKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGAHFHIONHB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EGAHFHIONHB { static constexpr ::std::uintptr_t rva = 0x11047DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGAHFHIONHB"; using Fn = Fn_EGAHFHIONHB; };
    ::System::Boolean EGAHFHIONHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKCDIEEKMBP_EGAHFHIONHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKCDIEEKMBP_EGAHFHIONHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::AdventureMoveDestType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x11047DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::AdventureMoveDestType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKCDIEEKMBP_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureMoveDestType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKCDIEEKMBP_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::AdventureMoveDestType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0x11047DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::AdventureMoveDestType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKCDIEEKMBP_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureMoveDestType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKCDIEEKMBP_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKCDIEEKMBP) == 0x48, "DKCDIEEKMBP size mismatch");
static_assert(offsetof(DKCDIEEKMBP, KAKEIDJDNHJ) == 0x10, "DKCDIEEKMBP.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(DKCDIEEKMBP, CDHNMGNPODA) == 0x18, "DKCDIEEKMBP.CDHNMGNPODA offset mismatch");
static_assert(offsetof(DKCDIEEKMBP, HOFJHLNNGNM) == 0x20, "DKCDIEEKMBP.HOFJHLNNGNM offset mismatch");
static_assert(offsetof(DKCDIEEKMBP, m_Type_k_u_BackingField) == 0x2C, "DKCDIEEKMBP.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(DKCDIEEKMBP, HJLOCBLHNLD) == 0x30, "DKCDIEEKMBP.HJLOCBLHNLD offset mismatch");
static_assert(offsetof(DKCDIEEKMBP, JFAGECNFHJL) == 0x34, "DKCDIEEKMBP.JFAGECNFHJL offset mismatch");
static_assert(offsetof(DKCDIEEKMBP, IHPLKKJLPBJ) == 0x38, "DKCDIEEKMBP.IHPLKKJLPBJ offset mismatch");
UNITYSDK_DIAG_POP
