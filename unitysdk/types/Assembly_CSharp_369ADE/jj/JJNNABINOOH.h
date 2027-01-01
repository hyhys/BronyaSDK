#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define JJNNABINOOH_CTOR_OFFSET UNITYSDK_OFFSET(0xC115420)
#define JJNNABINOOH_ONBIND_OFFSET UNITYSDK_OFFSET(0xC114D60)
#define JJNNABINOOH_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC114F80)
#define JJNNABINOOH_JKEPGGJBMGP_OFFSET UNITYSDK_OFFSET(0xC115080)
#define JJNNABINOOH_DIDHIGAFKNI_OFFSET UNITYSDK_OFFSET(0xC115190)
#define JJNNABINOOH_CNFDLJLFBNN_OFFSET UNITYSDK_OFFSET(0xC115010)
#define JJNNABINOOH_CIAHPJCCNCE_OFFSET UNITYSDK_OFFSET(0xC1152A0)
#define JJNNABINOOH_HCNIHAHLEGO_OFFSET UNITYSDK_OFFSET(0xC115310)

namespace offsets {
struct JJNNABINOOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75481u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALEDBEKLNCE = 0x68u;
    static constexpr ::std::size_t kField_BIBAGOMGIFE = 0x70u;
    static constexpr ::std::size_t kField_FEFMICGONJE = 0x78u;
    static constexpr ::std::size_t kField_CHNCAFCKHAN = 0x80u;
    static constexpr ::std::size_t kField_DCBAIJBMMJA = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC115420u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC114D60u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC114F80u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_JKEPGGJBMGP = 0xC115080u;
    static constexpr ::std::uintptr_t kRva_DIDHIGAFKNI = 0xC115190u;
    static constexpr ::std::uintptr_t kRva_CNFDLJLFBNN = 0xC115010u;
    static constexpr ::std::uintptr_t kRva_CIAHPJCCNCE = 0xC1152A0u;
    static constexpr ::std::uintptr_t kRva_HCNIHAHLEGO = 0xC115310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJNNABINOOH_TypeDefinitionIndex = 75481u;
#pragma pack(push, 1)
class JJNNABINOOH : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* ALEDBEKLNCE; // 0x68
    ::UnityEngine::Transform* BIBAGOMGIFE; // 0x70
    ::UnityEngine::GameObject* FEFMICGONJE; // 0x78
    ::RPG::Client::PrefabLoadMeta* CHNCAFCKHAN; // 0x80
    ::UnityEngine::Transform* DCBAIJBMMJA; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC115420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJNNABINOOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJNNABINOOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC114D60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJNNABINOOH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJNNABINOOH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC114F80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJNNABINOOH_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJNNABINOOH_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JKEPGGJBMGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKEPGGJBMGP { static constexpr ::std::uintptr_t rva = 0xC115080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEPGGJBMGP"; using Fn = Fn_JKEPGGJBMGP; };
    ::System::Void JKEPGGJBMGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJNNABINOOH_JKEPGGJBMGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJNNABINOOH_JKEPGGJBMGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIDHIGAFKNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIDHIGAFKNI { static constexpr ::std::uintptr_t rva = 0xC115190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIDHIGAFKNI"; using Fn = Fn_DIDHIGAFKNI; };
    ::System::Void DIDHIGAFKNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJNNABINOOH_DIDHIGAFKNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJNNABINOOH_DIDHIGAFKNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNFDLJLFBNN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNFDLJLFBNN { static constexpr ::std::uintptr_t rva = 0xC115010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNFDLJLFBNN"; using Fn = Fn_CNFDLJLFBNN; };
    ::System::Void CNFDLJLFBNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJNNABINOOH_CNFDLJLFBNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJNNABINOOH_CNFDLJLFBNN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIAHPJCCNCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIAHPJCCNCE { static constexpr ::std::uintptr_t rva = 0xC1152A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIAHPJCCNCE"; using Fn = Fn_CIAHPJCCNCE; };
    ::System::Void CIAHPJCCNCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJNNABINOOH_CIAHPJCCNCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJNNABINOOH_CIAHPJCCNCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCNIHAHLEGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCNIHAHLEGO { static constexpr ::std::uintptr_t rva = 0xC115310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCNIHAHLEGO"; using Fn = Fn_HCNIHAHLEGO; };
    ::System::Void HCNIHAHLEGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJNNABINOOH_HCNIHAHLEGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJNNABINOOH_HCNIHAHLEGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJNNABINOOH) == 0x90, "JJNNABINOOH size mismatch");
static_assert(offsetof(JJNNABINOOH, ALEDBEKLNCE) == 0x68, "JJNNABINOOH.ALEDBEKLNCE offset mismatch");
static_assert(offsetof(JJNNABINOOH, BIBAGOMGIFE) == 0x70, "JJNNABINOOH.BIBAGOMGIFE offset mismatch");
static_assert(offsetof(JJNNABINOOH, FEFMICGONJE) == 0x78, "JJNNABINOOH.FEFMICGONJE offset mismatch");
static_assert(offsetof(JJNNABINOOH, CHNCAFCKHAN) == 0x80, "JJNNABINOOH.CHNCAFCKHAN offset mismatch");
static_assert(offsetof(JJNNABINOOH, DCBAIJBMMJA) == 0x88, "JJNNABINOOH.DCBAIJBMMJA offset mismatch");
UNITYSDK_DIAG_POP
