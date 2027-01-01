#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActionBarItemUIStyle.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define IHBCFENMHCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBD80960)
#define IHBCFENMHCJ_ONBIND_OFFSET UNITYSDK_OFFSET(0xBD800C0)
#define IHBCFENMHCJ_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xBD80220)
#define IHBCFENMHCJ_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xBD80290)
#define IHBCFENMHCJ_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xBD802E0)
#define IHBCFENMHCJ_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xBD804E0)
#define IHBCFENMHCJ_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0xBD80560)
#define IHBCFENMHCJ_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xBD80780)
#define IHBCFENMHCJ_PADHGKJFDGD_OFFSET UNITYSDK_OFFSET(0xBD80800)
#define IHBCFENMHCJ_MHLMDMKFOFG_OFFSET UNITYSDK_OFFSET(0xBD80870)
#define IHBCFENMHCJ_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xBD80340)
#define IHBCFENMHCJ_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xBD803F0)
#define IHBCFENMHCJ_LACAPACNEPI_OFFSET UNITYSDK_OFFSET(0xBD808F0)

namespace offsets {
struct IHBCFENMHCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74443u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPFKDKLCFKG = 0x68u;
    static constexpr ::std::size_t kField_CGLMAOHLOJD = 0x70u;
    static constexpr ::std::size_t kField_GECNDFGMHAP = 0x78u;
    static constexpr ::std::size_t kField_PKIGHMIMJLF = 0x80u;
    static constexpr ::std::size_t kField_GEJPOMIFPDL = 0x88u;
    static constexpr ::std::size_t kField_ONHFOPOHPAP = 0x90u;
    static constexpr ::std::size_t kField_IACCEDNBPJL = 0x98u;
    static constexpr ::std::size_t kField_IDBHEIBEGBA = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD80960u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBD800C0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xBD80220u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xBD80290u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xBD802E0u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xBD804E0u;
    static constexpr ::std::uintptr_t kRva_PEGNJCBFPFB = 0xBD80560u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xBD80780u;
    static constexpr ::std::uintptr_t kRva_PADHGKJFDGD = 0xBD80800u;
    static constexpr ::std::uintptr_t kRva_MHLMDMKFOFG = 0xBD80870u;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0xBD80340u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xBD803F0u;
    static constexpr ::std::uintptr_t kRva_LACAPACNEPI = 0xBD808F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHBCFENMHCJ_TypeDefinitionIndex = 74443u;
#pragma pack(push, 1)
class IHBCFENMHCJ : public ::FMPCODLIOLG {
public:
    ::GEDMHFPPBHN* KPFKDKLCFKG; // 0x68
    ::BNCEIPFBBGM* CGLMAOHLOJD; // 0x70
    ::UnityEngine::GameObject* GECNDFGMHAP; // 0x78
    ::MADHNHEMBOJ* PKIGHMIMJLF; // 0x80
    ::DGMADGGFLIJ* GEJPOMIFPDL; // 0x88
    ::Il2CppObject* ONHFOPOHPAP; // 0x90
    ::RPG::Client::ActionBarItemUIStyle IACCEDNBPJL; // 0x98
    ::System::Boolean IDBHEIBEGBA; // 0x9C
    ::std::uint8_t _tail_pad_0x9D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD80960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBCFENMHCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBCFENMHCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBD800C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBCFENMHCJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBCFENMHCJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xBD80220u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBCFENMHCJ_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBCFENMHCJ_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xBD80290u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBCFENMHCJ_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBCFENMHCJ_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xBD802E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBCFENMHCJ_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBCFENMHCJ_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xBD804E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBCFENMHCJ_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBCFENMHCJ_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEGNJCBFPFB = ::GJPBCNIIEOB__Mode (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*);
    struct Hook_PEGNJCBFPFB { static constexpr ::std::uintptr_t rva = 0xBD80560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGNJCBFPFB"; using Fn = Fn_PEGNJCBFPFB; };
    ::GJPBCNIIEOB__Mode PEGNJCBFPFB(::GAHPNAEGACM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBCFENMHCJ_PEGNJCBFPFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GJPBCNIIEOB__Mode (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBCFENMHCJ_PEGNJCBFPFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::RPG::Client::ActionBarItemUIStyle, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xBD80780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::RPG::Client::ActionBarItemUIStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBCFENMHCJ_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActionBarItemUIStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBCFENMHCJ_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PADHGKJFDGD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PADHGKJFDGD { static constexpr ::std::uintptr_t rva = 0xBD80800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PADHGKJFDGD"; using Fn = Fn_PADHGKJFDGD; };
    ::System::Void PADHGKJFDGD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBCFENMHCJ_PADHGKJFDGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBCFENMHCJ_PADHGKJFDGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHLMDMKFOFG = ::System::Boolean (*)(void*, ::RPG::Client::ActionBarItemUIStyle, const ::MethodInfo*);
    struct Hook_MHLMDMKFOFG { static constexpr ::std::uintptr_t rva = 0xBD80870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLMDMKFOFG"; using Fn = Fn_MHLMDMKFOFG; };
    ::System::Boolean MHLMDMKFOFG(::RPG::Client::ActionBarItemUIStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBCFENMHCJ_MHLMDMKFOFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActionBarItemUIStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBCFENMHCJ_MHLMDMKFOFG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0xBD80340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBCFENMHCJ_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBCFENMHCJ_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xBD803F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBCFENMHCJ_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBCFENMHCJ_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LACAPACNEPI = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_LACAPACNEPI { static constexpr ::std::uintptr_t rva = 0xBD808F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LACAPACNEPI"; using Fn = Fn_LACAPACNEPI; };
    ::System::Void LACAPACNEPI(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBCFENMHCJ_LACAPACNEPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBCFENMHCJ_LACAPACNEPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHBCFENMHCJ) == 0xA0, "IHBCFENMHCJ size mismatch");
static_assert(offsetof(IHBCFENMHCJ, KPFKDKLCFKG) == 0x68, "IHBCFENMHCJ.KPFKDKLCFKG offset mismatch");
static_assert(offsetof(IHBCFENMHCJ, CGLMAOHLOJD) == 0x70, "IHBCFENMHCJ.CGLMAOHLOJD offset mismatch");
static_assert(offsetof(IHBCFENMHCJ, GECNDFGMHAP) == 0x78, "IHBCFENMHCJ.GECNDFGMHAP offset mismatch");
static_assert(offsetof(IHBCFENMHCJ, PKIGHMIMJLF) == 0x80, "IHBCFENMHCJ.PKIGHMIMJLF offset mismatch");
static_assert(offsetof(IHBCFENMHCJ, GEJPOMIFPDL) == 0x88, "IHBCFENMHCJ.GEJPOMIFPDL offset mismatch");
static_assert(offsetof(IHBCFENMHCJ, ONHFOPOHPAP) == 0x90, "IHBCFENMHCJ.ONHFOPOHPAP offset mismatch");
static_assert(offsetof(IHBCFENMHCJ, IACCEDNBPJL) == 0x98, "IHBCFENMHCJ.IACCEDNBPJL offset mismatch");
static_assert(offsetof(IHBCFENMHCJ, IDBHEIBEGBA) == 0x9C, "IHBCFENMHCJ.IDBHEIBEGBA offset mismatch");
UNITYSDK_DIAG_POP
