#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOBGLFENCOL_CTOR_OFFSET UNITYSDK_OFFSET(0xC4F3BB0)
#define KOBGLFENCOL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC4F3AD0)
#define KOBGLFENCOL_IPCLKNNNKKH_OFFSET UNITYSDK_OFFSET(0xC4F3BC0)
#define KOBGLFENCOL_PJAAPBDGKKE_OFFSET UNITYSDK_OFFSET(0xC4F3EF0)
#define KOBGLFENCOL_CJDKOJGNIBH_OFFSET UNITYSDK_OFFSET(0xC4F3C60)
#define KOBGLFENCOL_JGAGHIIFMBJ_OFFSET UNITYSDK_OFFSET(0xC4F3CD0)
#define KOBGLFENCOL_EAHACILJCNF_OFFSET UNITYSDK_OFFSET(0xC4F3F90)
#define KOBGLFENCOL_CJDPNNPAJNE_OFFSET UNITYSDK_OFFSET(0xC4F4000)
#define KOBGLFENCOL_GET_CASTER_OFFSET UNITYSDK_OFFSET(0xC4F4220)
#define KOBGLFENCOL_SET_CASTER_OFFSET UNITYSDK_OFFSET(0xC4F4230)
#define KOBGLFENCOL_GET_ELATIONSKILLDATA_OFFSET UNITYSDK_OFFSET(0xC4F4240)
#define KOBGLFENCOL_SET_ELATIONSKILLDATA_OFFSET UNITYSDK_OFFSET(0xC4F4250)
#define KOBGLFENCOL_AEHBHIKBGPD_OFFSET UNITYSDK_OFFSET(0xC4F4260)
#define KOBGLFENCOL_LPIEENGGLJE_OFFSET UNITYSDK_OFFSET(0xC4F42C0)

namespace offsets {
struct KOBGLFENCOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75417u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ElationSkillData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Caster_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4F3BB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC4F3AD0u;
    static constexpr ::std::uintptr_t kRva_IPCLKNNNKKH = 0xC4F3BC0u;
    static constexpr ::std::uintptr_t kRva_PJAAPBDGKKE = 0xC4F3EF0u;
    static constexpr ::std::uintptr_t kRva_CJDKOJGNIBH = 0xC4F3C60u;
    static constexpr ::std::uintptr_t kRva_JGAGHIIFMBJ = 0xC4F3CD0u;
    static constexpr ::std::uintptr_t kRva_EAHACILJCNF = 0xC4F3F90u;
    static constexpr ::std::uintptr_t kRva_CJDPNNPAJNE = 0xC4F4000u;
    static constexpr ::std::uintptr_t kRva_get_Caster = 0xC4F4220u;
    static constexpr ::std::uintptr_t kRva_set_Caster = 0xC4F4230u;
    static constexpr ::std::uintptr_t kRva_get_ElationSkillData = 0xC4F4240u;
    static constexpr ::std::uintptr_t kRva_set_ElationSkillData = 0xC4F4250u;
    static constexpr ::std::uintptr_t kRva_AEHBHIKBGPD = 0xC4F4260u;
    static constexpr ::std::uintptr_t kRva_LPIEENGGLJE = 0xC4F42C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOBGLFENCOL_TypeDefinitionIndex = 75417u;
#pragma pack(push, 1)
class KOBGLFENCOL : public ::Il2CppObject {
public:
    ::PHKFMKDHNBO* m_ElationSkillData_k_u_BackingField; // 0x10
    ::RPG::GameCore::GameEntity* m_Caster_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4F3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOBGLFENCOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOBGLFENCOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KOBGLFENCOL* (*)(::RPG::GameCore::GameEntity*, ::PHKFMKDHNBO*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC4F3AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KOBGLFENCOL* BPLPBPMEODA(::RPG::GameCore::GameEntity* a1, ::PHKFMKDHNBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOBGLFENCOL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KOBGLFENCOL* (*)(::RPG::GameCore::GameEntity*, ::PHKFMKDHNBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOBGLFENCOL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IPCLKNNNKKH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IPCLKNNNKKH { static constexpr ::std::uintptr_t rva = 0xC4F3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPCLKNNNKKH"; using Fn = Fn_IPCLKNNNKKH; };
    ::System::String* IPCLKNNNKKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOBGLFENCOL_IPCLKNNNKKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOBGLFENCOL_IPCLKNNNKKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJAAPBDGKKE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PJAAPBDGKKE { static constexpr ::std::uintptr_t rva = 0xC4F3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJAAPBDGKKE"; using Fn = Fn_PJAAPBDGKKE; };
    ::System::String* PJAAPBDGKKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOBGLFENCOL_PJAAPBDGKKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOBGLFENCOL_PJAAPBDGKKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJDKOJGNIBH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CJDKOJGNIBH { static constexpr ::std::uintptr_t rva = 0xC4F3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDKOJGNIBH"; using Fn = Fn_CJDKOJGNIBH; };
    ::System::String* CJDKOJGNIBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOBGLFENCOL_CJDKOJGNIBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOBGLFENCOL_CJDKOJGNIBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGAGHIIFMBJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JGAGHIIFMBJ { static constexpr ::std::uintptr_t rva = 0xC4F3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGAGHIIFMBJ"; using Fn = Fn_JGAGHIIFMBJ; };
    ::System::String* JGAGHIIFMBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOBGLFENCOL_JGAGHIIFMBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOBGLFENCOL_JGAGHIIFMBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EAHACILJCNF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EAHACILJCNF { static constexpr ::std::uintptr_t rva = 0xC4F3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAHACILJCNF"; using Fn = Fn_EAHACILJCNF; };
    ::System::String* EAHACILJCNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOBGLFENCOL_EAHACILJCNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOBGLFENCOL_EAHACILJCNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJDPNNPAJNE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CJDPNNPAJNE { static constexpr ::std::uintptr_t rva = 0xC4F4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDPNNPAJNE"; using Fn = Fn_CJDPNNPAJNE; };
    ::System::String* CJDPNNPAJNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOBGLFENCOL_CJDPNNPAJNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOBGLFENCOL_CJDPNNPAJNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Caster = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Caster { static constexpr ::std::uintptr_t rva = 0xC4F4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Caster"; using Fn = Fn_get_Caster; };
    ::RPG::GameCore::GameEntity* get_Caster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOBGLFENCOL_GET_CASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOBGLFENCOL_GET_CASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Caster = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Caster { static constexpr ::std::uintptr_t rva = 0xC4F4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Caster"; using Fn = Fn_set_Caster; };
    ::System::Void set_Caster(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOBGLFENCOL_SET_CASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOBGLFENCOL_SET_CASTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ElationSkillData = ::PHKFMKDHNBO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationSkillData { static constexpr ::std::uintptr_t rva = 0xC4F4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationSkillData"; using Fn = Fn_get_ElationSkillData; };
    ::PHKFMKDHNBO* get_ElationSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOBGLFENCOL_GET_ELATIONSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHKFMKDHNBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOBGLFENCOL_GET_ELATIONSKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ElationSkillData = ::System::Void (*)(void*, ::PHKFMKDHNBO*, const ::MethodInfo*);
    struct Hook_set_ElationSkillData { static constexpr ::std::uintptr_t rva = 0xC4F4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ElationSkillData"; using Fn = Fn_set_ElationSkillData; };
    ::System::Void set_ElationSkillData(::PHKFMKDHNBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOBGLFENCOL_SET_ELATIONSKILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHKFMKDHNBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOBGLFENCOL_SET_ELATIONSKILLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEHBHIKBGPD = ::RPG::GameCore::ICharacterSkillRowData* (*)(void*, const ::MethodInfo*);
    struct Hook_AEHBHIKBGPD { static constexpr ::std::uintptr_t rva = 0xC4F4260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEHBHIKBGPD"; using Fn = Fn_AEHBHIKBGPD; };
    ::RPG::GameCore::ICharacterSkillRowData* AEHBHIKBGPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOBGLFENCOL_AEHBHIKBGPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ICharacterSkillRowData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOBGLFENCOL_AEHBHIKBGPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPIEENGGLJE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LPIEENGGLJE { static constexpr ::std::uintptr_t rva = 0xC4F42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIEENGGLJE"; using Fn = Fn_LPIEENGGLJE; };
    ::System::Int32 LPIEENGGLJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOBGLFENCOL_LPIEENGGLJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOBGLFENCOL_LPIEENGGLJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOBGLFENCOL) == 0x20, "KOBGLFENCOL size mismatch");
static_assert(offsetof(KOBGLFENCOL, m_ElationSkillData_k_u_BackingField) == 0x10, "KOBGLFENCOL.m_ElationSkillData_k_u_BackingField offset mismatch");
static_assert(offsetof(KOBGLFENCOL, m_Caster_k_u_BackingField) == 0x18, "KOBGLFENCOL.m_Caster_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
