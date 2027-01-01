#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define HGHMPIGFLGP_CTOR_OFFSET UNITYSDK_OFFSET(0x1775DD90)
#define HGHMPIGFLGP_ONBIND_OFFSET UNITYSDK_OFFSET(0x1775D720)
#define HGHMPIGFLGP_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x1775D780)
#define HGHMPIGFLGP_ODGLEFLLDPI_OFFSET UNITYSDK_OFFSET(0x1775D7D0)
#define HGHMPIGFLGP_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0x1775D890)
#define HGHMPIGFLGP_PHGCJGAPNJD_OFFSET UNITYSDK_OFFSET(0x1775D8F0)
#define HGHMPIGFLGP_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x1775D9D0)
#define HGHMPIGFLGP_AFOCNOKBNBH_OFFSET UNITYSDK_OFFSET(0x1775DA20)
#define HGHMPIGFLGP_DALIOPHDBIP_OFFSET UNITYSDK_OFFSET(0x1775DA90)
#define HGHMPIGFLGP_LJKADDJPNNP_OFFSET UNITYSDK_OFFSET(0x1775DB00)
#define HGHMPIGFLGP_DFPDIGIDFEH_OFFSET UNITYSDK_OFFSET(0x1775DB60)
#define HGHMPIGFLGP_DBLJDELIPBL_OFFSET UNITYSDK_OFFSET(0x1775DBC0)
#define HGHMPIGFLGP_KKHOMFOPFJA_OFFSET UNITYSDK_OFFSET(0x1775DC50)
#define HGHMPIGFLGP_EOGIPEEFJGE_OFFSET UNITYSDK_OFFSET(0x1775DCB0)
#define HGHMPIGFLGP_GNHIMAJIIPK_OFFSET UNITYSDK_OFFSET(0x1775DD20)

namespace offsets {
struct HGHMPIGFLGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75240u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPADAGJIHAO = 0x68u;
    static constexpr ::std::size_t kField_PMECLILMEDH = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1775DD90u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1775D720u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x1775D780u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_ODGLEFLLDPI = 0x1775D7D0u;
    static constexpr int kSlot_ODGLEFLLDPI = 33;
    static constexpr ::std::uintptr_t kRva_NJBDJBHEBAN = 0x1775D890u;
    static constexpr int kSlot_NJBDJBHEBAN = 23;
    static constexpr ::std::uintptr_t kRva_PHGCJGAPNJD = 0x1775D8F0u;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0x1775D9D0u;
    static constexpr int kSlot_BLILDBCEGFH = 24;
    static constexpr ::std::uintptr_t kRva_AFOCNOKBNBH = 0x1775DA20u;
    static constexpr int kSlot_AFOCNOKBNBH = 25;
    static constexpr ::std::uintptr_t kRva_DALIOPHDBIP = 0x1775DA90u;
    static constexpr int kSlot_DALIOPHDBIP = 26;
    static constexpr ::std::uintptr_t kRva_LJKADDJPNNP = 0x1775DB00u;
    static constexpr int kSlot_LJKADDJPNNP = 27;
    static constexpr ::std::uintptr_t kRva_DFPDIGIDFEH = 0x1775DB60u;
    static constexpr int kSlot_DFPDIGIDFEH = 28;
    static constexpr ::std::uintptr_t kRva_DBLJDELIPBL = 0x1775DBC0u;
    static constexpr int kSlot_DBLJDELIPBL = 29;
    static constexpr ::std::uintptr_t kRva_KKHOMFOPFJA = 0x1775DC50u;
    static constexpr int kSlot_KKHOMFOPFJA = 30;
    static constexpr ::std::uintptr_t kRva_EOGIPEEFJGE = 0x1775DCB0u;
    static constexpr int kSlot_EOGIPEEFJGE = 31;
    static constexpr ::std::uintptr_t kRva_GNHIMAJIIPK = 0x1775DD20u;
    static constexpr int kSlot_GNHIMAJIIPK = 32;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGHMPIGFLGP_TypeDefinitionIndex = 75240u;
#pragma pack(push, 1)
class HGHMPIGFLGP : public ::FMPCODLIOLG {
public:
    ::KANKEPCJION* HPADAGJIHAO; // 0x68
    ::IGKFNIEJGLM PMECLILMEDH; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1775DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGHMPIGFLGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGHMPIGFLGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1775D720u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGHMPIGFLGP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGHMPIGFLGP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x1775D780u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGHMPIGFLGP_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGHMPIGFLGP_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ODGLEFLLDPI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ODGLEFLLDPI { static constexpr ::std::uintptr_t rva = 0x1775D7D0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "ODGLEFLLDPI"; using Fn = Fn_ODGLEFLLDPI; };
    ::System::Boolean ODGLEFLLDPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGHMPIGFLGP_ODGLEFLLDPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGHMPIGFLGP_ODGLEFLLDPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ODGLEFLLDPI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_NJBDJBHEBAN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJBDJBHEBAN { static constexpr ::std::uintptr_t rva = 0x1775D890u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NJBDJBHEBAN"; using Fn = Fn_NJBDJBHEBAN; };
    ::System::Void NJBDJBHEBAN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGHMPIGFLGP_NJBDJBHEBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGHMPIGFLGP_NJBDJBHEBAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJBDJBHEBAN(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_PHGCJGAPNJD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PHGCJGAPNJD { static constexpr ::std::uintptr_t rva = 0x1775D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHGCJGAPNJD"; using Fn = Fn_PHGCJGAPNJD; };
    ::System::Void PHGCJGAPNJD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGHMPIGFLGP_PHGCJGAPNJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGHMPIGFLGP_PHGCJGAPNJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0x1775D9D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGHMPIGFLGP_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGHMPIGFLGP_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BLILDBCEGFH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_AFOCNOKBNBH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_AFOCNOKBNBH { static constexpr ::std::uintptr_t rva = 0x1775DA20u; static constexpr int slot = 25; static constexpr ::std::string_view name = "AFOCNOKBNBH"; using Fn = Fn_AFOCNOKBNBH; };
    ::System::Void AFOCNOKBNBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGHMPIGFLGP_AFOCNOKBNBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGHMPIGFLGP_AFOCNOKBNBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AFOCNOKBNBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_DALIOPHDBIP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DALIOPHDBIP { static constexpr ::std::uintptr_t rva = 0x1775DA90u; static constexpr int slot = 26; static constexpr ::std::string_view name = "DALIOPHDBIP"; using Fn = Fn_DALIOPHDBIP; };
    ::System::Void DALIOPHDBIP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGHMPIGFLGP_DALIOPHDBIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGHMPIGFLGP_DALIOPHDBIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DALIOPHDBIP(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_LJKADDJPNNP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LJKADDJPNNP { static constexpr ::std::uintptr_t rva = 0x1775DB00u; static constexpr int slot = 27; static constexpr ::std::string_view name = "LJKADDJPNNP"; using Fn = Fn_LJKADDJPNNP; };
    ::System::Void LJKADDJPNNP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGHMPIGFLGP_LJKADDJPNNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGHMPIGFLGP_LJKADDJPNNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJKADDJPNNP(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_DFPDIGIDFEH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DFPDIGIDFEH { static constexpr ::std::uintptr_t rva = 0x1775DB60u; static constexpr int slot = 28; static constexpr ::std::string_view name = "DFPDIGIDFEH"; using Fn = Fn_DFPDIGIDFEH; };
    ::System::Void DFPDIGIDFEH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGHMPIGFLGP_DFPDIGIDFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGHMPIGFLGP_DFPDIGIDFEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFPDIGIDFEH(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_DBLJDELIPBL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DBLJDELIPBL { static constexpr ::std::uintptr_t rva = 0x1775DBC0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "DBLJDELIPBL"; using Fn = Fn_DBLJDELIPBL; };
    ::System::Void DBLJDELIPBL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGHMPIGFLGP_DBLJDELIPBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGHMPIGFLGP_DBLJDELIPBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DBLJDELIPBL(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_KKHOMFOPFJA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KKHOMFOPFJA { static constexpr ::std::uintptr_t rva = 0x1775DC50u; static constexpr int slot = 30; static constexpr ::std::string_view name = "KKHOMFOPFJA"; using Fn = Fn_KKHOMFOPFJA; };
    ::System::Void KKHOMFOPFJA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGHMPIGFLGP_KKHOMFOPFJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGHMPIGFLGP_KKHOMFOPFJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KKHOMFOPFJA(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_EOGIPEEFJGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EOGIPEEFJGE { static constexpr ::std::uintptr_t rva = 0x1775DCB0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "EOGIPEEFJGE"; using Fn = Fn_EOGIPEEFJGE; };
    ::System::Boolean EOGIPEEFJGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGHMPIGFLGP_EOGIPEEFJGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGHMPIGFLGP_EOGIPEEFJGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EOGIPEEFJGE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_GNHIMAJIIPK = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_GNHIMAJIIPK { static constexpr ::std::uintptr_t rva = 0x1775DD20u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GNHIMAJIIPK"; using Fn = Fn_GNHIMAJIIPK; };
    ::UnityEngine::RectTransform* GNHIMAJIIPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGHMPIGFLGP_GNHIMAJIIPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGHMPIGFLGP_GNHIMAJIIPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::RectTransform* CallVirtual_GNHIMAJIIPK() {
        return ::unitysdk::invoke_virtual<::UnityEngine::RectTransform*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGHMPIGFLGP) == 0x78, "HGHMPIGFLGP size mismatch");
static_assert(offsetof(HGHMPIGFLGP, HPADAGJIHAO) == 0x68, "HGHMPIGFLGP.HPADAGJIHAO offset mismatch");
static_assert(offsetof(HGHMPIGFLGP, PMECLILMEDH) == 0x70, "HGHMPIGFLGP.PMECLILMEDH offset mismatch");
UNITYSDK_DIAG_POP
