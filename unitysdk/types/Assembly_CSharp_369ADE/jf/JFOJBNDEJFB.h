#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHMCAGBDPJH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JFOJBNDEJFB_CTOR_OFFSET UNITYSDK_OFFSET(0xC088A40)
#define JFOJBNDEJFB_ONBIND_OFFSET UNITYSDK_OFFSET(0xC0887E0)
#define JFOJBNDEJFB_DPGGDECJENG_OFFSET UNITYSDK_OFFSET(0xC088920)
#define JFOJBNDEJFB_BLKAAEJPNBE_OFFSET UNITYSDK_OFFSET(0xC0889D0)

namespace offsets {
struct JFOJBNDEJFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74582u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCEBIFLMAAF = 0x68u;
    static constexpr ::std::size_t kField_AJAKCFLMCFO = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC088A40u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC0887E0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_DPGGDECJENG = 0xC088920u;
    static constexpr int kSlot_DPGGDECJENG = 23;
    static constexpr ::std::uintptr_t kRva_BLKAAEJPNBE = 0xC0889D0u;
    static constexpr int kSlot_BLKAAEJPNBE = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFOJBNDEJFB_TypeDefinitionIndex = 74582u;
#pragma pack(push, 1)
class JFOJBNDEJFB : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* DCEBIFLMAAF; // 0x68
    ::RPG::Client::SimpleTextStyleController* AJAKCFLMCFO; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC088A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOJBNDEJFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOJBNDEJFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC0887E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOJBNDEJFB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOJBNDEJFB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DPGGDECJENG = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::Client::UIFloatingTextType, ::CHMCAGBDPJH, const ::MethodInfo*);
    struct Hook_DPGGDECJENG { static constexpr ::std::uintptr_t rva = 0xC088920u; static constexpr int slot = 23; static constexpr ::std::string_view name = "DPGGDECJENG"; using Fn = Fn_DPGGDECJENG; };
    ::System::Void DPGGDECJENG(::RPG::GameCore::FixPoint a1, ::RPG::Client::UIFloatingTextType a2, ::CHMCAGBDPJH a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOJBNDEJFB_DPGGDECJENG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::Client::UIFloatingTextType, ::CHMCAGBDPJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOJBNDEJFB_DPGGDECJENG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_DPGGDECJENG(::RPG::GameCore::FixPoint a1, ::RPG::Client::UIFloatingTextType a2, ::CHMCAGBDPJH a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3);
    }
    using Fn_BLKAAEJPNBE = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Boolean, ::DamageTextStyle*, const ::MethodInfo*);
    struct Hook_BLKAAEJPNBE { static constexpr ::std::uintptr_t rva = 0xC0889D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "BLKAAEJPNBE"; using Fn = Fn_BLKAAEJPNBE; };
    ::System::Void BLKAAEJPNBE(::RPG::GameCore::FixPoint a1, ::System::Boolean a2, ::DamageTextStyle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOJBNDEJFB_BLKAAEJPNBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Boolean, ::DamageTextStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOJBNDEJFB_BLKAAEJPNBE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_BLKAAEJPNBE(::RPG::GameCore::FixPoint a1, ::System::Boolean a2, ::DamageTextStyle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFOJBNDEJFB) == 0x78, "JFOJBNDEJFB size mismatch");
static_assert(offsetof(JFOJBNDEJFB, DCEBIFLMAAF) == 0x68, "JFOJBNDEJFB.DCEBIFLMAAF offset mismatch");
static_assert(offsetof(JFOJBNDEJFB, AJAKCFLMCFO) == 0x70, "JFOJBNDEJFB.AJAKCFLMCFO offset mismatch");
UNITYSDK_DIAG_POP
