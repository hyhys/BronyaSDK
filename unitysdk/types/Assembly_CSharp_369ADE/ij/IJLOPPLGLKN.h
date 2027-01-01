#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define IJLOPPLGLKN_CTOR_OFFSET UNITYSDK_OFFSET(0xBE0E170)
#define IJLOPPLGLKN_START_OFFSET UNITYSDK_OFFSET(0xBE0CBF0)
#define IJLOPPLGLKN_STOP_OFFSET UNITYSDK_OFFSET(0xBE0CCE0)
#define IJLOPPLGLKN_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xBE0CC40)
#define IJLOPPLGLKN_LEDGOACFOEN_OFFSET UNITYSDK_OFFSET(0xBE0CD30)
#define IJLOPPLGLKN_HJLKJBAIGDE_OFFSET UNITYSDK_OFFSET(0xBE0D150)
#define IJLOPPLGLKN_JNHHEDOOJND_OFFSET UNITYSDK_OFFSET(0xBE0D680)
#define IJLOPPLGLKN_NFKJIJNOCJJ_OFFSET UNITYSDK_OFFSET(0xBE0D850)
#define IJLOPPLGLKN_MDFNDHJDNMH_OFFSET UNITYSDK_OFFSET(0xBE0D9B0)
#define IJLOPPLGLKN_HPHMJMIANDK_OFFSET UNITYSDK_OFFSET(0xBE0DAF0)
#define IJLOPPLGLKN_LNGBGNGPGOH_OFFSET UNITYSDK_OFFSET(0xBE0DC50)
#define IJLOPPLGLKN_KLLFHFDFNAF_OFFSET UNITYSDK_OFFSET(0xBE0DE20)
#define IJLOPPLGLKN_ICJBDFKHGDK_OFFSET UNITYSDK_OFFSET(0xBE0DF60)
#define IJLOPPLGLKN_ODDKEFJCGGL_OFFSET UNITYSDK_OFFSET(0xBE0E030)
#define IJLOPPLGLKN_SENDPIXAIRSTARTSTAGECSREQ_B_6_0_OFFSET UNITYSDK_OFFSET(0xBE0E180)
#define IJLOPPLGLKN_SENDPIXAIRREENTERSTAGECSREQ_B_7_0_OFFSET UNITYSDK_OFFSET(0xBE0E1C0)

namespace offsets {
struct IJLOPPLGLKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83910u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMLAOCMPPPP = 0x20u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE0E170u;
    static constexpr ::std::uintptr_t kRva_Start = 0xBE0CBF0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0xBE0CCE0u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xBE0CC40u;
    static constexpr ::std::uintptr_t kRva_LEDGOACFOEN = 0xBE0CD30u;
    static constexpr ::std::uintptr_t kRva_HJLKJBAIGDE = 0xBE0D150u;
    static constexpr ::std::uintptr_t kRva_JNHHEDOOJND = 0xBE0D680u;
    static constexpr ::std::uintptr_t kRva_NFKJIJNOCJJ = 0xBE0D850u;
    static constexpr ::std::uintptr_t kRva_MDFNDHJDNMH = 0xBE0D9B0u;
    static constexpr ::std::uintptr_t kRva_HPHMJMIANDK = 0xBE0DAF0u;
    static constexpr ::std::uintptr_t kRva_LNGBGNGPGOH = 0xBE0DC50u;
    static constexpr ::std::uintptr_t kRva_KLLFHFDFNAF = 0xBE0DE20u;
    static constexpr ::std::uintptr_t kRva_ICJBDFKHGDK = 0xBE0DF60u;
    static constexpr ::std::uintptr_t kRva_ODDKEFJCGGL = 0xBE0E030u;
    static constexpr ::std::uintptr_t kRva_m_SendPixAirStartStageCsReq_b_u_6_0 = 0xBE0E180u;
    static constexpr ::std::uintptr_t kRva_m_SendPixAirReenterStageCsReq_b_u_7_0 = 0xBE0E1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJLOPPLGLKN_TypeDefinitionIndex = 83910u;
#pragma pack(push, 1)
class IJLOPPLGLKN : public ::BHPMNMMGLHI {
public:
    using u_u_c = ::IJLOPPLGLKN__u_u_c;
    using u_u_c_u_DisplayClass8_0 = ::IJLOPPLGLKN__u_u_c_u_DisplayClass8_0;
    ::JIAPCHALLMF* NMLAOCMPPPP; // 0x20
    ::KIICEFFNEGG* MPFFGNPIDOA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE0E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xBE0CBF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xBE0CCE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xBE0CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEDGOACFOEN = ::System::Void (*)(void*, ::System::UInt16, ::INOEJKDIMKO*, const ::MethodInfo*);
    struct Hook_LEDGOACFOEN { static constexpr ::std::uintptr_t rva = 0xBE0CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEDGOACFOEN"; using Fn = Fn_LEDGOACFOEN; };
    ::System::Void LEDGOACFOEN(::System::UInt16 a1, ::INOEJKDIMKO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_LEDGOACFOEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::INOEJKDIMKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_LEDGOACFOEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HJLKJBAIGDE = ::System::Void (*)(void*, ::KLBPBDLHKBG*, const ::MethodInfo*);
    struct Hook_HJLKJBAIGDE { static constexpr ::std::uintptr_t rva = 0xBE0D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJLKJBAIGDE"; using Fn = Fn_HJLKJBAIGDE; };
    ::System::Void HJLKJBAIGDE(::KLBPBDLHKBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_HJLKJBAIGDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLBPBDLHKBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_HJLKJBAIGDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNHHEDOOJND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNHHEDOOJND { static constexpr ::std::uintptr_t rva = 0xBE0D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHHEDOOJND"; using Fn = Fn_JNHHEDOOJND; };
    ::System::Void JNHHEDOOJND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_JNHHEDOOJND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_JNHHEDOOJND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFKJIJNOCJJ = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NFKJIJNOCJJ { static constexpr ::std::uintptr_t rva = 0xBE0D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFKJIJNOCJJ"; using Fn = Fn_NFKJIJNOCJJ; };
    ::System::Void NFKJIJNOCJJ(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_NFKJIJNOCJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_NFKJIJNOCJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MDFNDHJDNMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDFNDHJDNMH { static constexpr ::std::uintptr_t rva = 0xBE0D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDFNDHJDNMH"; using Fn = Fn_MDFNDHJDNMH; };
    ::System::Void MDFNDHJDNMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_MDFNDHJDNMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_MDFNDHJDNMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPHMJMIANDK = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_HPHMJMIANDK { static constexpr ::std::uintptr_t rva = 0xBE0DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPHMJMIANDK"; using Fn = Fn_HPHMJMIANDK; };
    ::System::Void HPHMJMIANDK(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_HPHMJMIANDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_HPHMJMIANDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNGBGNGPGOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNGBGNGPGOH { static constexpr ::std::uintptr_t rva = 0xBE0DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGBGNGPGOH"; using Fn = Fn_LNGBGNGPGOH; };
    ::System::Void LNGBGNGPGOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_LNGBGNGPGOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_LNGBGNGPGOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLLFHFDFNAF = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KLLFHFDFNAF { static constexpr ::std::uintptr_t rva = 0xBE0DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLLFHFDFNAF"; using Fn = Fn_KLLFHFDFNAF; };
    ::System::Void KLLFHFDFNAF(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_KLLFHFDFNAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_KLLFHFDFNAF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ICJBDFKHGDK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ICJBDFKHGDK { static constexpr ::std::uintptr_t rva = 0xBE0DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICJBDFKHGDK"; using Fn = Fn_ICJBDFKHGDK; };
    ::System::Void ICJBDFKHGDK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_ICJBDFKHGDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_ICJBDFKHGDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODDKEFJCGGL = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ODDKEFJCGGL { static constexpr ::std::uintptr_t rva = 0xBE0E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODDKEFJCGGL"; using Fn = Fn_ODDKEFJCGGL; };
    ::System::Void ODDKEFJCGGL(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_ODDKEFJCGGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_ODDKEFJCGGL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendPixAirStartStageCsReq_b_u_6_0 = ::System::Void (*)(void*, ::OMPGJHBEJAB*, const ::MethodInfo*);
    struct Hook_m_SendPixAirStartStageCsReq_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xBE0E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendPixAirStartStageCsReq>b__6_0"; using Fn = Fn_m_SendPixAirStartStageCsReq_b_u_6_0; };
    ::System::Void m_SendPixAirStartStageCsReq_b_u_6_0(::OMPGJHBEJAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_SENDPIXAIRSTARTSTAGECSREQ_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMPGJHBEJAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_SENDPIXAIRSTARTSTAGECSREQ_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendPixAirReenterStageCsReq_b_u_7_0 = ::System::Void (*)(void*, ::GBMIHCDKOKK*, const ::MethodInfo*);
    struct Hook_m_SendPixAirReenterStageCsReq_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xBE0E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendPixAirReenterStageCsReq>b__7_0"; using Fn = Fn_m_SendPixAirReenterStageCsReq_b_u_7_0; };
    ::System::Void m_SendPixAirReenterStageCsReq_b_u_7_0(::GBMIHCDKOKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLOPPLGLKN_SENDPIXAIRREENTERSTAGECSREQ_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBMIHCDKOKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLOPPLGLKN_SENDPIXAIRREENTERSTAGECSREQ_B_7_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJLOPPLGLKN) == 0x30, "IJLOPPLGLKN size mismatch");
static_assert(offsetof(IJLOPPLGLKN, NMLAOCMPPPP) == 0x20, "IJLOPPLGLKN.NMLAOCMPPPP offset mismatch");
static_assert(offsetof(IJLOPPLGLKN, MPFFGNPIDOA) == 0x28, "IJLOPPLGLKN.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
