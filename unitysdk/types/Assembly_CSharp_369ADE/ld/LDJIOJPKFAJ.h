#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define LDJIOJPKFAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC606C60)
#define LDJIOJPKFAJ_ONBIND_OFFSET UNITYSDK_OFFSET(0xC6067E0)
#define LDJIOJPKFAJ_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC606AF0)

namespace offsets {
struct LDJIOJPKFAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74389u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFNNMOKGGEB = 0x68u;
    static constexpr ::std::size_t kField_MGCMKLNGPOF = 0x70u;
    static constexpr ::std::size_t kField_JKOMLECEPJL = 0x78u;
    static constexpr ::std::size_t kField_GIMAEGBDOBL = 0x80u;
    static constexpr ::std::size_t kField_DKPGGBHIKII = 0x88u;
    static constexpr ::std::size_t kField_AEJPECICBGN = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC606C60u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC6067E0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC606AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDJIOJPKFAJ_TypeDefinitionIndex = 74389u;
#pragma pack(push, 1)
class LDJIOJPKFAJ : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* EFNNMOKGGEB; // 0x68
    ::UnityEngine::Transform* MGCMKLNGPOF; // 0x70
    ::UnityEngine::UI::Text* JKOMLECEPJL; // 0x78
    ::RPG::Client::UIStateCtrl* GIMAEGBDOBL; // 0x80
    ::UnityEngine::UI::Text* DKPGGBHIKII; // 0x88
    ::UnityEngine::UI::Text* AEJPECICBGN; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC606C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDJIOJPKFAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDJIOJPKFAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC6067E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDJIOJPKFAJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDJIOJPKFAJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::Il2CppList<::DEKIPIJNJBJ*>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC606AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::Il2CppList<::DEKIPIJNJBJ*>* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDJIOJPKFAJ_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DEKIPIJNJBJ*>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDJIOJPKFAJ_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDJIOJPKFAJ) == 0x98, "LDJIOJPKFAJ size mismatch");
static_assert(offsetof(LDJIOJPKFAJ, EFNNMOKGGEB) == 0x68, "LDJIOJPKFAJ.EFNNMOKGGEB offset mismatch");
static_assert(offsetof(LDJIOJPKFAJ, MGCMKLNGPOF) == 0x70, "LDJIOJPKFAJ.MGCMKLNGPOF offset mismatch");
static_assert(offsetof(LDJIOJPKFAJ, JKOMLECEPJL) == 0x78, "LDJIOJPKFAJ.JKOMLECEPJL offset mismatch");
static_assert(offsetof(LDJIOJPKFAJ, GIMAEGBDOBL) == 0x80, "LDJIOJPKFAJ.GIMAEGBDOBL offset mismatch");
static_assert(offsetof(LDJIOJPKFAJ, DKPGGBHIKII) == 0x88, "LDJIOJPKFAJ.DKPGGBHIKII offset mismatch");
static_assert(offsetof(LDJIOJPKFAJ, AEJPECICBGN) == 0x90, "LDJIOJPKFAJ.AEJPECICBGN offset mismatch");
UNITYSDK_DIAG_POP
