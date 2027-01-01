#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mi/MiniGameCollectCoinState.h"

#define HCKGCOJLJMK_CTOR_OFFSET UNITYSDK_OFFSET(0x176CD980)
#define HCKGCOJLJMK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x176CD070)
#define HCKGCOJLJMK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x176CD0D0)
#define HCKGCOJLJMK_MNMDFHNLAFP_OFFSET UNITYSDK_OFFSET(0x176CD370)
#define HCKGCOJLJMK_ONALLOC_OFFSET UNITYSDK_OFFSET(0x176CD630)
#define HCKGCOJLJMK_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x176CD6D0)
#define HCKGCOJLJMK_CLEAR_OFFSET UNITYSDK_OFFSET(0x176CD8D0)
#define HCKGCOJLJMK_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x176CD920)
#define HCKGCOJLJMK_SET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x176CD930)
#define HCKGCOJLJMK_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0x176CD940)
#define HCKGCOJLJMK_SET_SERVICES_OFFSET UNITYSDK_OFFSET(0x176CD950)
#define HCKGCOJLJMK_GET_CONTEXTS_OFFSET UNITYSDK_OFFSET(0x176CD960)
#define HCKGCOJLJMK_SET_CONTEXTS_OFFSET UNITYSDK_OFFSET(0x176CD970)

namespace offsets {
struct HCKGCOJLJMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80512u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDEEJGLLLHA = 0x10u;
    static constexpr ::std::size_t kField_m_Services_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Contexts_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_OCJIOHEOJKA = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentState_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176CD980u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x176CD070u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x176CD0D0u;
    static constexpr ::std::uintptr_t kRva_MNMDFHNLAFP = 0x176CD370u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x176CD630u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x176CD6D0u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0x176CD8D0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_get_CurrentState = 0x176CD920u;
    static constexpr ::std::uintptr_t kRva_set_CurrentState = 0x176CD930u;
    static constexpr ::std::uintptr_t kRva_get_Services = 0x176CD940u;
    static constexpr ::std::uintptr_t kRva_set_Services = 0x176CD950u;
    static constexpr ::std::uintptr_t kRva_get_Contexts = 0x176CD960u;
    static constexpr ::std::uintptr_t kRva_set_Contexts = 0x176CD970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCKGCOJLJMK_TypeDefinitionIndex = 80512u;
#pragma pack(push, 1)
class HCKGCOJLJMK : public ::Il2CppObject {
public:
    ::Il2CppObject* GDEEJGLLLHA; // 0x10
    ::PEEDLCHFAFL* m_Services_k_u_BackingField; // 0x18
    ::NDDFLGNNMDK* m_Contexts_k_u_BackingField; // 0x20
    ::GGGOOHNIBNN* OCJIOHEOJKA; // 0x28
    ::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState m_CurrentState_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176CD980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGCOJLJMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGCOJLJMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::PEEDLCHFAFL*, ::NDDFLGNNMDK*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x176CD070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::PEEDLCHFAFL* a1, ::NDDFLGNNMDK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGCOJLJMK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEEDLCHFAFL*, ::NDDFLGNNMDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGCOJLJMK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x176CD0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGCOJLJMK_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGCOJLJMK_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNMDFHNLAFP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState, const ::MethodInfo*);
    struct Hook_MNMDFHNLAFP { static constexpr ::std::uintptr_t rva = 0x176CD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNMDFHNLAFP"; using Fn = Fn_MNMDFHNLAFP; };
    ::System::Void MNMDFHNLAFP(::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGCOJLJMK_MNMDFHNLAFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGCOJLJMK_MNMDFHNLAFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x176CD630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGCOJLJMK_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGCOJLJMK_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x176CD6D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGCOJLJMK_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGCOJLJMK_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x176CD8D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGCOJLJMK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGCOJLJMK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_CurrentState = ::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentState { static constexpr ::std::uintptr_t rva = 0x176CD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentState"; using Fn = Fn_get_CurrentState; };
    ::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState get_CurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGCOJLJMK_GET_CURRENTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGCOJLJMK_GET_CURRENTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentState = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState, const ::MethodInfo*);
    struct Hook_set_CurrentState { static constexpr ::std::uintptr_t rva = 0x176CD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentState"; using Fn = Fn_set_CurrentState; };
    ::System::Void set_CurrentState(::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGCOJLJMK_SET_CURRENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGCOJLJMK_SET_CURRENTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Services = ::PEEDLCHFAFL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Services { static constexpr ::std::uintptr_t rva = 0x176CD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Services"; using Fn = Fn_get_Services; };
    ::PEEDLCHFAFL* get_Services(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGCOJLJMK_GET_SERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEEDLCHFAFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGCOJLJMK_GET_SERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Services = ::System::Void (*)(void*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_set_Services { static constexpr ::std::uintptr_t rva = 0x176CD950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Services"; using Fn = Fn_set_Services; };
    ::System::Void set_Services(::PEEDLCHFAFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGCOJLJMK_SET_SERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGCOJLJMK_SET_SERVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Contexts = ::NDDFLGNNMDK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Contexts { static constexpr ::std::uintptr_t rva = 0x176CD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Contexts"; using Fn = Fn_get_Contexts; };
    ::NDDFLGNNMDK* get_Contexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGCOJLJMK_GET_CONTEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDDFLGNNMDK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGCOJLJMK_GET_CONTEXTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Contexts = ::System::Void (*)(void*, ::NDDFLGNNMDK*, const ::MethodInfo*);
    struct Hook_set_Contexts { static constexpr ::std::uintptr_t rva = 0x176CD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Contexts"; using Fn = Fn_set_Contexts; };
    ::System::Void set_Contexts(::NDDFLGNNMDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCKGCOJLJMK_SET_CONTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCKGCOJLJMK_SET_CONTEXTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCKGCOJLJMK) == 0x38, "HCKGCOJLJMK size mismatch");
static_assert(offsetof(HCKGCOJLJMK, GDEEJGLLLHA) == 0x10, "HCKGCOJLJMK.GDEEJGLLLHA offset mismatch");
static_assert(offsetof(HCKGCOJLJMK, m_Services_k_u_BackingField) == 0x18, "HCKGCOJLJMK.m_Services_k_u_BackingField offset mismatch");
static_assert(offsetof(HCKGCOJLJMK, m_Contexts_k_u_BackingField) == 0x20, "HCKGCOJLJMK.m_Contexts_k_u_BackingField offset mismatch");
static_assert(offsetof(HCKGCOJLJMK, OCJIOHEOJKA) == 0x28, "HCKGCOJLJMK.OCJIOHEOJKA offset mismatch");
static_assert(offsetof(HCKGCOJLJMK, m_CurrentState_k_u_BackingField) == 0x30, "HCKGCOJLJMK.m_CurrentState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
