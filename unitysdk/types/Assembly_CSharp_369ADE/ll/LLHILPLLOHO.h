#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLHILPLLOHO_CTOR_OFFSET UNITYSDK_OFFSET(0xC7756A0)
#define LLHILPLLOHO_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xC775610)
#define LLHILPLLOHO_ONCHPKAKIEC_OFFSET UNITYSDK_OFFSET(0xC7756B0)
#define LLHILPLLOHO_LGIDKMIKJFP_OFFSET UNITYSDK_OFFSET(0xC775740)
#define LLHILPLLOHO_HECLMFOBHKI_OFFSET UNITYSDK_OFFSET(0xC775C30)
#define LLHILPLLOHO_OONGLJHMJOA_OFFSET UNITYSDK_OFFSET(0xC775FC0)
#define LLHILPLLOHO_MNOCBBBNAAG_OFFSET UNITYSDK_OFFSET(0xC776060)
#define LLHILPLLOHO_KAJLIAHMOGJ_OFFSET UNITYSDK_OFFSET(0xC776260)
#define LLHILPLLOHO_CPGGKPFCCAJ_OFFSET UNITYSDK_OFFSET(0xC776690)

namespace offsets {
struct LLHILPLLOHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63496u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x6E3F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7756A0u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xC775610u;
    static constexpr ::std::uintptr_t kRva_ONCHPKAKIEC = 0xC7756B0u;
    static constexpr ::std::uintptr_t kRva_LGIDKMIKJFP = 0xC775740u;
    static constexpr ::std::uintptr_t kRva_HECLMFOBHKI = 0xC775C30u;
    static constexpr ::std::uintptr_t kRva_OONGLJHMJOA = 0xC775FC0u;
    static constexpr ::std::uintptr_t kRva_MNOCBBBNAAG = 0xC776060u;
    static constexpr ::std::uintptr_t kRva_KAJLIAHMOGJ = 0xC776260u;
    static constexpr ::std::uintptr_t kRva_CPGGKPFCCAJ = 0xC776690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLHILPLLOHO_TypeDefinitionIndex = 63496u;
#pragma pack(push, 1)
class LLHILPLLOHO : public ::Il2CppObject {
public:
    using m_SendUploadRequest_d_u_8 = ::LLHILPLLOHO__m_SendUploadRequest_d_u_8;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LLHILPLLOHO** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::LLHILPLLOHO**>(::Il2CppClass::GetStaticFieldFromIndex(LLHILPLLOHO_TypeDefinitionIndex, 0x6E3F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7756A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLHILPLLOHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLHILPLLOHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::LLHILPLLOHO* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xC775610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::LLHILPLLOHO* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLHILPLLOHO_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LLHILPLLOHO* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLHILPLLOHO_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ONCHPKAKIEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ONCHPKAKIEC { static constexpr ::std::uintptr_t rva = 0xC7756B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONCHPKAKIEC"; using Fn = Fn_ONCHPKAKIEC; };
    static ::System::Boolean ONCHPKAKIEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLHILPLLOHO_ONCHPKAKIEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLHILPLLOHO_ONCHPKAKIEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGIDKMIKJFP = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_LGIDKMIKJFP { static constexpr ::std::uintptr_t rva = 0xC775740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGIDKMIKJFP"; using Fn = Fn_LGIDKMIKJFP; };
    ::System::Void LGIDKMIKJFP(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLHILPLLOHO_LGIDKMIKJFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLHILPLLOHO_LGIDKMIKJFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HECLMFOBHKI = ::RPG::Client::BattleLogModel* (*)(void*, const ::MethodInfo*);
    struct Hook_HECLMFOBHKI { static constexpr ::std::uintptr_t rva = 0xC775C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HECLMFOBHKI"; using Fn = Fn_HECLMFOBHKI; };
    ::RPG::Client::BattleLogModel* HECLMFOBHKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLHILPLLOHO_HECLMFOBHKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleLogModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLHILPLLOHO_HECLMFOBHKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OONGLJHMJOA = ::System::Collections::IEnumerator* (*)(void*, ::Il2CppList<::RPG::Client::BattleLogModel*>*, const ::MethodInfo*);
    struct Hook_OONGLJHMJOA { static constexpr ::std::uintptr_t rva = 0xC775FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OONGLJHMJOA"; using Fn = Fn_OONGLJHMJOA; };
    ::System::Collections::IEnumerator* OONGLJHMJOA(::Il2CppList<::RPG::Client::BattleLogModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLHILPLLOHO_OONGLJHMJOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::Il2CppList<::RPG::Client::BattleLogModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLHILPLLOHO_OONGLJHMJOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNOCBBBNAAG = ::System::String* (*)(void*, ::Il2CppList<::RPG::Client::BattleLogModel*>*, const ::MethodInfo*);
    struct Hook_MNOCBBBNAAG { static constexpr ::std::uintptr_t rva = 0xC776060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNOCBBBNAAG"; using Fn = Fn_MNOCBBBNAAG; };
    ::System::String* MNOCBBBNAAG(::Il2CppList<::RPG::Client::BattleLogModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLHILPLLOHO_MNOCBBBNAAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppList<::RPG::Client::BattleLogModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLHILPLLOHO_MNOCBBBNAAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAJLIAHMOGJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KAJLIAHMOGJ { static constexpr ::std::uintptr_t rva = 0xC776260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAJLIAHMOGJ"; using Fn = Fn_KAJLIAHMOGJ; };
    ::System::Void KAJLIAHMOGJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLHILPLLOHO_KAJLIAHMOGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLHILPLLOHO_KAJLIAHMOGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPGGKPFCCAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPGGKPFCCAJ { static constexpr ::std::uintptr_t rva = 0xC776690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPGGKPFCCAJ"; using Fn = Fn_CPGGKPFCCAJ; };
    ::System::Void CPGGKPFCCAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLHILPLLOHO_CPGGKPFCCAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLHILPLLOHO_CPGGKPFCCAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLHILPLLOHO) == 0x10, "LLHILPLLOHO size mismatch");
UNITYSDK_DIAG_POP
