#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMonoGenericView.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE84B260)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_GETENTITY_OFFSET UNITYSDK_OFFSET(0xE84AB20)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_PLAYCLICKBOUNCE_OFFSET UNITYSDK_OFFSET(0xE84AB60)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE84AD60)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_DFEBIKCACPI_OFFSET UNITYSDK_OFFSET(0xE84AE80)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_POHFJICBEBK_OFFSET UNITYSDK_OFFSET(0xE84AF20)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_KBLPEKOJPPN_OFFSET UNITYSDK_OFFSET(0xE84AFA0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xE84AFF0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_GET_OUTLINERENDERERS_OFFSET UNITYSDK_OFFSET(0xE84B0A0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_GET_STRATEGY_OFFSET UNITYSDK_OFFSET(0xE84B0B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_SET_STRATEGY_OFFSET UNITYSDK_OFFSET(0xE84B0C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_PNNIIBFEKBK_OFFSET UNITYSDK_OFFSET(0xE84B0D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_JJGCHFLLIAO_OFFSET UNITYSDK_OFFSET(0xE84B220)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81683u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Strategy_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ClickBounce = 0x28u;
    static constexpr ::std::size_t kField_m_OutlineRenderers = 0x30u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x38u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x40u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x48u;
    static constexpr ::std::size_t kField_JJHBCEPPMNC = 0x50u;
    static constexpr ::std::size_t kField_HENJKFLMAIF = 0x51u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE84B260u;
    static constexpr ::std::uintptr_t kRva_GetEntity = 0xE84AB20u;
    static constexpr int kSlot_GetEntity = 16;
    static constexpr ::std::uintptr_t kRva_PlayClickBounce = 0xE84AB60u;
    static constexpr int kSlot_PlayClickBounce = 26;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE84AD60u;
    static constexpr int kSlot_Initialize = 14;
    static constexpr ::std::uintptr_t kRva_DFEBIKCACPI = 0xE84AE80u;
    static constexpr ::std::uintptr_t kRva_POHFJICBEBK = 0xE84AF20u;
    static constexpr ::std::uintptr_t kRva_KBLPEKOJPPN = 0xE84AFA0u;
    static constexpr ::std::uintptr_t kRva_Release = 0xE84AFF0u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_get_OutlineRenderers = 0xE84B0A0u;
    static constexpr int kSlot_get_OutlineRenderers = 27;
    static constexpr ::std::uintptr_t kRva_get_Strategy = 0xE84B0B0u;
    static constexpr ::std::uintptr_t kRva_set_Strategy = 0xE84B0C0u;
    static constexpr ::std::uintptr_t kRva_PNNIIBFEKBK = 0xE84B0D0u;
    static constexpr ::std::uintptr_t kRva_JJGCHFLLIAO = 0xE84B220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertView_TypeDefinitionIndex = 81683u;
#pragma pack(push, 1)
class ComicDessertView : public ::RPG::Client::LittleGame::BaseMonoGenericView {
public:
    ::JPDEOIMNNKN* m_Strategy_k_u_BackingField; // 0x20
    ::RPG::Client::Feedback::JellyBounceFeedback* m_ClickBounce; // 0x28
    ::Il2CppList<::UnityEngine::Renderer*>* m_OutlineRenderers; // 0x30
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x38
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x40
    ::LPHINGPIEAJ* KAKEIDJDNHJ; // 0x48
    ::System::Boolean JJHBCEPPMNC; // 0x50
    ::System::Boolean HENJKFLMAIF; // 0x51
    ::std::uint8_t _tail_pad_0x52[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE84B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEntity = ::Entitas::IEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntity { static constexpr ::std::uintptr_t rva = 0xE84AB20u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetEntity"; using Fn = Fn_GetEntity; };
    ::Entitas::IEntity* GetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_GETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_GETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IEntity* CallVirtual_GetEntity() {
        return ::unitysdk::invoke_virtual<::Entitas::IEntity*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_PlayClickBounce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayClickBounce { static constexpr ::std::uintptr_t rva = 0xE84AB60u; static constexpr int slot = 26; static constexpr ::std::string_view name = "PlayClickBounce"; using Fn = Fn_PlayClickBounce; };
    ::System::Void PlayClickBounce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_PLAYCLICKBOUNCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_PLAYCLICKBOUNCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PlayClickBounce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE84AD60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_DFEBIKCACPI = ::System::Void (*)(void*, ::JPDEOIMNNKN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DFEBIKCACPI { static constexpr ::std::uintptr_t rva = 0xE84AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFEBIKCACPI"; using Fn = Fn_DFEBIKCACPI; };
    ::System::Void DFEBIKCACPI(::JPDEOIMNNKN* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_DFEBIKCACPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPDEOIMNNKN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_DFEBIKCACPI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_POHFJICBEBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POHFJICBEBK { static constexpr ::std::uintptr_t rva = 0xE84AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POHFJICBEBK"; using Fn = Fn_POHFJICBEBK; };
    ::System::Void POHFJICBEBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_POHFJICBEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_POHFJICBEBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBLPEKOJPPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBLPEKOJPPN { static constexpr ::std::uintptr_t rva = 0xE84AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBLPEKOJPPN"; using Fn = Fn_KBLPEKOJPPN; };
    ::System::Void KBLPEKOJPPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_KBLPEKOJPPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_KBLPEKOJPPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE84AFF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_OutlineRenderers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutlineRenderers { static constexpr ::std::uintptr_t rva = 0xE84B0A0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_OutlineRenderers"; using Fn = Fn_get_OutlineRenderers; };
    ::Il2CppObject* get_OutlineRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_GET_OUTLINERENDERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_GET_OUTLINERENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OutlineRenderers() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_Strategy = ::JPDEOIMNNKN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Strategy { static constexpr ::std::uintptr_t rva = 0xE84B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Strategy"; using Fn = Fn_get_Strategy; };
    ::JPDEOIMNNKN* get_Strategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_GET_STRATEGY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPDEOIMNNKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_GET_STRATEGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Strategy = ::System::Void (*)(void*, ::JPDEOIMNNKN*, const ::MethodInfo*);
    struct Hook_set_Strategy { static constexpr ::std::uintptr_t rva = 0xE84B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Strategy"; using Fn = Fn_set_Strategy; };
    ::System::Void set_Strategy(::JPDEOIMNNKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_SET_STRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPDEOIMNNKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_SET_STRATEGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNNIIBFEKBK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNNIIBFEKBK { static constexpr ::std::uintptr_t rva = 0xE84B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNNIIBFEKBK"; using Fn = Fn_PNNIIBFEKBK; };
    ::System::Boolean PNNIIBFEKBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_PNNIIBFEKBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_PNNIIBFEKBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJGCHFLLIAO = ::HLJNBBHKKMI* (*)(void*, const ::MethodInfo*);
    struct Hook_JJGCHFLLIAO { static constexpr ::std::uintptr_t rva = 0xE84B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGCHFLLIAO"; using Fn = Fn_JJGCHFLLIAO; };
    ::HLJNBBHKKMI* JJGCHFLLIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_JJGCHFLLIAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLJNBBHKKMI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTVIEW_JJGCHFLLIAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertView) == 0x58, "ComicDessertView size mismatch");
static_assert(offsetof(ComicDessertView, m_Strategy_k_u_BackingField) == 0x20, "ComicDessertView.m_Strategy_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertView, m_ClickBounce) == 0x28, "ComicDessertView.m_ClickBounce offset mismatch");
static_assert(offsetof(ComicDessertView, m_OutlineRenderers) == 0x30, "ComicDessertView.m_OutlineRenderers offset mismatch");
static_assert(offsetof(ComicDessertView, EEFMDEHLLFI) == 0x38, "ComicDessertView.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(ComicDessertView, PDENFEFCAGN) == 0x40, "ComicDessertView.PDENFEFCAGN offset mismatch");
static_assert(offsetof(ComicDessertView, KAKEIDJDNHJ) == 0x48, "ComicDessertView.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(ComicDessertView, JJHBCEPPMNC) == 0x50, "ComicDessertView.JJHBCEPPMNC offset mismatch");
static_assert(offsetof(ComicDessertView, HENJKFLMAIF) == 0x51, "ComicDessertView.HENJKFLMAIF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
