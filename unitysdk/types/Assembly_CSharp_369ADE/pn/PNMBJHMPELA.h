#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameDayState.h"

#define PNMBJHMPELA_CTOR_OFFSET UNITYSDK_OFFSET(0xD4AC950)
#define PNMBJHMPELA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD4AC960)
#define PNMBJHMPELA_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xD4AC9B0)
#define PNMBJHMPELA_DFEEMCKHOCA_OFFSET UNITYSDK_OFFSET(0xD4AC9F0)
#define PNMBJHMPELA_JCOJDPIBFAA_OFFSET UNITYSDK_OFFSET(0xD4ACAF0)
#define PNMBJHMPELA_EFHPNLHLPIC_OFFSET UNITYSDK_OFFSET(0xD4ACB40)
#define PNMBJHMPELA_HOMELPCNOPB_OFFSET UNITYSDK_OFFSET(0xD4ACC40)
#define PNMBJHMPELA_JBKDKGOPFFN_OFFSET UNITYSDK_OFFSET(0xD4ACC90)
#define PNMBJHMPELA_ACKHGCOMAMF_OFFSET UNITYSDK_OFFSET(0xD4ACCA0)
#define PNMBJHMPELA_GET_GAMEDAYCOUNT_OFFSET UNITYSDK_OFFSET(0xD4ACCB0)
#define PNMBJHMPELA_SET_GAMEDAYCOUNT_OFFSET UNITYSDK_OFFSET(0xD4ACCC0)

namespace offsets {
struct PNMBJHMPELA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82054u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKELJFPAFAG = 0x10u;
    static constexpr ::std::size_t kField_m_GameDayCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_KBAAANHJFNP = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4AC950u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD4AC960u;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xD4AC9B0u;
    static constexpr ::std::uintptr_t kRva_DFEEMCKHOCA = 0xD4AC9F0u;
    static constexpr ::std::uintptr_t kRva_JCOJDPIBFAA = 0xD4ACAF0u;
    static constexpr ::std::uintptr_t kRva_EFHPNLHLPIC = 0xD4ACB40u;
    static constexpr ::std::uintptr_t kRva_HOMELPCNOPB = 0xD4ACC40u;
    static constexpr ::std::uintptr_t kRva_JBKDKGOPFFN = 0xD4ACC90u;
    static constexpr ::std::uintptr_t kRva_ACKHGCOMAMF = 0xD4ACCA0u;
    static constexpr ::std::uintptr_t kRva_get_GameDayCount = 0xD4ACCB0u;
    static constexpr ::std::uintptr_t kRva_set_GameDayCount = 0xD4ACCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNMBJHMPELA_TypeDefinitionIndex = 82054u;
#pragma pack(push, 1)
class PNMBJHMPELA : public ::Il2CppObject {
public:
    ::FPPNANNOMPF* MKELJFPAFAG; // 0x10
    ::System::Int32 m_GameDayCount_k_u_BackingField; // 0x18
    ::RPG::Client::LittleGame::ChenLingFes::GameDayState KBAAANHJFNP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FPPNANNOMPF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4AC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FPPNANNOMPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMBJHMPELA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPPNANNOMPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMBJHMPELA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD4AC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMBJHMPELA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMBJHMPELA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xD4AC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMBJHMPELA_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMBJHMPELA_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFEEMCKHOCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFEEMCKHOCA { static constexpr ::std::uintptr_t rva = 0xD4AC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFEEMCKHOCA"; using Fn = Fn_DFEEMCKHOCA; };
    ::System::Void DFEEMCKHOCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMBJHMPELA_DFEEMCKHOCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMBJHMPELA_DFEEMCKHOCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCOJDPIBFAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCOJDPIBFAA { static constexpr ::std::uintptr_t rva = 0xD4ACAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCOJDPIBFAA"; using Fn = Fn_JCOJDPIBFAA; };
    ::System::Void JCOJDPIBFAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMBJHMPELA_JCOJDPIBFAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMBJHMPELA_JCOJDPIBFAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFHPNLHLPIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFHPNLHLPIC { static constexpr ::std::uintptr_t rva = 0xD4ACB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFHPNLHLPIC"; using Fn = Fn_EFHPNLHLPIC; };
    ::System::Void EFHPNLHLPIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMBJHMPELA_EFHPNLHLPIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMBJHMPELA_EFHPNLHLPIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOMELPCNOPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOMELPCNOPB { static constexpr ::std::uintptr_t rva = 0xD4ACC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOMELPCNOPB"; using Fn = Fn_HOMELPCNOPB; };
    ::System::Void HOMELPCNOPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMBJHMPELA_HOMELPCNOPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMBJHMPELA_HOMELPCNOPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBKDKGOPFFN = ::RPG::Client::LittleGame::ChenLingFes::GameDayState (*)(void*, const ::MethodInfo*);
    struct Hook_JBKDKGOPFFN { static constexpr ::std::uintptr_t rva = 0xD4ACC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBKDKGOPFFN"; using Fn = Fn_JBKDKGOPFFN; };
    ::RPG::Client::LittleGame::ChenLingFes::GameDayState JBKDKGOPFFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMBJHMPELA_JBKDKGOPFFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChenLingFes::GameDayState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMBJHMPELA_JBKDKGOPFFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACKHGCOMAMF = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLingFes::GameDayState, const ::MethodInfo*);
    struct Hook_ACKHGCOMAMF { static constexpr ::std::uintptr_t rva = 0xD4ACCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACKHGCOMAMF"; using Fn = Fn_ACKHGCOMAMF; };
    ::System::Void ACKHGCOMAMF(::RPG::Client::LittleGame::ChenLingFes::GameDayState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMBJHMPELA_ACKHGCOMAMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChenLingFes::GameDayState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMBJHMPELA_ACKHGCOMAMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameDayCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameDayCount { static constexpr ::std::uintptr_t rva = 0xD4ACCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameDayCount"; using Fn = Fn_get_GameDayCount; };
    ::System::Int32 get_GameDayCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMBJHMPELA_GET_GAMEDAYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMBJHMPELA_GET_GAMEDAYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameDayCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_GameDayCount { static constexpr ::std::uintptr_t rva = 0xD4ACCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameDayCount"; using Fn = Fn_set_GameDayCount; };
    ::System::Void set_GameDayCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNMBJHMPELA_SET_GAMEDAYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNMBJHMPELA_SET_GAMEDAYCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNMBJHMPELA) == 0x20, "PNMBJHMPELA size mismatch");
static_assert(offsetof(PNMBJHMPELA, MKELJFPAFAG) == 0x10, "PNMBJHMPELA.MKELJFPAFAG offset mismatch");
static_assert(offsetof(PNMBJHMPELA, m_GameDayCount_k_u_BackingField) == 0x18, "PNMBJHMPELA.m_GameDayCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PNMBJHMPELA, KBAAANHJFNP) == 0x1C, "PNMBJHMPELA.KBAAANHJFNP offset mismatch");
UNITYSDK_DIAG_POP
