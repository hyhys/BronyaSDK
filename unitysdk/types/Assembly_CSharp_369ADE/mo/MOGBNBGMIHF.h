#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/le/LEEEMFAEDLN.h"

#define MOGBNBGMIHF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA81AF0)
#define MOGBNBGMIHF_PINNFKNBBEL_OFFSET UNITYSDK_OFFSET(0xCA81540)
#define MOGBNBGMIHF_OALHOEELNIA_OFFSET UNITYSDK_OFFSET(0xCA81550)
#define MOGBNBGMIHF_NDPIBCMCJCM_OFFSET UNITYSDK_OFFSET(0xCA81560)
#define MOGBNBGMIHF_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xCA815D0)
#define MOGBNBGMIHF_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xCA81670)
#define MOGBNBGMIHF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCA81820)
#define MOGBNBGMIHF_ISDONE_OFFSET UNITYSDK_OFFSET(0xCA81870)
#define MOGBNBGMIHF_STEP_OFFSET UNITYSDK_OFFSET(0xCA818C0)
#define MOGBNBGMIHF_OJKBPPHNOIP_OFFSET UNITYSDK_OFFSET(0xCA819D0)
#define MOGBNBGMIHF_GGGJDBCCADM_OFFSET UNITYSDK_OFFSET(0xCA81A60)

namespace offsets {
struct MOGBNBGMIHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76888u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFOKLNJOFAI = 0x30u;
    static constexpr ::std::size_t kField_KJPAPBHCGIN = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA81AF0u;
    static constexpr ::std::uintptr_t kRva_PINNFKNBBEL = 0xCA81540u;
    static constexpr ::std::uintptr_t kRva_OALHOEELNIA = 0xCA81550u;
    static constexpr ::std::uintptr_t kRva_NDPIBCMCJCM = 0xCA81560u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xCA815D0u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xCA81670u;
    static constexpr int kSlot_CIHFGJDCHIA = 7;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCA81820u;
    static constexpr int kSlot_KHGIKBFDLFB = 8;
    static constexpr ::std::uintptr_t kRva_IsDone = 0xCA81870u;
    static constexpr int kSlot_IsDone = 9;
    static constexpr ::std::uintptr_t kRva_Step = 0xCA818C0u;
    static constexpr int kSlot_Step = 5;
    static constexpr ::std::uintptr_t kRva_OJKBPPHNOIP = 0xCA819D0u;
    static constexpr int kSlot_OJKBPPHNOIP = 13;
    static constexpr ::std::uintptr_t kRva_GGGJDBCCADM = 0xCA81A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOGBNBGMIHF_TypeDefinitionIndex = 76888u;
#pragma pack(push, 1)
class MOGBNBGMIHF : public ::LEEEMFAEDLN {
public:
    ::System::Single BFOKLNJOFAI; // 0x30
    ::System::Boolean KJPAPBHCGIN; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA81AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBNBGMIHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBNBGMIHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PINNFKNBBEL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PINNFKNBBEL { static constexpr ::std::uintptr_t rva = 0xCA81540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PINNFKNBBEL"; using Fn = Fn_PINNFKNBBEL; };
    ::System::Single PINNFKNBBEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBNBGMIHF_PINNFKNBBEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBNBGMIHF_PINNFKNBBEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OALHOEELNIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OALHOEELNIA { static constexpr ::std::uintptr_t rva = 0xCA81550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OALHOEELNIA"; using Fn = Fn_OALHOEELNIA; };
    ::System::Boolean OALHOEELNIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBNBGMIHF_OALHOEELNIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBNBGMIHF_OALHOEELNIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDPIBCMCJCM = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NDPIBCMCJCM { static constexpr ::std::uintptr_t rva = 0xCA81560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPIBCMCJCM"; using Fn = Fn_NDPIBCMCJCM; };
    ::System::Boolean NDPIBCMCJCM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBNBGMIHF_NDPIBCMCJCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBNBGMIHF_NDPIBCMCJCM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xCA815D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBNBGMIHF_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBNBGMIHF_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xCA81670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBNBGMIHF_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBNBGMIHF_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CIHFGJDCHIA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCA81820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBNBGMIHF_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBNBGMIHF_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDone { static constexpr ::std::uintptr_t rva = 0xCA81870u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsDone"; using Fn = Fn_IsDone; };
    ::System::Boolean IsDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBNBGMIHF_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBNBGMIHF_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDone() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Step = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Step { static constexpr ::std::uintptr_t rva = 0xCA818C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Step"; using Fn = Fn_Step; };
    ::System::Void Step(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBNBGMIHF_STEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBNBGMIHF_STEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Step(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OJKBPPHNOIP = ::MOGBNBGMIHF* (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_OJKBPPHNOIP { static constexpr ::std::uintptr_t rva = 0xCA819D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OJKBPPHNOIP"; using Fn = Fn_OJKBPPHNOIP; };
    ::MOGBNBGMIHF* OJKBPPHNOIP(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBNBGMIHF_OJKBPPHNOIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOGBNBGMIHF* (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBNBGMIHF_OJKBPPHNOIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MOGBNBGMIHF* CallVirtual_OJKBPPHNOIP(::UnityEngine::Component* a1) {
        return ::unitysdk::invoke_virtual<::MOGBNBGMIHF*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GGGJDBCCADM = ::MOGBNBGMIHF* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GGGJDBCCADM { static constexpr ::std::uintptr_t rva = 0xCA81A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGGJDBCCADM"; using Fn = Fn_GGGJDBCCADM; };
    ::MOGBNBGMIHF* GGGJDBCCADM(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGBNBGMIHF_GGGJDBCCADM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOGBNBGMIHF* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGBNBGMIHF_GGGJDBCCADM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOGBNBGMIHF) == 0x38, "MOGBNBGMIHF size mismatch");
static_assert(offsetof(MOGBNBGMIHF, BFOKLNJOFAI) == 0x30, "MOGBNBGMIHF.BFOKLNJOFAI offset mismatch");
static_assert(offsetof(MOGBNBGMIHF, KJPAPBHCGIN) == 0x34, "MOGBNBGMIHF.KJPAPBHCGIN offset mismatch");
UNITYSDK_DIAG_POP
