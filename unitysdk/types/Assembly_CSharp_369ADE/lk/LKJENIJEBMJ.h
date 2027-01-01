#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define LKJENIJEBMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC752DD0)
#define LKJENIJEBMJ_ONBIND_OFFSET UNITYSDK_OFFSET(0xC752680)
#define LKJENIJEBMJ_IGNKKEBEGPJ_OFFSET UNITYSDK_OFFSET(0xC752810)
#define LKJENIJEBMJ_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC752890)
#define LKJENIJEBMJ_MFMJNBJJBGK_OFFSET UNITYSDK_OFFSET(0xC752950)
#define LKJENIJEBMJ_HFOKMLIJFDK_OFFSET UNITYSDK_OFFSET(0xC752C50)

namespace offsets {
struct LKJENIJEBMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75562u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKAOENJHMHA = 0x68u;
    static constexpr ::std::size_t kField_PJMNKNKJOGE = 0x70u;
    static constexpr ::std::size_t kField_PMAIPJPNKMJ = 0x78u;
    static constexpr ::std::size_t kField_KPICPMEANJJ = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC752DD0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC752680u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_IGNKKEBEGPJ = 0xC752810u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC752890u;
    static constexpr ::std::uintptr_t kRva_MFMJNBJJBGK = 0xC752950u;
    static constexpr ::std::uintptr_t kRva_HFOKMLIJFDK = 0xC752C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKJENIJEBMJ_TypeDefinitionIndex = 75562u;
#pragma pack(push, 1)
class LKJENIJEBMJ : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Image* LKAOENJHMHA; // 0x68
    ::CFGFNPDJOCG* PJMNKNKJOGE; // 0x70
    ::OGFNMNGJPIC* PMAIPJPNKMJ; // 0x78
    ::UnityEngine::UI::Text* KPICPMEANJJ; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC752DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJENIJEBMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJENIJEBMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC752680u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJENIJEBMJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJENIJEBMJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IGNKKEBEGPJ = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IGNKKEBEGPJ { static constexpr ::std::uintptr_t rva = 0xC752810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGNKKEBEGPJ"; using Fn = Fn_IGNKKEBEGPJ; };
    ::UnityEngine::GameObject* IGNKKEBEGPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJENIJEBMJ_IGNKKEBEGPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJENIJEBMJ_IGNKKEBEGPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::OGFNMNGJPIC*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC752890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::OGFNMNGJPIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJENIJEBMJ_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGFNMNGJPIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJENIJEBMJ_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFMJNBJJBGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFMJNBJJBGK { static constexpr ::std::uintptr_t rva = 0xC752950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFMJNBJJBGK"; using Fn = Fn_MFMJNBJJBGK; };
    ::System::Void MFMJNBJJBGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJENIJEBMJ_MFMJNBJJBGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJENIJEBMJ_MFMJNBJJBGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFOKMLIJFDK = ::RPG::GameCore::GridFightManager* (*)(void*, const ::MethodInfo*);
    struct Hook_HFOKMLIJFDK { static constexpr ::std::uintptr_t rva = 0xC752C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFOKMLIJFDK"; using Fn = Fn_HFOKMLIJFDK; };
    ::RPG::GameCore::GridFightManager* HFOKMLIJFDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKJENIJEBMJ_HFOKMLIJFDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKJENIJEBMJ_HFOKMLIJFDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKJENIJEBMJ) == 0x88, "LKJENIJEBMJ size mismatch");
static_assert(offsetof(LKJENIJEBMJ, LKAOENJHMHA) == 0x68, "LKJENIJEBMJ.LKAOENJHMHA offset mismatch");
static_assert(offsetof(LKJENIJEBMJ, PJMNKNKJOGE) == 0x70, "LKJENIJEBMJ.PJMNKNKJOGE offset mismatch");
static_assert(offsetof(LKJENIJEBMJ, PMAIPJPNKMJ) == 0x78, "LKJENIJEBMJ.PMAIPJPNKMJ offset mismatch");
static_assert(offsetof(LKJENIJEBMJ, KPICPMEANJJ) == 0x80, "LKJENIJEBMJ.KPICPMEANJJ offset mismatch");
UNITYSDK_DIAG_POP
