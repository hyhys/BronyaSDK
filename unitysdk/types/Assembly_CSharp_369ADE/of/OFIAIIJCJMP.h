#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFIAIIJCJMP_CTOR_OFFSET UNITYSDK_OFFSET(0xCF208E0)
#define OFIAIIJCJMP_GET_ID_OFFSET UNITYSDK_OFFSET(0xCF20640)
#define OFIAIIJCJMP_PDAENODHFCM_OFFSET UNITYSDK_OFFSET(0xCF20650)
#define OFIAIIJCJMP_HJCMCAFOHEL_OFFSET UNITYSDK_OFFSET(0xCF206B0)
#define OFIAIIJCJMP_OLDLDICBGNH_OFFSET UNITYSDK_OFFSET(0xCF20750)
#define OFIAIIJCJMP_NBPOCMGMKMN_OFFSET UNITYSDK_OFFSET(0xCF207F0)
#define OFIAIIJCJMP_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0xCF20890)
#define OFIAIIJCJMP_JPBEGDPCKPM_OFFSET UNITYSDK_OFFSET(0xCF208F0)
#define OFIAIIJCJMP_FEKIPCDCOFL_OFFSET UNITYSDK_OFFSET(0xCF20960)
#define OFIAIIJCJMP_BKOIDOGAJIL_OFFSET UNITYSDK_OFFSET(0xCF20CC0)

namespace offsets {
struct OFIAIIJCJMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66003u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF208E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xCF20640u;
    static constexpr ::std::uintptr_t kRva_PDAENODHFCM = 0xCF20650u;
    static constexpr ::std::uintptr_t kRva_HJCMCAFOHEL = 0xCF206B0u;
    static constexpr ::std::uintptr_t kRva_OLDLDICBGNH = 0xCF20750u;
    static constexpr ::std::uintptr_t kRva_NBPOCMGMKMN = 0xCF207F0u;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0xCF20890u;
    static constexpr ::std::uintptr_t kRva_JPBEGDPCKPM = 0xCF208F0u;
    static constexpr ::std::uintptr_t kRva_FEKIPCDCOFL = 0xCF20960u;
    static constexpr ::std::uintptr_t kRva_BKOIDOGAJIL = 0xCF20CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFIAIIJCJMP_TypeDefinitionIndex = 66003u;
#pragma pack(push, 1)
class OFIAIIJCJMP : public ::Il2CppObject {
public:
    using u_u_O = ::OFIAIIJCJMP__u_u_O;
    using u_u_c = ::OFIAIIJCJMP__u_u_c;
    using u_u_c_u_DisplayClass14_0 = ::OFIAIIJCJMP__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass15_0 = ::OFIAIIJCJMP__u_u_c_u_DisplayClass15_0;
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF208E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xCF20640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDAENODHFCM = ::RPG::GameCore::ChimeraDuelRoundRow* (*)(void*, const ::MethodInfo*);
    struct Hook_PDAENODHFCM { static constexpr ::std::uintptr_t rva = 0xCF20650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAENODHFCM"; using Fn = Fn_PDAENODHFCM; };
    ::RPG::GameCore::ChimeraDuelRoundRow* PDAENODHFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_PDAENODHFCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelRoundRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_PDAENODHFCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJCMCAFOHEL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HJCMCAFOHEL { static constexpr ::std::uintptr_t rva = 0xCF206B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJCMCAFOHEL"; using Fn = Fn_HJCMCAFOHEL; };
    ::System::Int32 HJCMCAFOHEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_HJCMCAFOHEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_HJCMCAFOHEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLDLDICBGNH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OLDLDICBGNH { static constexpr ::std::uintptr_t rva = 0xCF20750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLDLDICBGNH"; using Fn = Fn_OLDLDICBGNH; };
    ::System::Int32 OLDLDICBGNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_OLDLDICBGNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_OLDLDICBGNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBPOCMGMKMN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NBPOCMGMKMN { static constexpr ::std::uintptr_t rva = 0xCF207F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBPOCMGMKMN"; using Fn = Fn_NBPOCMGMKMN; };
    ::System::String* NBPOCMGMKMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_NBPOCMGMKMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_NBPOCMGMKMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHLALAKKKKJ = ::OFIAIIJCJMP* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0xCF20890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    static ::OFIAIIJCJMP* LHLALAKKKKJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_LHLALAKKKKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFIAIIJCJMP* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_LHLALAKKKKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JPBEGDPCKPM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JPBEGDPCKPM { static constexpr ::std::uintptr_t rva = 0xCF208F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPBEGDPCKPM"; using Fn = Fn_JPBEGDPCKPM; };
    ::System::UInt32 JPBEGDPCKPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_JPBEGDPCKPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_JPBEGDPCKPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEKIPCDCOFL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FEKIPCDCOFL { static constexpr ::std::uintptr_t rva = 0xCF20960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKIPCDCOFL"; using Fn = Fn_FEKIPCDCOFL; };
    ::System::UInt32 FEKIPCDCOFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_FEKIPCDCOFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_FEKIPCDCOFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKOIDOGAJIL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BKOIDOGAJIL { static constexpr ::std::uintptr_t rva = 0xCF20CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKOIDOGAJIL"; using Fn = Fn_BKOIDOGAJIL; };
    ::System::UInt32 BKOIDOGAJIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIAIIJCJMP_BKOIDOGAJIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIAIIJCJMP_BKOIDOGAJIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFIAIIJCJMP) == 0x18, "OFIAIIJCJMP size mismatch");
static_assert(offsetof(OFIAIIJCJMP, m_ID_k_u_BackingField) == 0x10, "OFIAIIJCJMP.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
