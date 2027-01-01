#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPCPKFIEDKN_CTOR_OFFSET UNITYSDK_OFFSET(0xBF241E0)
#define IPCPKFIEDKN_JEFBHFHNGGN_OFFSET UNITYSDK_OFFSET(0xBF241F0)
#define IPCPKFIEDKN_NJOBMENFBFJ_OFFSET UNITYSDK_OFFSET(0xBF24230)
#define IPCPKFIEDKN_HKMGGMCDCAO_OFFSET UNITYSDK_OFFSET(0xBF24A10)
#define IPCPKFIEDKN_IHOPMDIIEIH_OFFSET UNITYSDK_OFFSET(0xBF246C0)
#define IPCPKFIEDKN_ALMEACDMKPD_OFFSET UNITYSDK_OFFSET(0xBF24510)
#define IPCPKFIEDKN_CHDHFIFHDCH_OFFSET UNITYSDK_OFFSET(0xBF24730)
#define IPCPKFIEDKN_FFBMIEFHAPL_OFFSET UNITYSDK_OFFSET(0xBF24A60)
#define IPCPKFIEDKN_JLGEMCDBJPN_OFFSET UNITYSDK_OFFSET(0xBF24610)

namespace offsets {
struct IPCPKFIEDKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75972u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKPOHOCNDOL = 0x10u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x18u;
    static constexpr ::std::size_t kField_KKBNFAICNNG = 0x20u;
    static constexpr ::std::size_t kField_OCJEMLGOFEI = 0x28u;
    static constexpr ::std::size_t kField_AHEHOBIGGLM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF241E0u;
    static constexpr ::std::uintptr_t kRva_JEFBHFHNGGN = 0xBF241F0u;
    static constexpr int kSlot_JEFBHFHNGGN = 4;
    static constexpr ::std::uintptr_t kRva_NJOBMENFBFJ = 0xBF24230u;
    static constexpr int kSlot_NJOBMENFBFJ = 5;
    static constexpr ::std::uintptr_t kRva_HKMGGMCDCAO = 0xBF24A10u;
    static constexpr int kSlot_HKMGGMCDCAO = 6;
    static constexpr ::std::uintptr_t kRva_IHOPMDIIEIH = 0xBF246C0u;
    static constexpr ::std::uintptr_t kRva_ALMEACDMKPD = 0xBF24510u;
    static constexpr ::std::uintptr_t kRva_CHDHFIFHDCH = 0xBF24730u;
    static constexpr ::std::uintptr_t kRva_FFBMIEFHAPL = 0xBF24A60u;
    static constexpr ::std::uintptr_t kRva_JLGEMCDBJPN = 0xBF24610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPCPKFIEDKN_TypeDefinitionIndex = 75972u;
#pragma pack(push, 1)
class IPCPKFIEDKN : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* BKPOHOCNDOL; // 0x10
    ::RPG::Client::TabContentAnimation* KCOAILOHDND; // 0x18
    ::System::String* KKBNFAICNNG; // 0x20
    ::RPG::Client::RPGAnimationEvent* OCJEMLGOFEI; // 0x28
    ::System::Boolean AHEHOBIGGLM; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF241E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCPKFIEDKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCPKFIEDKN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEFBHFHNGGN = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_JEFBHFHNGGN { static constexpr ::std::uintptr_t rva = 0xBF241F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JEFBHFHNGGN"; using Fn = Fn_JEFBHFHNGGN; };
    ::UnityEngine::Transform* JEFBHFHNGGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCPKFIEDKN_JEFBHFHNGGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCPKFIEDKN_JEFBHFHNGGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_JEFBHFHNGGN() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NJOBMENFBFJ = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJOBMENFBFJ { static constexpr ::std::uintptr_t rva = 0xBF24230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NJOBMENFBFJ"; using Fn = Fn_NJOBMENFBFJ; };
    ::System::Void NJOBMENFBFJ(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCPKFIEDKN_NJOBMENFBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCPKFIEDKN_NJOBMENFBFJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_NJOBMENFBFJ(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_HKMGGMCDCAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKMGGMCDCAO { static constexpr ::std::uintptr_t rva = 0xBF24A10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HKMGGMCDCAO"; using Fn = Fn_HKMGGMCDCAO; };
    ::System::Void HKMGGMCDCAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCPKFIEDKN_HKMGGMCDCAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCPKFIEDKN_HKMGGMCDCAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKMGGMCDCAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IHOPMDIIEIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IHOPMDIIEIH { static constexpr ::std::uintptr_t rva = 0xBF246C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHOPMDIIEIH"; using Fn = Fn_IHOPMDIIEIH; };
    ::System::Boolean IHOPMDIIEIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCPKFIEDKN_IHOPMDIIEIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCPKFIEDKN_IHOPMDIIEIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALMEACDMKPD = ::RPG::Client::TabContentAnimation* (*)(void*, const ::MethodInfo*);
    struct Hook_ALMEACDMKPD { static constexpr ::std::uintptr_t rva = 0xBF24510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALMEACDMKPD"; using Fn = Fn_ALMEACDMKPD; };
    ::RPG::Client::TabContentAnimation* ALMEACDMKPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCPKFIEDKN_ALMEACDMKPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TabContentAnimation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCPKFIEDKN_ALMEACDMKPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHDHFIFHDCH = ::System::Boolean (*)(void*, ::RPG::Client::TabContentAnimation*, ::System::Boolean, ::System::Boolean, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack*, const ::MethodInfo*);
    struct Hook_CHDHFIFHDCH { static constexpr ::std::uintptr_t rva = 0xBF24730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHDHFIFHDCH"; using Fn = Fn_CHDHFIFHDCH; };
    ::System::Boolean CHDHFIFHDCH(::RPG::Client::TabContentAnimation* a1, ::System::Boolean a2, ::System::Boolean a3, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCPKFIEDKN_CHDHFIFHDCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TabContentAnimation*, ::System::Boolean, ::System::Boolean, ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCPKFIEDKN_CHDHFIFHDCH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FFBMIEFHAPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFBMIEFHAPL { static constexpr ::std::uintptr_t rva = 0xBF24A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFBMIEFHAPL"; using Fn = Fn_FFBMIEFHAPL; };
    ::System::Void FFBMIEFHAPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCPKFIEDKN_FFBMIEFHAPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCPKFIEDKN_FFBMIEFHAPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLGEMCDBJPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLGEMCDBJPN { static constexpr ::std::uintptr_t rva = 0xBF24610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLGEMCDBJPN"; using Fn = Fn_JLGEMCDBJPN; };
    ::System::Void JLGEMCDBJPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPCPKFIEDKN_JLGEMCDBJPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPCPKFIEDKN_JLGEMCDBJPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPCPKFIEDKN) == 0x38, "IPCPKFIEDKN size mismatch");
static_assert(offsetof(IPCPKFIEDKN, BKPOHOCNDOL) == 0x10, "IPCPKFIEDKN.BKPOHOCNDOL offset mismatch");
static_assert(offsetof(IPCPKFIEDKN, KCOAILOHDND) == 0x18, "IPCPKFIEDKN.KCOAILOHDND offset mismatch");
static_assert(offsetof(IPCPKFIEDKN, KKBNFAICNNG) == 0x20, "IPCPKFIEDKN.KKBNFAICNNG offset mismatch");
static_assert(offsetof(IPCPKFIEDKN, OCJEMLGOFEI) == 0x28, "IPCPKFIEDKN.OCJEMLGOFEI offset mismatch");
static_assert(offsetof(IPCPKFIEDKN, AHEHOBIGGLM) == 0x30, "IPCPKFIEDKN.AHEHOBIGGLM offset mismatch");
UNITYSDK_DIAG_POP
