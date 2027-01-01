#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIGHNLFOKPE_CTOR_OFFSET UNITYSDK_OFFSET(0xCF7A230)
#define OIGHNLFOKPE_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCF7A340)
#define OIGHNLFOKPE_AEOIKFNKAAP_OFFSET UNITYSDK_OFFSET(0xCF7A4B0)
#define OIGHNLFOKPE_HFMIKMGHAPB_OFFSET UNITYSDK_OFFSET(0xCF7A5E0)
#define OIGHNLFOKPE_HOCJOLFLPJM_OFFSET UNITYSDK_OFFSET(0xCF7A640)
#define OIGHNLFOKPE_AFIJBDMGDPE_OFFSET UNITYSDK_OFFSET(0xCF7AD30)
#define OIGHNLFOKPE_HLNIJGBJCCK_OFFSET UNITYSDK_OFFSET(0xCF7AE20)
#define OIGHNLFOKPE_NNMMHHGOJEI_OFFSET UNITYSDK_OFFSET(0xCF7B2C0)
#define OIGHNLFOKPE_CPHJNENBHKL_OFFSET UNITYSDK_OFFSET(0xCF7B350)
#define OIGHNLFOKPE_NPHAKGGHKCK_OFFSET UNITYSDK_OFFSET(0xCF7AA70)
#define OIGHNLFOKPE_KKGDGNPIMLC_OFFSET UNITYSDK_OFFSET(0xCF7B3E0)
#define OIGHNLFOKPE_GET_NEWMAPENTITIES_OFFSET UNITYSDK_OFFSET(0xCF7B490)
#define OIGHNLFOKPE_GET_REMOVEDSERVERENTITIES_OFFSET UNITYSDK_OFFSET(0xCF7B4A0)
#define OIGHNLFOKPE_GET_REMOVEDLOCALENTITIES_OFFSET UNITYSDK_OFFSET(0xCF7B4B0)
#define OIGHNLFOKPE_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0xCF7B4C0)

namespace offsets {
struct OIGHNLFOKPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64730u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RemovedLocalEntities_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NewMapEntities_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RemovedServerEntities_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_MGJLINFADJK = 0x28u;
    static constexpr ::std::size_t kField_PKBLOEEAMFH = 0x30u;
    static constexpr ::std::size_t kField_JFKLBODEFPL = 0x38u;
    static constexpr ::std::size_t kField_JDMLKGGPKCL = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF7A230u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCF7A340u;
    static constexpr ::std::uintptr_t kRva_AEOIKFNKAAP = 0xCF7A4B0u;
    static constexpr ::std::uintptr_t kRva_HFMIKMGHAPB = 0xCF7A5E0u;
    static constexpr ::std::uintptr_t kRva_HOCJOLFLPJM = 0xCF7A640u;
    static constexpr ::std::uintptr_t kRva_AFIJBDMGDPE = 0xCF7AD30u;
    static constexpr ::std::uintptr_t kRva_HLNIJGBJCCK = 0xCF7AE20u;
    static constexpr ::std::uintptr_t kRva_NNMMHHGOJEI = 0xCF7B2C0u;
    static constexpr ::std::uintptr_t kRva_CPHJNENBHKL = 0xCF7B350u;
    static constexpr ::std::uintptr_t kRva_NPHAKGGHKCK = 0xCF7AA70u;
    static constexpr ::std::uintptr_t kRva_KKGDGNPIMLC = 0xCF7B3E0u;
    static constexpr ::std::uintptr_t kRva_get_NewMapEntities = 0xCF7B490u;
    static constexpr ::std::uintptr_t kRva_get_RemovedServerEntities = 0xCF7B4A0u;
    static constexpr ::std::uintptr_t kRva_get_RemovedLocalEntities = 0xCF7B4B0u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0xCF7B4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIGHNLFOKPE_TypeDefinitionIndex = 64730u;
#pragma pack(push, 1)
class OIGHNLFOKPE : public ::Il2CppObject {
public:
    using _get_AllRemovedEntities_d_u_11 = ::OIGHNLFOKPE___get_AllRemovedEntities_d_u_11;
    ::Il2CppObject* m_RemovedLocalEntities_k_u_BackingField; // 0x10
    ::Il2CppObject* m_NewMapEntities_k_u_BackingField; // 0x18
    ::Il2CppObject* m_RemovedServerEntities_k_u_BackingField; // 0x20
    ::System::Action* MGJLINFADJK; // 0x28
    ::Il2CppObject* PKBLOEEAMFH; // 0x30
    ::System::Boolean JFKLBODEFPL; // 0x38
    ::System::Boolean JDMLKGGPKCL; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF7A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGHNLFOKPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGHNLFOKPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCF7A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGHNLFOKPE_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGHNLFOKPE_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEOIKFNKAAP = ::OIGHNLFOKPE* (*)(void*, const ::MethodInfo*);
    struct Hook_AEOIKFNKAAP { static constexpr ::std::uintptr_t rva = 0xCF7A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOIKFNKAAP"; using Fn = Fn_AEOIKFNKAAP; };
    ::OIGHNLFOKPE* AEOIKFNKAAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGHNLFOKPE_AEOIKFNKAAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIGHNLFOKPE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGHNLFOKPE_AEOIKFNKAAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFMIKMGHAPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFMIKMGHAPB { static constexpr ::std::uintptr_t rva = 0xCF7A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFMIKMGHAPB"; using Fn = Fn_HFMIKMGHAPB; };
    ::System::Void HFMIKMGHAPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGHNLFOKPE_HFMIKMGHAPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGHNLFOKPE_HFMIKMGHAPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOCJOLFLPJM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HOCJOLFLPJM { static constexpr ::std::uintptr_t rva = 0xCF7A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOCJOLFLPJM"; using Fn = Fn_HOCJOLFLPJM; };
    ::System::Boolean HOCJOLFLPJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGHNLFOKPE_HOCJOLFLPJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGHNLFOKPE_HOCJOLFLPJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFIJBDMGDPE = ::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_AFIJBDMGDPE { static constexpr ::std::uintptr_t rva = 0xCF7AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFIJBDMGDPE"; using Fn = Fn_AFIJBDMGDPE; };
    ::System::Void AFIJBDMGDPE(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGHNLFOKPE_AFIJBDMGDPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGHNLFOKPE_AFIJBDMGDPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLNIJGBJCCK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HLNIJGBJCCK { static constexpr ::std::uintptr_t rva = 0xCF7AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLNIJGBJCCK"; using Fn = Fn_HLNIJGBJCCK; };
    ::System::Void HLNIJGBJCCK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGHNLFOKPE_HLNIJGBJCCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGHNLFOKPE_HLNIJGBJCCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNMMHHGOJEI = ::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_NNMMHHGOJEI { static constexpr ::std::uintptr_t rva = 0xCF7B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNMMHHGOJEI"; using Fn = Fn_NNMMHHGOJEI; };
    ::System::Void NNMMHHGOJEI(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGHNLFOKPE_NNMMHHGOJEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGHNLFOKPE_NNMMHHGOJEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPHJNENBHKL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CPHJNENBHKL { static constexpr ::std::uintptr_t rva = 0xCF7B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPHJNENBHKL"; using Fn = Fn_CPHJNENBHKL; };
    ::System::Void CPHJNENBHKL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGHNLFOKPE_CPHJNENBHKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGHNLFOKPE_CPHJNENBHKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPHAKGGHKCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPHAKGGHKCK { static constexpr ::std::uintptr_t rva = 0xCF7AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPHAKGGHKCK"; using Fn = Fn_NPHAKGGHKCK; };
    ::System::Void NPHAKGGHKCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGHNLFOKPE_NPHAKGGHKCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGHNLFOKPE_NPHAKGGHKCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKGDGNPIMLC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KKGDGNPIMLC { static constexpr ::std::uintptr_t rva = 0xCF7B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKGDGNPIMLC"; using Fn = Fn_KKGDGNPIMLC; };
    ::Il2CppObject* KKGDGNPIMLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGHNLFOKPE_KKGDGNPIMLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGHNLFOKPE_KKGDGNPIMLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewMapEntities = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewMapEntities { static constexpr ::std::uintptr_t rva = 0xCF7B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewMapEntities"; using Fn = Fn_get_NewMapEntities; };
    ::Il2CppObject* get_NewMapEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGHNLFOKPE_GET_NEWMAPENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGHNLFOKPE_GET_NEWMAPENTITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemovedServerEntities = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemovedServerEntities { static constexpr ::std::uintptr_t rva = 0xCF7B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemovedServerEntities"; using Fn = Fn_get_RemovedServerEntities; };
    ::Il2CppObject* get_RemovedServerEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGHNLFOKPE_GET_REMOVEDSERVERENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGHNLFOKPE_GET_REMOVEDSERVERENTITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemovedLocalEntities = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemovedLocalEntities { static constexpr ::std::uintptr_t rva = 0xCF7B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemovedLocalEntities"; using Fn = Fn_get_RemovedLocalEntities; };
    ::Il2CppObject* get_RemovedLocalEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGHNLFOKPE_GET_REMOVEDLOCALENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGHNLFOKPE_GET_REMOVEDLOCALENTITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0xCF7B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGHNLFOKPE_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGHNLFOKPE_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIGHNLFOKPE) == 0x40, "OIGHNLFOKPE size mismatch");
static_assert(offsetof(OIGHNLFOKPE, m_RemovedLocalEntities_k_u_BackingField) == 0x10, "OIGHNLFOKPE.m_RemovedLocalEntities_k_u_BackingField offset mismatch");
static_assert(offsetof(OIGHNLFOKPE, m_NewMapEntities_k_u_BackingField) == 0x18, "OIGHNLFOKPE.m_NewMapEntities_k_u_BackingField offset mismatch");
static_assert(offsetof(OIGHNLFOKPE, m_RemovedServerEntities_k_u_BackingField) == 0x20, "OIGHNLFOKPE.m_RemovedServerEntities_k_u_BackingField offset mismatch");
static_assert(offsetof(OIGHNLFOKPE, MGJLINFADJK) == 0x28, "OIGHNLFOKPE.MGJLINFADJK offset mismatch");
static_assert(offsetof(OIGHNLFOKPE, PKBLOEEAMFH) == 0x30, "OIGHNLFOKPE.PKBLOEEAMFH offset mismatch");
static_assert(offsetof(OIGHNLFOKPE, JFKLBODEFPL) == 0x38, "OIGHNLFOKPE.JFKLBODEFPL offset mismatch");
static_assert(offsetof(OIGHNLFOKPE, JDMLKGGPKCL) == 0x39, "OIGHNLFOKPE.JDMLKGGPKCL offset mismatch");
UNITYSDK_DIAG_POP
