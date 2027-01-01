#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define NPFBPIJFLKM_CTOR_OFFSET UNITYSDK_OFFSET(0xCDAC5F0)
#define NPFBPIJFLKM_ONBIND_OFFSET UNITYSDK_OFFSET(0xCDABCA0)
#define NPFBPIJFLKM_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCDABFF0)
#define NPFBPIJFLKM_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xCDAC080)
#define NPFBPIJFLKM_DOCGCMJPCKN_OFFSET UNITYSDK_OFFSET(0xCDAC5A0)
#define NPFBPIJFLKM_MAPCLPHECGP_OFFSET UNITYSDK_OFFSET(0xCDAC130)
#define NPFBPIJFLKM_DLACHOIGDHG_OFFSET UNITYSDK_OFFSET(0xCDAC270)
#define NPFBPIJFLKM_DGAILJAOCEL_OFFSET UNITYSDK_OFFSET(0xCDAC450)
#define NPFBPIJFLKM_BMHFHBNDHJB_OFFSET UNITYSDK_OFFSET(0xCDAC500)

namespace offsets {
struct NPFBPIJFLKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75103u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DILJKKIJCCL = 0x68u;
    static constexpr ::std::size_t kField_NIFIIGPEMJA = 0x70u;
    static constexpr ::std::size_t kField_EHCGMIMEPCI = 0x78u;
    static constexpr ::std::size_t kField_HICJMOPEGCA = 0x80u;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x88u;
    static constexpr ::std::size_t kField_JHOHLNJDJCE = 0x90u;
    static constexpr ::std::size_t kField_IOBINHIJKEJ = 0x98u;
    static constexpr ::std::size_t kField_AKBPNMEFGAO = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDAC5F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCDABCA0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xCDABFF0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xCDAC080u;
    static constexpr ::std::uintptr_t kRva_DOCGCMJPCKN = 0xCDAC5A0u;
    static constexpr ::std::uintptr_t kRva_MAPCLPHECGP = 0xCDAC130u;
    static constexpr ::std::uintptr_t kRva_DLACHOIGDHG = 0xCDAC270u;
    static constexpr ::std::uintptr_t kRva_DGAILJAOCEL = 0xCDAC450u;
    static constexpr ::std::uintptr_t kRva_BMHFHBNDHJB = 0xCDAC500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPFBPIJFLKM_TypeDefinitionIndex = 75103u;
#pragma pack(push, 1)
class NPFBPIJFLKM : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* DILJKKIJCCL; // 0x68
    ::RPG::Client::SPProgress* NIFIIGPEMJA; // 0x70
    ::UnityEngine::Transform* EHCGMIMEPCI; // 0x78
    ::Il2CppList<::IMOAFBKNDGG*>* HICJMOPEGCA; // 0x80
    ::EHLKMDOAFOB* APPIHABBCGK; // 0x88
    ::UnityEngine::Transform* JHOHLNJDJCE; // 0x90
    ::std::uint8_t IOBINHIJKEJ[0x8]; // 0x98 (opaque: System.Nullable<System.Int32>)
    ::System::Boolean AKBPNMEFGAO; // 0xA0
    ::std::uint8_t _tail_pad_0xA1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDAC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPFBPIJFLKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPFBPIJFLKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCDABCA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPFBPIJFLKM_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPFBPIJFLKM_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xCDABFF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPFBPIJFLKM_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPFBPIJFLKM_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xCDAC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPFBPIJFLKM_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPFBPIJFLKM_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOCGCMJPCKN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DOCGCMJPCKN { static constexpr ::std::uintptr_t rva = 0xCDAC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCGCMJPCKN"; using Fn = Fn_DOCGCMJPCKN; };
    ::System::Void DOCGCMJPCKN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPFBPIJFLKM_DOCGCMJPCKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPFBPIJFLKM_DOCGCMJPCKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAPCLPHECGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAPCLPHECGP { static constexpr ::std::uintptr_t rva = 0xCDAC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAPCLPHECGP"; using Fn = Fn_MAPCLPHECGP; };
    ::System::Void MAPCLPHECGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPFBPIJFLKM_MAPCLPHECGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPFBPIJFLKM_MAPCLPHECGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLACHOIGDHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLACHOIGDHG { static constexpr ::std::uintptr_t rva = 0xCDAC270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLACHOIGDHG"; using Fn = Fn_DLACHOIGDHG; };
    ::System::Void DLACHOIGDHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPFBPIJFLKM_DLACHOIGDHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPFBPIJFLKM_DLACHOIGDHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGAILJAOCEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DGAILJAOCEL { static constexpr ::std::uintptr_t rva = 0xCDAC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGAILJAOCEL"; using Fn = Fn_DGAILJAOCEL; };
    ::System::Void DGAILJAOCEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPFBPIJFLKM_DGAILJAOCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPFBPIJFLKM_DGAILJAOCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMHFHBNDHJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMHFHBNDHJB { static constexpr ::std::uintptr_t rva = 0xCDAC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMHFHBNDHJB"; using Fn = Fn_BMHFHBNDHJB; };
    ::System::Void BMHFHBNDHJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPFBPIJFLKM_BMHFHBNDHJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPFBPIJFLKM_BMHFHBNDHJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPFBPIJFLKM) == 0xA8, "NPFBPIJFLKM size mismatch");
static_assert(offsetof(NPFBPIJFLKM, DILJKKIJCCL) == 0x68, "NPFBPIJFLKM.DILJKKIJCCL offset mismatch");
static_assert(offsetof(NPFBPIJFLKM, NIFIIGPEMJA) == 0x70, "NPFBPIJFLKM.NIFIIGPEMJA offset mismatch");
static_assert(offsetof(NPFBPIJFLKM, EHCGMIMEPCI) == 0x78, "NPFBPIJFLKM.EHCGMIMEPCI offset mismatch");
static_assert(offsetof(NPFBPIJFLKM, HICJMOPEGCA) == 0x80, "NPFBPIJFLKM.HICJMOPEGCA offset mismatch");
static_assert(offsetof(NPFBPIJFLKM, APPIHABBCGK) == 0x88, "NPFBPIJFLKM.APPIHABBCGK offset mismatch");
static_assert(offsetof(NPFBPIJFLKM, JHOHLNJDJCE) == 0x90, "NPFBPIJFLKM.JHOHLNJDJCE offset mismatch");
static_assert(offsetof(NPFBPIJFLKM, IOBINHIJKEJ) == 0x98, "NPFBPIJFLKM.IOBINHIJKEJ offset mismatch");
static_assert(offsetof(NPFBPIJFLKM, AKBPNMEFGAO) == 0xA0, "NPFBPIJFLKM.AKBPNMEFGAO offset mismatch");
UNITYSDK_DIAG_POP
