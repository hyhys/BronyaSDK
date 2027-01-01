#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NALOOJPFPIG_CTOR_OFFSET UNITYSDK_OFFSET(0xCB0C860)
#define NALOOJPFPIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB0BD60)
#define NALOOJPFPIG_APKDKBJPBDF_OFFSET UNITYSDK_OFFSET(0xCB0BDD0)
#define NALOOJPFPIG_OFDGHPFCBHK_OFFSET UNITYSDK_OFFSET(0xCB0BF20)
#define NALOOJPFPIG_EHACACNIICP_OFFSET UNITYSDK_OFFSET(0xCB0C1A0)
#define NALOOJPFPIG_LOILHOLGGKM_OFFSET UNITYSDK_OFFSET(0xCB0C210)
#define NALOOJPFPIG_POENAHPBHMI_OFFSET UNITYSDK_OFFSET(0xCB0C280)
#define NALOOJPFPIG_MKFJGBGDMHN_OFFSET UNITYSDK_OFFSET(0xCB0BFD0)
#define NALOOJPFPIG_GMPOCKOCMEF_OFFSET UNITYSDK_OFFSET(0xCB0C540)
#define NALOOJPFPIG_KPLJEALABID_OFFSET UNITYSDK_OFFSET(0xCB0C5A0)
#define NALOOJPFPIG_EFLILBNCGMK_OFFSET UNITYSDK_OFFSET(0xCB0C6F0)
#define NALOOJPFPIG_DLFICACJACB_OFFSET UNITYSDK_OFFSET(0xCB0C7A0)
#define NALOOJPFPIG_NOJJJDJGKCP_OFFSET UNITYSDK_OFFSET(0xCB0C3E0)
#define NALOOJPFPIG_JMNAMFGGDFP_OFFSET UNITYSDK_OFFSET(0xCB0C390)
#define NALOOJPFPIG_AMIDOMBALFI_OFFSET UNITYSDK_OFFSET(0xCB0C2F0)

namespace offsets {
struct NALOOJPFPIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82071u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDGMGPEPAMO = 0x10u;
    static constexpr ::std::size_t kField_DAAEFLHHLHD = 0x18u;
    static constexpr ::std::size_t kField_FHMJONFDDBI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB0C860u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB0BD60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_APKDKBJPBDF = 0xCB0BDD0u;
    static constexpr ::std::uintptr_t kRva_OFDGHPFCBHK = 0xCB0BF20u;
    static constexpr ::std::uintptr_t kRva_EHACACNIICP = 0xCB0C1A0u;
    static constexpr ::std::uintptr_t kRva_LOILHOLGGKM = 0xCB0C210u;
    static constexpr ::std::uintptr_t kRva_POENAHPBHMI = 0xCB0C280u;
    static constexpr ::std::uintptr_t kRva_MKFJGBGDMHN = 0xCB0BFD0u;
    static constexpr ::std::uintptr_t kRva_GMPOCKOCMEF = 0xCB0C540u;
    static constexpr ::std::uintptr_t kRva_KPLJEALABID = 0xCB0C5A0u;
    static constexpr ::std::uintptr_t kRva_EFLILBNCGMK = 0xCB0C6F0u;
    static constexpr ::std::uintptr_t kRva_DLFICACJACB = 0xCB0C7A0u;
    static constexpr ::std::uintptr_t kRva_NOJJJDJGKCP = 0xCB0C3E0u;
    static constexpr ::std::uintptr_t kRva_JMNAMFGGDFP = 0xCB0C390u;
    static constexpr ::std::uintptr_t kRva_AMIDOMBALFI = 0xCB0C2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NALOOJPFPIG_TypeDefinitionIndex = 82071u;
#pragma pack(push, 1)
class NALOOJPFPIG : public ::Il2CppObject {
public:
    ::UnityEngine::EventSystems::PointerEventData* CDGMGPEPAMO; // 0x10
    ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* DAAEFLHHLHD; // 0x18
    ::UnityEngine::Vector3 FHMJONFDDBI; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB0C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALOOJPFPIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALOOJPFPIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB0BD60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALOOJPFPIG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALOOJPFPIG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_APKDKBJPBDF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_APKDKBJPBDF { static constexpr ::std::uintptr_t rva = 0xCB0BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APKDKBJPBDF"; using Fn = Fn_APKDKBJPBDF; };
    ::System::Boolean APKDKBJPBDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALOOJPFPIG_APKDKBJPBDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALOOJPFPIG_APKDKBJPBDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFDGHPFCBHK = ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* (*)(void*, const ::MethodInfo*);
    struct Hook_OFDGHPFCBHK { static constexpr ::std::uintptr_t rva = 0xCB0BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFDGHPFCBHK"; using Fn = Fn_OFDGHPFCBHK; };
    ::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* OFDGHPFCBHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALOOJPFPIG_OFDGHPFCBHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::EventSystems::RaycastResult>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALOOJPFPIG_OFDGHPFCBHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHACACNIICP = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EHACACNIICP { static constexpr ::std::uintptr_t rva = 0xCB0C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHACACNIICP"; using Fn = Fn_EHACACNIICP; };
    ::System::Boolean EHACACNIICP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALOOJPFPIG_EHACACNIICP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALOOJPFPIG_EHACACNIICP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOILHOLGGKM = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LOILHOLGGKM { static constexpr ::std::uintptr_t rva = 0xCB0C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOILHOLGGKM"; using Fn = Fn_LOILHOLGGKM; };
    ::System::Boolean LOILHOLGGKM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALOOJPFPIG_LOILHOLGGKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALOOJPFPIG_LOILHOLGGKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POENAHPBHMI = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_POENAHPBHMI { static constexpr ::std::uintptr_t rva = 0xCB0C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POENAHPBHMI"; using Fn = Fn_POENAHPBHMI; };
    ::System::Boolean POENAHPBHMI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALOOJPFPIG_POENAHPBHMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALOOJPFPIG_POENAHPBHMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKFJGBGDMHN = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_MKFJGBGDMHN { static constexpr ::std::uintptr_t rva = 0xCB0BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKFJGBGDMHN"; using Fn = Fn_MKFJGBGDMHN; };
    ::UnityEngine::Vector3 MKFJGBGDMHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALOOJPFPIG_MKFJGBGDMHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALOOJPFPIG_MKFJGBGDMHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMPOCKOCMEF = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GMPOCKOCMEF { static constexpr ::std::uintptr_t rva = 0xCB0C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMPOCKOCMEF"; using Fn = Fn_GMPOCKOCMEF; };
    ::UnityEngine::Vector3 GMPOCKOCMEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALOOJPFPIG_GMPOCKOCMEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALOOJPFPIG_GMPOCKOCMEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPLJEALABID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KPLJEALABID { static constexpr ::std::uintptr_t rva = 0xCB0C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPLJEALABID"; using Fn = Fn_KPLJEALABID; };
    ::System::Boolean KPLJEALABID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALOOJPFPIG_KPLJEALABID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALOOJPFPIG_KPLJEALABID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFLILBNCGMK = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EFLILBNCGMK { static constexpr ::std::uintptr_t rva = 0xCB0C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFLILBNCGMK"; using Fn = Fn_EFLILBNCGMK; };
    ::System::Boolean EFLILBNCGMK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALOOJPFPIG_EFLILBNCGMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALOOJPFPIG_EFLILBNCGMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLFICACJACB = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DLFICACJACB { static constexpr ::std::uintptr_t rva = 0xCB0C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFICACJACB"; using Fn = Fn_DLFICACJACB; };
    ::System::Boolean DLFICACJACB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALOOJPFPIG_DLFICACJACB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALOOJPFPIG_DLFICACJACB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOJJJDJGKCP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NOJJJDJGKCP { static constexpr ::std::uintptr_t rva = 0xCB0C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOJJJDJGKCP"; using Fn = Fn_NOJJJDJGKCP; };
    ::System::Boolean NOJJJDJGKCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALOOJPFPIG_NOJJJDJGKCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALOOJPFPIG_NOJJJDJGKCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JMNAMFGGDFP = ::RPG::Client::VirtualCursor* (*)(void*, const ::MethodInfo*);
    struct Hook_JMNAMFGGDFP { static constexpr ::std::uintptr_t rva = 0xCB0C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMNAMFGGDFP"; using Fn = Fn_JMNAMFGGDFP; };
    ::RPG::Client::VirtualCursor* JMNAMFGGDFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALOOJPFPIG_JMNAMFGGDFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VirtualCursor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALOOJPFPIG_JMNAMFGGDFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMIDOMBALFI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AMIDOMBALFI { static constexpr ::std::uintptr_t rva = 0xCB0C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMIDOMBALFI"; using Fn = Fn_AMIDOMBALFI; };
    ::System::Boolean AMIDOMBALFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NALOOJPFPIG_AMIDOMBALFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NALOOJPFPIG_AMIDOMBALFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NALOOJPFPIG) == 0x30, "NALOOJPFPIG size mismatch");
static_assert(offsetof(NALOOJPFPIG, CDGMGPEPAMO) == 0x10, "NALOOJPFPIG.CDGMGPEPAMO offset mismatch");
static_assert(offsetof(NALOOJPFPIG, DAAEFLHHLHD) == 0x18, "NALOOJPFPIG.DAAEFLHHLHD offset mismatch");
static_assert(offsetof(NALOOJPFPIG, FHMJONFDDBI) == 0x20, "NALOOJPFPIG.FHMJONFDDBI offset mismatch");
UNITYSDK_DIAG_POP
