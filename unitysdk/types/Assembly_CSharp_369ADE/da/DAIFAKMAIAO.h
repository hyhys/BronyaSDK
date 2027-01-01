#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAIFAKMAIAO_CTOR_OFFSET UNITYSDK_OFFSET(0xF5AE090)
#define DAIFAKMAIAO_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xF5ADD50)
#define DAIFAKMAIAO_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xF5ADDA0)
#define DAIFAKMAIAO_AFOCNOKBNBH_OFFSET UNITYSDK_OFFSET(0xF5ADDF0)
#define DAIFAKMAIAO_DALIOPHDBIP_OFFSET UNITYSDK_OFFSET(0xF5ADE40)
#define DAIFAKMAIAO_LJKADDJPNNP_OFFSET UNITYSDK_OFFSET(0xF5ADE90)
#define DAIFAKMAIAO_DFPDIGIDFEH_OFFSET UNITYSDK_OFFSET(0xF5ADEE0)
#define DAIFAKMAIAO_DBLJDELIPBL_OFFSET UNITYSDK_OFFSET(0xF5ADF30)
#define DAIFAKMAIAO_KKHOMFOPFJA_OFFSET UNITYSDK_OFFSET(0xF5ADF80)
#define DAIFAKMAIAO_EOGIPEEFJGE_OFFSET UNITYSDK_OFFSET(0xF5ADFD0)
#define DAIFAKMAIAO_GNHIMAJIIPK_OFFSET UNITYSDK_OFFSET(0xF5AE010)
#define DAIFAKMAIAO_ODGLEFLLDPI_OFFSET UNITYSDK_OFFSET(0xF5AE050)

namespace offsets {
struct DAIFAKMAIAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75193u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5AE090u;
    static constexpr ::std::uintptr_t kRva_NJBDJBHEBAN = 0xF5ADD50u;
    static constexpr int kSlot_NJBDJBHEBAN = 4;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0xF5ADDA0u;
    static constexpr int kSlot_BLILDBCEGFH = 5;
    static constexpr ::std::uintptr_t kRva_AFOCNOKBNBH = 0xF5ADDF0u;
    static constexpr int kSlot_AFOCNOKBNBH = 6;
    static constexpr ::std::uintptr_t kRva_DALIOPHDBIP = 0xF5ADE40u;
    static constexpr int kSlot_DALIOPHDBIP = 7;
    static constexpr ::std::uintptr_t kRva_LJKADDJPNNP = 0xF5ADE90u;
    static constexpr int kSlot_LJKADDJPNNP = 8;
    static constexpr ::std::uintptr_t kRva_DFPDIGIDFEH = 0xF5ADEE0u;
    static constexpr int kSlot_DFPDIGIDFEH = 9;
    static constexpr ::std::uintptr_t kRva_DBLJDELIPBL = 0xF5ADF30u;
    static constexpr int kSlot_DBLJDELIPBL = 10;
    static constexpr ::std::uintptr_t kRva_KKHOMFOPFJA = 0xF5ADF80u;
    static constexpr int kSlot_KKHOMFOPFJA = 11;
    static constexpr ::std::uintptr_t kRva_EOGIPEEFJGE = 0xF5ADFD0u;
    static constexpr int kSlot_EOGIPEEFJGE = 12;
    static constexpr ::std::uintptr_t kRva_GNHIMAJIIPK = 0xF5AE010u;
    static constexpr int kSlot_GNHIMAJIIPK = 13;
    static constexpr ::std::uintptr_t kRva_ODGLEFLLDPI = 0xF5AE050u;
    static constexpr int kSlot_ODGLEFLLDPI = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAIFAKMAIAO_TypeDefinitionIndex = 75193u;
#pragma pack(push, 1)
class DAIFAKMAIAO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5AE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIFAKMAIAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIFAKMAIAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJBDJBHEBAN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJBDJBHEBAN { static constexpr ::std::uintptr_t rva = 0xF5ADD50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NJBDJBHEBAN"; using Fn = Fn_NJBDJBHEBAN; };
    ::System::Void NJBDJBHEBAN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIFAKMAIAO_NJBDJBHEBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIFAKMAIAO_NJBDJBHEBAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJBDJBHEBAN(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0xF5ADDA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIFAKMAIAO_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIFAKMAIAO_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BLILDBCEGFH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AFOCNOKBNBH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_AFOCNOKBNBH { static constexpr ::std::uintptr_t rva = 0xF5ADDF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AFOCNOKBNBH"; using Fn = Fn_AFOCNOKBNBH; };
    ::System::Void AFOCNOKBNBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIFAKMAIAO_AFOCNOKBNBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIFAKMAIAO_AFOCNOKBNBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AFOCNOKBNBH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_DALIOPHDBIP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DALIOPHDBIP { static constexpr ::std::uintptr_t rva = 0xF5ADE40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DALIOPHDBIP"; using Fn = Fn_DALIOPHDBIP; };
    ::System::Void DALIOPHDBIP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIFAKMAIAO_DALIOPHDBIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIFAKMAIAO_DALIOPHDBIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DALIOPHDBIP(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LJKADDJPNNP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LJKADDJPNNP { static constexpr ::std::uintptr_t rva = 0xF5ADE90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LJKADDJPNNP"; using Fn = Fn_LJKADDJPNNP; };
    ::System::Void LJKADDJPNNP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIFAKMAIAO_LJKADDJPNNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIFAKMAIAO_LJKADDJPNNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJKADDJPNNP(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DFPDIGIDFEH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DFPDIGIDFEH { static constexpr ::std::uintptr_t rva = 0xF5ADEE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DFPDIGIDFEH"; using Fn = Fn_DFPDIGIDFEH; };
    ::System::Void DFPDIGIDFEH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIFAKMAIAO_DFPDIGIDFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIFAKMAIAO_DFPDIGIDFEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFPDIGIDFEH(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DBLJDELIPBL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DBLJDELIPBL { static constexpr ::std::uintptr_t rva = 0xF5ADF30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DBLJDELIPBL"; using Fn = Fn_DBLJDELIPBL; };
    ::System::Void DBLJDELIPBL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIFAKMAIAO_DBLJDELIPBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIFAKMAIAO_DBLJDELIPBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DBLJDELIPBL(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_KKHOMFOPFJA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KKHOMFOPFJA { static constexpr ::std::uintptr_t rva = 0xF5ADF80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KKHOMFOPFJA"; using Fn = Fn_KKHOMFOPFJA; };
    ::System::Void KKHOMFOPFJA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIFAKMAIAO_KKHOMFOPFJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIFAKMAIAO_KKHOMFOPFJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KKHOMFOPFJA(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_EOGIPEEFJGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EOGIPEEFJGE { static constexpr ::std::uintptr_t rva = 0xF5ADFD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "EOGIPEEFJGE"; using Fn = Fn_EOGIPEEFJGE; };
    ::System::Boolean EOGIPEEFJGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIFAKMAIAO_EOGIPEEFJGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIFAKMAIAO_EOGIPEEFJGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EOGIPEEFJGE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GNHIMAJIIPK = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_GNHIMAJIIPK { static constexpr ::std::uintptr_t rva = 0xF5AE010u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GNHIMAJIIPK"; using Fn = Fn_GNHIMAJIIPK; };
    ::UnityEngine::RectTransform* GNHIMAJIIPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIFAKMAIAO_GNHIMAJIIPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIFAKMAIAO_GNHIMAJIIPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::RectTransform* CallVirtual_GNHIMAJIIPK() {
        return ::unitysdk::invoke_virtual<::UnityEngine::RectTransform*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ODGLEFLLDPI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ODGLEFLLDPI { static constexpr ::std::uintptr_t rva = 0xF5AE050u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ODGLEFLLDPI"; using Fn = Fn_ODGLEFLLDPI; };
    ::System::Boolean ODGLEFLLDPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIFAKMAIAO_ODGLEFLLDPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIFAKMAIAO_ODGLEFLLDPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ODGLEFLLDPI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAIFAKMAIAO) == 0x10, "DAIFAKMAIAO size mismatch");
UNITYSDK_DIAG_POP
