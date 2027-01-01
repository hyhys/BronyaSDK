#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MotionFlag.h"

#define CLFIGBPHLHI_CTOR_OFFSET UNITYSDK_OFFSET(0xED4B640)
#define CLFIGBPHLHI_CLLDGCGOPDM_OFFSET UNITYSDK_OFFSET(0xED4B5A0)
#define CLFIGBPHLHI_PBLEFBHMEDC_OFFSET UNITYSDK_OFFSET(0xED4B5B0)
#define CLFIGBPHLHI_DJMOOLAIGEO_OFFSET UNITYSDK_OFFSET(0xED4B5C0)
#define CLFIGBPHLHI_EKMNONOLBPG_OFFSET UNITYSDK_OFFSET(0xED4B5D0)
#define CLFIGBPHLHI_HBELKKBABCE_OFFSET UNITYSDK_OFFSET(0xED4B5E0)
#define CLFIGBPHLHI_OJMGJHAMNNI_OFFSET UNITYSDK_OFFSET(0xED4B5F0)
#define CLFIGBPHLHI_LHHNFKKGBAD_OFFSET UNITYSDK_OFFSET(0xED4B600)
#define CLFIGBPHLHI_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xED4B660)
#define CLFIGBPHLHI_STEP_OFFSET UNITYSDK_OFFSET(0xED4B6C0)
#define CLFIGBPHLHI_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xED4B720)
#define CLFIGBPHLHI_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xED4B760)
#define CLFIGBPHLHI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xED4B7A0)
#define CLFIGBPHLHI_ISDONE_OFFSET UNITYSDK_OFFSET(0xED4B7E0)
#define CLFIGBPHLHI_CLONE_OFFSET UNITYSDK_OFFSET(0xED4B820)
#define CLFIGBPHLHI_REVERSE_OFFSET UNITYSDK_OFFSET(0xED4B890)
#define CLFIGBPHLHI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xED4B900)

namespace offsets {
struct CLFIGBPHLHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76892u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOINNMPDIKF = 0x10u;
    static constexpr ::std::size_t kField_MJCIPPMIDBE = 0x18u;
    static constexpr ::std::size_t kField_NGOHHELNDIB = 0x20u;
    static constexpr ::std::size_t kField_FFNOKHIBLBG = 0x24u;
    static constexpr ::std::uint32_t kStatic_NHALJPDONCP = 0x4260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED4B640u;
    static constexpr ::std::uintptr_t kRva_CLLDGCGOPDM = 0xED4B5A0u;
    static constexpr ::std::uintptr_t kRva_PBLEFBHMEDC = 0xED4B5B0u;
    static constexpr ::std::uintptr_t kRva_DJMOOLAIGEO = 0xED4B5C0u;
    static constexpr ::std::uintptr_t kRva_EKMNONOLBPG = 0xED4B5D0u;
    static constexpr ::std::uintptr_t kRva_HBELKKBABCE = 0xED4B5E0u;
    static constexpr ::std::uintptr_t kRva_OJMGJHAMNNI = 0xED4B5F0u;
    static constexpr ::std::uintptr_t kRva_LHHNFKKGBAD = 0xED4B600u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xED4B660u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_Step = 0xED4B6C0u;
    static constexpr int kSlot_Step = 5;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xED4B720u;
    static constexpr int kSlot_HFKFNFKIEON = 6;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xED4B760u;
    static constexpr int kSlot_CIHFGJDCHIA = 7;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xED4B7A0u;
    static constexpr int kSlot_KHGIKBFDLFB = 8;
    static constexpr ::std::uintptr_t kRva_IsDone = 0xED4B7E0u;
    static constexpr int kSlot_IsDone = 9;
    static constexpr ::std::uintptr_t kRva_Clone = 0xED4B820u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_Reverse = 0xED4B890u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xED4B900u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLFIGBPHLHI_TypeDefinitionIndex = 76892u;
#pragma pack(push, 1)
class CLFIGBPHLHI : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* GOINNMPDIKF; // 0x10
    ::UnityEngine::Transform* MJCIPPMIDBE; // 0x18
    ::System::Int32 NGOHHELNDIB; // 0x20
    ::RPG::Client::Motions::MotionFlag FFNOKHIBLBG; // 0x24
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NHALJPDONCP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CLFIGBPHLHI_TypeDefinitionIndex, 0x4260u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED4B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLLDGCGOPDM = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_CLLDGCGOPDM { static constexpr ::std::uintptr_t rva = 0xED4B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLLDGCGOPDM"; using Fn = Fn_CLLDGCGOPDM; };
    ::UnityEngine::Transform* CLLDGCGOPDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_CLLDGCGOPDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_CLLDGCGOPDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBLEFBHMEDC = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PBLEFBHMEDC { static constexpr ::std::uintptr_t rva = 0xED4B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLEFBHMEDC"; using Fn = Fn_PBLEFBHMEDC; };
    ::System::Void PBLEFBHMEDC(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_PBLEFBHMEDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_PBLEFBHMEDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJMOOLAIGEO = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_DJMOOLAIGEO { static constexpr ::std::uintptr_t rva = 0xED4B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJMOOLAIGEO"; using Fn = Fn_DJMOOLAIGEO; };
    ::UnityEngine::Transform* DJMOOLAIGEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_DJMOOLAIGEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_DJMOOLAIGEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKMNONOLBPG = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EKMNONOLBPG { static constexpr ::std::uintptr_t rva = 0xED4B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKMNONOLBPG"; using Fn = Fn_EKMNONOLBPG; };
    ::System::Void EKMNONOLBPG(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_EKMNONOLBPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_EKMNONOLBPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBELKKBABCE = ::RPG::Client::Motions::MotionFlag (*)(void*, const ::MethodInfo*);
    struct Hook_HBELKKBABCE { static constexpr ::std::uintptr_t rva = 0xED4B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBELKKBABCE"; using Fn = Fn_HBELKKBABCE; };
    ::RPG::Client::Motions::MotionFlag HBELKKBABCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_HBELKKBABCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Motions::MotionFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_HBELKKBABCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJMGJHAMNNI = ::System::Void (*)(void*, ::RPG::Client::Motions::MotionFlag, const ::MethodInfo*);
    struct Hook_OJMGJHAMNNI { static constexpr ::std::uintptr_t rva = 0xED4B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJMGJHAMNNI"; using Fn = Fn_OJMGJHAMNNI; };
    ::System::Void OJMGJHAMNNI(::RPG::Client::Motions::MotionFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_OJMGJHAMNNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Motions::MotionFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_OJMGJHAMNNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHHNFKKGBAD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LHHNFKKGBAD { static constexpr ::std::uintptr_t rva = 0xED4B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHHNFKKGBAD"; using Fn = Fn_LHHNFKKGBAD; };
    ::System::Int32 LHHNFKKGBAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_LHHNFKKGBAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_LHHNFKKGBAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xED4B660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Step = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Step { static constexpr ::std::uintptr_t rva = 0xED4B6C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Step"; using Fn = Fn_Step; };
    ::System::Void Step(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_STEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_STEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Step(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xED4B720u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFKFNFKIEON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xED4B760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CIHFGJDCHIA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xED4B7A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDone { static constexpr ::std::uintptr_t rva = 0xED4B7E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsDone"; using Fn = Fn_IsDone; };
    ::System::Boolean IsDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDone() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xED4B820u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0xED4B890u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xED4B900u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLFIGBPHLHI_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLFIGBPHLHI_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLFIGBPHLHI) == 0x28, "CLFIGBPHLHI size mismatch");
static_assert(offsetof(CLFIGBPHLHI, GOINNMPDIKF) == 0x10, "CLFIGBPHLHI.GOINNMPDIKF offset mismatch");
static_assert(offsetof(CLFIGBPHLHI, MJCIPPMIDBE) == 0x18, "CLFIGBPHLHI.MJCIPPMIDBE offset mismatch");
static_assert(offsetof(CLFIGBPHLHI, NGOHHELNDIB) == 0x20, "CLFIGBPHLHI.NGOHHELNDIB offset mismatch");
static_assert(offsetof(CLFIGBPHLHI, FFNOKHIBLBG) == 0x24, "CLFIGBPHLHI.FFNOKHIBLBG offset mismatch");
UNITYSDK_DIAG_POP
