#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActionBarItemUIStyle.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define PJMKKBBOLNB_CTOR_OFFSET UNITYSDK_OFFSET(0xD3E49F0)
#define PJMKKBBOLNB_ONBIND_OFFSET UNITYSDK_OFFSET(0xD3E4430)
#define PJMKKBBOLNB_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD3E4490)
#define PJMKKBBOLNB_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD3E4500)
#define PJMKKBBOLNB_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD3E4550)
#define PJMKKBBOLNB_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xD3E46D0)
#define PJMKKBBOLNB_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0xD3E4710)
#define PJMKKBBOLNB_MHLMDMKFOFG_OFFSET UNITYSDK_OFFSET(0xD3E4890)
#define PJMKKBBOLNB_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xD3E4650)
#define PJMKKBBOLNB_LACAPACNEPI_OFFSET UNITYSDK_OFFSET(0xD3E4990)
#define PJMKKBBOLNB_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xD3E45F0)

namespace offsets {
struct PJMKKBBOLNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74488u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONHFOPOHPAP = 0x68u;
    static constexpr ::std::size_t kField_KPFKDKLCFKG = 0x70u;
    static constexpr ::std::size_t kField_IACCEDNBPJL = 0x78u;
    static constexpr ::std::size_t kField_IDBHEIBEGBA = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3E49F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD3E4430u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xD3E4490u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xD3E4500u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD3E4550u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xD3E46D0u;
    static constexpr ::std::uintptr_t kRva_PEGNJCBFPFB = 0xD3E4710u;
    static constexpr ::std::uintptr_t kRva_MHLMDMKFOFG = 0xD3E4890u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xD3E4650u;
    static constexpr ::std::uintptr_t kRva_LACAPACNEPI = 0xD3E4990u;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0xD3E45F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJMKKBBOLNB_TypeDefinitionIndex = 74488u;
#pragma pack(push, 1)
class PJMKKBBOLNB : public ::FMPCODLIOLG {
public:
    ::Il2CppObject* ONHFOPOHPAP; // 0x68
    ::GEDMHFPPBHN* KPFKDKLCFKG; // 0x70
    ::RPG::Client::ActionBarItemUIStyle IACCEDNBPJL; // 0x78
    ::System::Boolean IDBHEIBEGBA; // 0x7C
    ::std::uint8_t _tail_pad_0x7D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3E49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMKKBBOLNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMKKBBOLNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD3E4430u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMKKBBOLNB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMKKBBOLNB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xD3E4490u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMKKBBOLNB_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMKKBBOLNB_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xD3E4500u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMKKBBOLNB_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMKKBBOLNB_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD3E4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMKKBBOLNB_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMKKBBOLNB_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xD3E46D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMKKBBOLNB_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMKKBBOLNB_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEGNJCBFPFB = ::GJPBCNIIEOB__Mode (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*);
    struct Hook_PEGNJCBFPFB { static constexpr ::std::uintptr_t rva = 0xD3E4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGNJCBFPFB"; using Fn = Fn_PEGNJCBFPFB; };
    ::GJPBCNIIEOB__Mode PEGNJCBFPFB(::GAHPNAEGACM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMKKBBOLNB_PEGNJCBFPFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GJPBCNIIEOB__Mode (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMKKBBOLNB_PEGNJCBFPFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHLMDMKFOFG = ::System::Boolean (*)(void*, ::RPG::Client::ActionBarItemUIStyle, const ::MethodInfo*);
    struct Hook_MHLMDMKFOFG { static constexpr ::std::uintptr_t rva = 0xD3E4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLMDMKFOFG"; using Fn = Fn_MHLMDMKFOFG; };
    ::System::Boolean MHLMDMKFOFG(::RPG::Client::ActionBarItemUIStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMKKBBOLNB_MHLMDMKFOFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActionBarItemUIStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMKKBBOLNB_MHLMDMKFOFG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xD3E4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMKKBBOLNB_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMKKBBOLNB_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LACAPACNEPI = ::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*);
    struct Hook_LACAPACNEPI { static constexpr ::std::uintptr_t rva = 0xD3E4990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LACAPACNEPI"; using Fn = Fn_LACAPACNEPI; };
    ::System::Void LACAPACNEPI(::CAOEEDDAPIK__EKKMCPGLFAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMKKBBOLNB_LACAPACNEPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAOEEDDAPIK__EKKMCPGLFAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMKKBBOLNB_LACAPACNEPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0xD3E45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJMKKBBOLNB_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJMKKBBOLNB_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJMKKBBOLNB) == 0x80, "PJMKKBBOLNB size mismatch");
static_assert(offsetof(PJMKKBBOLNB, ONHFOPOHPAP) == 0x68, "PJMKKBBOLNB.ONHFOPOHPAP offset mismatch");
static_assert(offsetof(PJMKKBBOLNB, KPFKDKLCFKG) == 0x70, "PJMKKBBOLNB.KPFKDKLCFKG offset mismatch");
static_assert(offsetof(PJMKKBBOLNB, IACCEDNBPJL) == 0x78, "PJMKKBBOLNB.IACCEDNBPJL offset mismatch");
static_assert(offsetof(PJMKKBBOLNB, IDBHEIBEGBA) == 0x7C, "PJMKKBBOLNB.IDBHEIBEGBA offset mismatch");
UNITYSDK_DIAG_POP
