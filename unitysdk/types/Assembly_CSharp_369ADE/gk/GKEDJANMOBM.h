#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKEDJANMOBM_CTOR_OFFSET UNITYSDK_OFFSET(0x17530700)
#define GKEDJANMOBM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17530710)
#define GKEDJANMOBM_KAGHLGOIEIP_OFFSET UNITYSDK_OFFSET(0x175307F0)
#define GKEDJANMOBM_EOHMFMGKAKI_OFFSET UNITYSDK_OFFSET(0x17530840)
#define GKEDJANMOBM_NFMJCCCBMME_OFFSET UNITYSDK_OFFSET(0x17530B90)
#define GKEDJANMOBM_AKEJHIHBIDL_OFFSET UNITYSDK_OFFSET(0x17530C20)
#define GKEDJANMOBM_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x17530CA0)
#define GKEDJANMOBM_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0x17530D10)
#define GKEDJANMOBM_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17530E50)
#define GKEDJANMOBM_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x17530F60)

namespace offsets {
struct GKEDJANMOBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62141u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAFMEEFNGMM = 0x10u;
    static constexpr ::std::size_t kField_MEFIDEGHBAO = 0x18u;
    static constexpr ::std::size_t kField_OAPBFOIHOLL = 0x20u;
    static constexpr ::std::size_t kField_CJCMJAECEKN = 0x28u;
    static constexpr ::std::size_t kField_OEJDOMCKKEO = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17530700u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17530710u;
    static constexpr ::std::uintptr_t kRva_KAGHLGOIEIP = 0x175307F0u;
    static constexpr ::std::uintptr_t kRva_EOHMFMGKAKI = 0x17530840u;
    static constexpr ::std::uintptr_t kRva_NFMJCCCBMME = 0x17530B90u;
    static constexpr ::std::uintptr_t kRva_AKEJHIHBIDL = 0x17530C20u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0x17530CA0u;
    static constexpr ::std::uintptr_t kRva_IECIAPPANHI = 0x17530D10u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17530E50u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x17530F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKEDJANMOBM_TypeDefinitionIndex = 62141u;
#pragma pack(push, 1)
class GKEDJANMOBM : public ::Il2CppObject {
public:
    using ILPOLPAFKBA = ::GKEDJANMOBM__ILPOLPAFKBA;
    ::UnityEngine::GameObject* EAFMEEFNGMM; // 0x10
    ::GKEDJANMOBM__ILPOLPAFKBA* MEFIDEGHBAO; // 0x18
    ::GKEDJANMOBM__ILPOLPAFKBA* OAPBFOIHOLL; // 0x20
    ::System::Boolean CJCMJAECEKN; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single OEJDOMCKKEO; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindAudioConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17530700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TimeRewindAudioConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindAudioConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::TimeRewindAudioConfig*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17530710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::TimeRewindAudioConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TimeRewindAudioConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAGHLGOIEIP = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_KAGHLGOIEIP { static constexpr ::std::uintptr_t rva = 0x175307F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAGHLGOIEIP"; using Fn = Fn_KAGHLGOIEIP; };
    ::System::Void KAGHLGOIEIP(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_KAGHLGOIEIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_KAGHLGOIEIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOHMFMGKAKI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EOHMFMGKAKI { static constexpr ::std::uintptr_t rva = 0x17530840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOHMFMGKAKI"; using Fn = Fn_EOHMFMGKAKI; };
    ::System::Void EOHMFMGKAKI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_EOHMFMGKAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_EOHMFMGKAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFMJCCCBMME = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NFMJCCCBMME { static constexpr ::std::uintptr_t rva = 0x17530B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFMJCCCBMME"; using Fn = Fn_NFMJCCCBMME; };
    ::System::Void NFMJCCCBMME(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_NFMJCCCBMME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_NFMJCCCBMME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKEJHIHBIDL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AKEJHIHBIDL { static constexpr ::std::uintptr_t rva = 0x17530C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKEJHIHBIDL"; using Fn = Fn_AKEJHIHBIDL; };
    ::System::Void AKEJHIHBIDL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_AKEJHIHBIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_AKEJHIHBIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0x17530CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IECIAPPANHI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IECIAPPANHI { static constexpr ::std::uintptr_t rva = 0x17530D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECIAPPANHI"; using Fn = Fn_IECIAPPANHI; };
    ::System::Void IECIAPPANHI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_IECIAPPANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_IECIAPPANHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17530E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x17530F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKEDJANMOBM) == 0x30, "GKEDJANMOBM size mismatch");
static_assert(offsetof(GKEDJANMOBM, EAFMEEFNGMM) == 0x10, "GKEDJANMOBM.EAFMEEFNGMM offset mismatch");
static_assert(offsetof(GKEDJANMOBM, MEFIDEGHBAO) == 0x18, "GKEDJANMOBM.MEFIDEGHBAO offset mismatch");
static_assert(offsetof(GKEDJANMOBM, OAPBFOIHOLL) == 0x20, "GKEDJANMOBM.OAPBFOIHOLL offset mismatch");
static_assert(offsetof(GKEDJANMOBM, CJCMJAECEKN) == 0x28, "GKEDJANMOBM.CJCMJAECEKN offset mismatch");
static_assert(offsetof(GKEDJANMOBM, OEJDOMCKKEO) == 0x2C, "GKEDJANMOBM.OEJDOMCKKEO offset mismatch");
UNITYSDK_DIAG_POP
