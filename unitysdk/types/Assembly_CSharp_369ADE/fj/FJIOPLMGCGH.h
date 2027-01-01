#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define FJIOPLMGCGH_CTOR_OFFSET UNITYSDK_OFFSET(0x1722A0D0)
#define FJIOPLMGCGH_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0x17229AD0)
#define FJIOPLMGCGH_ONRETURN_OFFSET UNITYSDK_OFFSET(0x17229B20)
#define FJIOPLMGCGH_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x17229C20)
#define FJIOPLMGCGH_KKEOEIBPOOL_OFFSET UNITYSDK_OFFSET(0x17229CB0)
#define FJIOPLMGCGH_DBFPOGGEOKG_OFFSET UNITYSDK_OFFSET(0x1722A070)
#define FJIOPLMGCGH_HPBCBFNCIFA_OFFSET UNITYSDK_OFFSET(0x17229F00)
#define FJIOPLMGCGH_DKPHGCDIKGP_OFFSET UNITYSDK_OFFSET(0x17229FC0)
#define FJIOPLMGCGH_NPGHILMAMPF_OFFSET UNITYSDK_OFFSET(0x17229DF0)
#define FJIOPLMGCGH_EPINDILAIPA_OFFSET UNITYSDK_OFFSET(0x17229BB0)

namespace offsets {
struct FJIOPLMGCGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75266u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDMJJAKCOID = 0x68u;
    static constexpr ::std::size_t kField_GCGPHAMIHLH = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1722A0D0u;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0x17229AD0u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0x17229B20u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0x17229C20u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_KKEOEIBPOOL = 0x17229CB0u;
    static constexpr ::std::uintptr_t kRva_DBFPOGGEOKG = 0x1722A070u;
    static constexpr ::std::uintptr_t kRva_HPBCBFNCIFA = 0x17229F00u;
    static constexpr ::std::uintptr_t kRva_DKPHGCDIKGP = 0x17229FC0u;
    static constexpr ::std::uintptr_t kRva_NPGHILMAMPF = 0x17229DF0u;
    static constexpr ::std::uintptr_t kRva_EPINDILAIPA = 0x17229BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJIOPLMGCGH_TypeDefinitionIndex = 75266u;
#pragma pack(push, 1)
class FJIOPLMGCGH : public ::FMPCODLIOLG {
public:
    ::UnityEngine::RectTransform* DDMJJAKCOID; // 0x68
    ::System::Single GCGPHAMIHLH; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1722A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIOPLMGCGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIOPLMGCGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0x17229AD0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIOPLMGCGH_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIOPLMGCGH_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0x17229B20u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIOPLMGCGH_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIOPLMGCGH_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0x17229C20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIOPLMGCGH_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIOPLMGCGH_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_KKEOEIBPOOL = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KKEOEIBPOOL { static constexpr ::std::uintptr_t rva = 0x17229CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKEOEIBPOOL"; using Fn = Fn_KKEOEIBPOOL; };
    ::System::Void KKEOEIBPOOL(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIOPLMGCGH_KKEOEIBPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIOPLMGCGH_KKEOEIBPOOL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DBFPOGGEOKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBFPOGGEOKG { static constexpr ::std::uintptr_t rva = 0x1722A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBFPOGGEOKG"; using Fn = Fn_DBFPOGGEOKG; };
    ::System::Void DBFPOGGEOKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIOPLMGCGH_DBFPOGGEOKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIOPLMGCGH_DBFPOGGEOKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPBCBFNCIFA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HPBCBFNCIFA { static constexpr ::std::uintptr_t rva = 0x17229F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPBCBFNCIFA"; using Fn = Fn_HPBCBFNCIFA; };
    ::System::Void HPBCBFNCIFA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIOPLMGCGH_HPBCBFNCIFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIOPLMGCGH_HPBCBFNCIFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKPHGCDIKGP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DKPHGCDIKGP { static constexpr ::std::uintptr_t rva = 0x17229FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKPHGCDIKGP"; using Fn = Fn_DKPHGCDIKGP; };
    ::System::Void DKPHGCDIKGP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIOPLMGCGH_DKPHGCDIKGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIOPLMGCGH_DKPHGCDIKGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPGHILMAMPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPGHILMAMPF { static constexpr ::std::uintptr_t rva = 0x17229DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPGHILMAMPF"; using Fn = Fn_NPGHILMAMPF; };
    ::System::Void NPGHILMAMPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIOPLMGCGH_NPGHILMAMPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIOPLMGCGH_NPGHILMAMPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPINDILAIPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPINDILAIPA { static constexpr ::std::uintptr_t rva = 0x17229BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPINDILAIPA"; using Fn = Fn_EPINDILAIPA; };
    ::System::Void EPINDILAIPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJIOPLMGCGH_EPINDILAIPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJIOPLMGCGH_EPINDILAIPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJIOPLMGCGH) == 0x78, "FJIOPLMGCGH size mismatch");
static_assert(offsetof(FJIOPLMGCGH, DDMJJAKCOID) == 0x68, "FJIOPLMGCGH.DDMJJAKCOID offset mismatch");
static_assert(offsetof(FJIOPLMGCGH, GCGPHAMIHLH) == 0x70, "FJIOPLMGCGH.GCGPHAMIHLH offset mismatch");
UNITYSDK_DIAG_POP
