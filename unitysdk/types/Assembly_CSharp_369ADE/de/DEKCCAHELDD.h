#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define DEKCCAHELDD_CTOR_OFFSET UNITYSDK_OFFSET(0xFDFEDB0)
#define DEKCCAHELDD_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xFDFE770)
#define DEKCCAHELDD_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xFDFE820)
#define DEKCCAHELDD_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xFDFE940)
#define DEKCCAHELDD_AFOCNOKBNBH_OFFSET UNITYSDK_OFFSET(0xFDFE9A0)
#define DEKCCAHELDD_DALIOPHDBIP_OFFSET UNITYSDK_OFFSET(0xFDFEA10)
#define DEKCCAHELDD_LJKADDJPNNP_OFFSET UNITYSDK_OFFSET(0xFDFEA80)
#define DEKCCAHELDD_DFPDIGIDFEH_OFFSET UNITYSDK_OFFSET(0xFDFEAF0)
#define DEKCCAHELDD_DBLJDELIPBL_OFFSET UNITYSDK_OFFSET(0xFDFEB60)
#define DEKCCAHELDD_KKHOMFOPFJA_OFFSET UNITYSDK_OFFSET(0xFDFEBD0)
#define DEKCCAHELDD_EOGIPEEFJGE_OFFSET UNITYSDK_OFFSET(0xFDFEC40)
#define DEKCCAHELDD_GNHIMAJIIPK_OFFSET UNITYSDK_OFFSET(0xFDFECC0)
#define DEKCCAHELDD_ODGLEFLLDPI_OFFSET UNITYSDK_OFFSET(0xFDFED40)
#define DEKCCAHELDD_BILCLGDPODA_OFFSET UNITYSDK_OFFSET(0xFDFE890)

namespace offsets {
struct DEKCCAHELDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75105u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALDHAHCKOPM = 0x68u;
    static constexpr ::std::size_t kField_EMEAEHDCJAF = 0x70u;
    static constexpr ::std::size_t kField_PMECLILMEDH = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDFEDB0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xFDFE770u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_NJBDJBHEBAN = 0xFDFE820u;
    static constexpr int kSlot_NJBDJBHEBAN = 23;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0xFDFE940u;
    static constexpr int kSlot_BLILDBCEGFH = 24;
    static constexpr ::std::uintptr_t kRva_AFOCNOKBNBH = 0xFDFE9A0u;
    static constexpr int kSlot_AFOCNOKBNBH = 25;
    static constexpr ::std::uintptr_t kRva_DALIOPHDBIP = 0xFDFEA10u;
    static constexpr int kSlot_DALIOPHDBIP = 26;
    static constexpr ::std::uintptr_t kRva_LJKADDJPNNP = 0xFDFEA80u;
    static constexpr int kSlot_LJKADDJPNNP = 27;
    static constexpr ::std::uintptr_t kRva_DFPDIGIDFEH = 0xFDFEAF0u;
    static constexpr int kSlot_DFPDIGIDFEH = 28;
    static constexpr ::std::uintptr_t kRva_DBLJDELIPBL = 0xFDFEB60u;
    static constexpr int kSlot_DBLJDELIPBL = 29;
    static constexpr ::std::uintptr_t kRva_KKHOMFOPFJA = 0xFDFEBD0u;
    static constexpr int kSlot_KKHOMFOPFJA = 30;
    static constexpr ::std::uintptr_t kRva_EOGIPEEFJGE = 0xFDFEC40u;
    static constexpr int kSlot_EOGIPEEFJGE = 31;
    static constexpr ::std::uintptr_t kRva_GNHIMAJIIPK = 0xFDFECC0u;
    static constexpr int kSlot_GNHIMAJIIPK = 32;
    static constexpr ::std::uintptr_t kRva_ODGLEFLLDPI = 0xFDFED40u;
    static constexpr int kSlot_ODGLEFLLDPI = 33;
    static constexpr ::std::uintptr_t kRva_BILCLGDPODA = 0xFDFE890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEKCCAHELDD_TypeDefinitionIndex = 75105u;
#pragma pack(push, 1)
class DEKCCAHELDD : public ::FMPCODLIOLG {
public:
    using GJLPEEANLKB = ::DEKCCAHELDD__GJLPEEANLKB;
    ::JCEGDBOILGL* ALDHAHCKOPM; // 0x68
    ::AFOPMEOBPCM* EMEAEHDCJAF; // 0x70
    ::IGKFNIEJGLM PMECLILMEDH; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDFEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKCCAHELDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKCCAHELDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xFDFE770u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKCCAHELDD_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKCCAHELDD_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_NJBDJBHEBAN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJBDJBHEBAN { static constexpr ::std::uintptr_t rva = 0xFDFE820u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NJBDJBHEBAN"; using Fn = Fn_NJBDJBHEBAN; };
    ::System::Void NJBDJBHEBAN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKCCAHELDD_NJBDJBHEBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKCCAHELDD_NJBDJBHEBAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJBDJBHEBAN(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0xFDFE940u; static constexpr int slot = 24; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKCCAHELDD_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKCCAHELDD_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BLILDBCEGFH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_AFOCNOKBNBH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_AFOCNOKBNBH { static constexpr ::std::uintptr_t rva = 0xFDFE9A0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "AFOCNOKBNBH"; using Fn = Fn_AFOCNOKBNBH; };
    ::System::Void AFOCNOKBNBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKCCAHELDD_AFOCNOKBNBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKCCAHELDD_AFOCNOKBNBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AFOCNOKBNBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_DALIOPHDBIP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DALIOPHDBIP { static constexpr ::std::uintptr_t rva = 0xFDFEA10u; static constexpr int slot = 26; static constexpr ::std::string_view name = "DALIOPHDBIP"; using Fn = Fn_DALIOPHDBIP; };
    ::System::Void DALIOPHDBIP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKCCAHELDD_DALIOPHDBIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKCCAHELDD_DALIOPHDBIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DALIOPHDBIP(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_LJKADDJPNNP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LJKADDJPNNP { static constexpr ::std::uintptr_t rva = 0xFDFEA80u; static constexpr int slot = 27; static constexpr ::std::string_view name = "LJKADDJPNNP"; using Fn = Fn_LJKADDJPNNP; };
    ::System::Void LJKADDJPNNP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKCCAHELDD_LJKADDJPNNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKCCAHELDD_LJKADDJPNNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJKADDJPNNP(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_DFPDIGIDFEH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DFPDIGIDFEH { static constexpr ::std::uintptr_t rva = 0xFDFEAF0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "DFPDIGIDFEH"; using Fn = Fn_DFPDIGIDFEH; };
    ::System::Void DFPDIGIDFEH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKCCAHELDD_DFPDIGIDFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKCCAHELDD_DFPDIGIDFEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFPDIGIDFEH(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_DBLJDELIPBL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DBLJDELIPBL { static constexpr ::std::uintptr_t rva = 0xFDFEB60u; static constexpr int slot = 29; static constexpr ::std::string_view name = "DBLJDELIPBL"; using Fn = Fn_DBLJDELIPBL; };
    ::System::Void DBLJDELIPBL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKCCAHELDD_DBLJDELIPBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKCCAHELDD_DBLJDELIPBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DBLJDELIPBL(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_KKHOMFOPFJA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KKHOMFOPFJA { static constexpr ::std::uintptr_t rva = 0xFDFEBD0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "KKHOMFOPFJA"; using Fn = Fn_KKHOMFOPFJA; };
    ::System::Void KKHOMFOPFJA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKCCAHELDD_KKHOMFOPFJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKCCAHELDD_KKHOMFOPFJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KKHOMFOPFJA(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_EOGIPEEFJGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EOGIPEEFJGE { static constexpr ::std::uintptr_t rva = 0xFDFEC40u; static constexpr int slot = 31; static constexpr ::std::string_view name = "EOGIPEEFJGE"; using Fn = Fn_EOGIPEEFJGE; };
    ::System::Boolean EOGIPEEFJGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKCCAHELDD_EOGIPEEFJGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKCCAHELDD_EOGIPEEFJGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EOGIPEEFJGE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_GNHIMAJIIPK = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_GNHIMAJIIPK { static constexpr ::std::uintptr_t rva = 0xFDFECC0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GNHIMAJIIPK"; using Fn = Fn_GNHIMAJIIPK; };
    ::UnityEngine::RectTransform* GNHIMAJIIPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKCCAHELDD_GNHIMAJIIPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKCCAHELDD_GNHIMAJIIPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::RectTransform* CallVirtual_GNHIMAJIIPK() {
        return ::unitysdk::invoke_virtual<::UnityEngine::RectTransform*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_ODGLEFLLDPI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ODGLEFLLDPI { static constexpr ::std::uintptr_t rva = 0xFDFED40u; static constexpr int slot = 33; static constexpr ::std::string_view name = "ODGLEFLLDPI"; using Fn = Fn_ODGLEFLLDPI; };
    ::System::Boolean ODGLEFLLDPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKCCAHELDD_ODGLEFLLDPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKCCAHELDD_ODGLEFLLDPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ODGLEFLLDPI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_BILCLGDPODA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BILCLGDPODA { static constexpr ::std::uintptr_t rva = 0xFDFE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BILCLGDPODA"; using Fn = Fn_BILCLGDPODA; };
    ::System::Void BILCLGDPODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEKCCAHELDD_BILCLGDPODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEKCCAHELDD_BILCLGDPODA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEKCCAHELDD) == 0x80, "DEKCCAHELDD size mismatch");
static_assert(offsetof(DEKCCAHELDD, ALDHAHCKOPM) == 0x68, "DEKCCAHELDD.ALDHAHCKOPM offset mismatch");
static_assert(offsetof(DEKCCAHELDD, EMEAEHDCJAF) == 0x70, "DEKCCAHELDD.EMEAEHDCJAF offset mismatch");
static_assert(offsetof(DEKCCAHELDD, PMECLILMEDH) == 0x78, "DEKCCAHELDD.PMECLILMEDH offset mismatch");
UNITYSDK_DIAG_POP
