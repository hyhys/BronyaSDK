#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define FBHLNFLAIHP_CTOR_OFFSET UNITYSDK_OFFSET(0x170D3AE0)
#define FBHLNFLAIHP_FPLMHNIECGB_OFFSET UNITYSDK_OFFSET(0x170D31A0)
#define FBHLNFLAIHP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x170D31B0)
#define FBHLNFLAIHP_LOEKPKCDPBF_OFFSET UNITYSDK_OFFSET(0x170D3250)
#define FBHLNFLAIHP_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x170D3440)
#define FBHLNFLAIHP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170D34B0)
#define FBHLNFLAIHP_DFOAMIFGDJD_OFFSET UNITYSDK_OFFSET(0x170D3530)
#define FBHLNFLAIHP_BFFKCJHLCCK_OFFSET UNITYSDK_OFFSET(0x170D35A0)
#define FBHLNFLAIHP_AFJKDBKMDFG_OFFSET UNITYSDK_OFFSET(0x170D3610)
#define FBHLNFLAIHP_MMDJEJBIFHF_OFFSET UNITYSDK_OFFSET(0x170D3680)
#define FBHLNFLAIHP_DLGECPDIAGO_OFFSET UNITYSDK_OFFSET(0x170D3700)
#define FBHLNFLAIHP_DHJADKPIIPC_OFFSET UNITYSDK_OFFSET(0x170D3770)
#define FBHLNFLAIHP_EFPCBKKCEAM_OFFSET UNITYSDK_OFFSET(0x170D3840)
#define FBHLNFLAIHP_GEEPABCMMHI_OFFSET UNITYSDK_OFFSET(0x170D38B0)
#define FBHLNFLAIHP_OPFAFBIOLJO_OFFSET UNITYSDK_OFFSET(0x170D3930)
#define FBHLNFLAIHP_FIOHDBBJIOB_OFFSET UNITYSDK_OFFSET(0x170D39A0)
#define FBHLNFLAIHP_HIHOLNOKFDL_OFFSET UNITYSDK_OFFSET(0x170D3A70)

namespace offsets {
struct FBHLNFLAIHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63208u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFNGLBKMHMK = 0x10u;
    static constexpr ::std::size_t kField_BMGOEDKDLDI = 0x18u;
    static constexpr ::std::size_t kField_DGLBFCMGINF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170D3AE0u;
    static constexpr ::std::uintptr_t kRva_FPLMHNIECGB = 0x170D31A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x170D31B0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_LOEKPKCDPBF = 0x170D3250u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x170D3440u;
    static constexpr int kSlot_LJBCDJNNBJH = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170D34B0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_DFOAMIFGDJD = 0x170D3530u;
    static constexpr ::std::uintptr_t kRva_BFFKCJHLCCK = 0x170D35A0u;
    static constexpr ::std::uintptr_t kRva_AFJKDBKMDFG = 0x170D3610u;
    static constexpr ::std::uintptr_t kRva_MMDJEJBIFHF = 0x170D3680u;
    static constexpr ::std::uintptr_t kRva_DLGECPDIAGO = 0x170D3700u;
    static constexpr ::std::uintptr_t kRva_DHJADKPIIPC = 0x170D3770u;
    static constexpr ::std::uintptr_t kRva_EFPCBKKCEAM = 0x170D3840u;
    static constexpr ::std::uintptr_t kRva_GEEPABCMMHI = 0x170D38B0u;
    static constexpr ::std::uintptr_t kRva_OPFAFBIOLJO = 0x170D3930u;
    static constexpr ::std::uintptr_t kRva_FIOHDBBJIOB = 0x170D39A0u;
    static constexpr ::std::uintptr_t kRva_HIHOLNOKFDL = 0x170D3A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBHLNFLAIHP_TypeDefinitionIndex = 63208u;
#pragma pack(push, 1)
class FBHLNFLAIHP : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* BFNGLBKMHMK; // 0x10
    ::RPG::Client::MonoPerformanceCRPCameraSplitScreenLineUIMarker* BMGOEDKDLDI; // 0x18
    ::RPG::Client::SplitScreenVCControl* DGLBFCMGINF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170D3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPLMHNIECGB = ::RPG::Client::SplitScreenVCControl* (*)(void*, const ::MethodInfo*);
    struct Hook_FPLMHNIECGB { static constexpr ::std::uintptr_t rva = 0x170D31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPLMHNIECGB"; using Fn = Fn_FPLMHNIECGB; };
    ::RPG::Client::SplitScreenVCControl* FPLMHNIECGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_FPLMHNIECGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SplitScreenVCControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_FPLMHNIECGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x170D31B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LOEKPKCDPBF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LOEKPKCDPBF { static constexpr ::std::uintptr_t rva = 0x170D3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOEKPKCDPBF"; using Fn = Fn_LOEKPKCDPBF; };
    ::System::Boolean LOEKPKCDPBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_LOEKPKCDPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_LOEKPKCDPBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x170D3440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170D34B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DFOAMIFGDJD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFOAMIFGDJD { static constexpr ::std::uintptr_t rva = 0x170D3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFOAMIFGDJD"; using Fn = Fn_DFOAMIFGDJD; };
    ::System::Void DFOAMIFGDJD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_DFOAMIFGDJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_DFOAMIFGDJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFFKCJHLCCK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BFFKCJHLCCK { static constexpr ::std::uintptr_t rva = 0x170D35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFFKCJHLCCK"; using Fn = Fn_BFFKCJHLCCK; };
    ::System::Void BFFKCJHLCCK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_BFFKCJHLCCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_BFFKCJHLCCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFJKDBKMDFG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AFJKDBKMDFG { static constexpr ::std::uintptr_t rva = 0x170D3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFJKDBKMDFG"; using Fn = Fn_AFJKDBKMDFG; };
    ::System::Void AFJKDBKMDFG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_AFJKDBKMDFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_AFJKDBKMDFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMDJEJBIFHF = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_MMDJEJBIFHF { static constexpr ::std::uintptr_t rva = 0x170D3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMDJEJBIFHF"; using Fn = Fn_MMDJEJBIFHF; };
    ::System::Void MMDJEJBIFHF(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_MMDJEJBIFHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_MMDJEJBIFHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLGECPDIAGO = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DLGECPDIAGO { static constexpr ::std::uintptr_t rva = 0x170D3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLGECPDIAGO"; using Fn = Fn_DLGECPDIAGO; };
    ::System::Void DLGECPDIAGO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_DLGECPDIAGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_DLGECPDIAGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHJADKPIIPC = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_DHJADKPIIPC { static constexpr ::std::uintptr_t rva = 0x170D3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHJADKPIIPC"; using Fn = Fn_DHJADKPIIPC; };
    ::System::Void DHJADKPIIPC(::System::Single a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_DHJADKPIIPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_DHJADKPIIPC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EFPCBKKCEAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EFPCBKKCEAM { static constexpr ::std::uintptr_t rva = 0x170D3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFPCBKKCEAM"; using Fn = Fn_EFPCBKKCEAM; };
    ::System::Void EFPCBKKCEAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_EFPCBKKCEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_EFPCBKKCEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEEPABCMMHI = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_GEEPABCMMHI { static constexpr ::std::uintptr_t rva = 0x170D38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEEPABCMMHI"; using Fn = Fn_GEEPABCMMHI; };
    ::System::Void GEEPABCMMHI(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_GEEPABCMMHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_GEEPABCMMHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPFAFBIOLJO = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OPFAFBIOLJO { static constexpr ::std::uintptr_t rva = 0x170D3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPFAFBIOLJO"; using Fn = Fn_OPFAFBIOLJO; };
    ::System::Void OPFAFBIOLJO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_OPFAFBIOLJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_OPFAFBIOLJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIOHDBBJIOB = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_FIOHDBBJIOB { static constexpr ::std::uintptr_t rva = 0x170D39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOHDBBJIOB"; using Fn = Fn_FIOHDBBJIOB; };
    ::System::Void FIOHDBBJIOB(::System::Single a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_FIOHDBBJIOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_FIOHDBBJIOB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HIHOLNOKFDL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HIHOLNOKFDL { static constexpr ::std::uintptr_t rva = 0x170D3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIHOLNOKFDL"; using Fn = Fn_HIHOLNOKFDL; };
    ::System::Void HIHOLNOKFDL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHLNFLAIHP_HIHOLNOKFDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHLNFLAIHP_HIHOLNOKFDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBHLNFLAIHP) == 0x28, "FBHLNFLAIHP size mismatch");
static_assert(offsetof(FBHLNFLAIHP, BFNGLBKMHMK) == 0x10, "FBHLNFLAIHP.BFNGLBKMHMK offset mismatch");
static_assert(offsetof(FBHLNFLAIHP, BMGOEDKDLDI) == 0x18, "FBHLNFLAIHP.BMGOEDKDLDI offset mismatch");
static_assert(offsetof(FBHLNFLAIHP, DGLBFCMGINF) == 0x20, "FBHLNFLAIHP.DGLBFCMGINF offset mismatch");
UNITYSDK_DIAG_POP
