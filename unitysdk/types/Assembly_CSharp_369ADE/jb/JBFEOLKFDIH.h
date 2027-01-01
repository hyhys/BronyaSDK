#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bg/BGEAIPLAPKC.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define JBFEOLKFDIH_CTOR_OFFSET UNITYSDK_OFFSET(0xBF783A0)
#define JBFEOLKFDIH_HHKHFHDJLHM_OFFSET UNITYSDK_OFFSET(0xBF78460)
#define JBFEOLKFDIH_GIOLCLMABMB_OFFSET UNITYSDK_OFFSET(0xBF784B0)
#define JBFEOLKFDIH_NKOEOJHPKCI_OFFSET UNITYSDK_OFFSET(0xBF78530)
#define JBFEOLKFDIH_BLACKFNDDAJ_OFFSET UNITYSDK_OFFSET(0xBF78720)

namespace offsets {
struct JBFEOLKFDIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52094u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCAIMCBMDJF = 0x30u;
    static constexpr ::std::size_t kField_KJMDDAHEODL = 0x38u;
    static constexpr ::std::size_t kField_NKCHIBGOJFF = 0x40u;
    static constexpr ::std::size_t kField_POBMBPIIJND = 0x48u;
    static constexpr ::std::size_t kField_BFJJCJHKEPM = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF783A0u;
    static constexpr ::std::uintptr_t kRva_HHKHFHDJLHM = 0xBF78460u;
    static constexpr int kSlot_HHKHFHDJLHM = 18;
    static constexpr ::std::uintptr_t kRva_GIOLCLMABMB = 0xBF784B0u;
    static constexpr int kSlot_GIOLCLMABMB = 13;
    static constexpr ::std::uintptr_t kRva_NKOEOJHPKCI = 0xBF78530u;
    static constexpr int kSlot_NKOEOJHPKCI = 14;
    static constexpr ::std::uintptr_t kRva_BLACKFNDDAJ = 0xBF78720u;
    static constexpr int kSlot_BLACKFNDDAJ = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBFEOLKFDIH_TypeDefinitionIndex = 52094u;
#pragma pack(push, 1)
class JBFEOLKFDIH : public ::BGEAIPLAPKC {
public:
    ::Il2CppObject* NCAIMCBMDJF; // 0x30
    ::UnityEngine::Transform* KJMDDAHEODL; // 0x38
    ::System::Type* NKCHIBGOJFF; // 0x40
    ::RPG::Client::PrefabLoadMeta* POBMBPIIJND; // 0x48
    ::System::Int32 BFJJCJHKEPM; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PrefabLoadMeta*, ::System::Int32, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF783A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PrefabLoadMeta* a1, ::System::Int32 a2, ::System::Type* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFEOLKFDIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PrefabLoadMeta*, ::System::Int32, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFEOLKFDIH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HHKHFHDJLHM = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HHKHFHDJLHM { static constexpr ::std::uintptr_t rva = 0xBF78460u; static constexpr int slot = 18; static constexpr ::std::string_view name = "HHKHFHDJLHM"; using Fn = Fn_HHKHFHDJLHM; };
    ::System::Void HHKHFHDJLHM(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFEOLKFDIH_HHKHFHDJLHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFEOLKFDIH_HHKHFHDJLHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HHKHFHDJLHM(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_GIOLCLMABMB = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GIOLCLMABMB { static constexpr ::std::uintptr_t rva = 0xBF784B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GIOLCLMABMB"; using Fn = Fn_GIOLCLMABMB; };
    ::Cysharp::Threading::Tasks::UniTask GIOLCLMABMB(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFEOLKFDIH_GIOLCLMABMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFEOLKFDIH_GIOLCLMABMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_GIOLCLMABMB(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_NKOEOJHPKCI = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_NKOEOJHPKCI { static constexpr ::std::uintptr_t rva = 0xBF78530u; static constexpr int slot = 14; static constexpr ::std::string_view name = "NKOEOJHPKCI"; using Fn = Fn_NKOEOJHPKCI; };
    ::Il2CppObject* NKOEOJHPKCI(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFEOLKFDIH_NKOEOJHPKCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFEOLKFDIH_NKOEOJHPKCI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NKOEOJHPKCI(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_BLACKFNDDAJ = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BLACKFNDDAJ { static constexpr ::std::uintptr_t rva = 0xBF78720u; static constexpr int slot = 15; static constexpr ::std::string_view name = "BLACKFNDDAJ"; using Fn = Fn_BLACKFNDDAJ; };
    ::System::Void BLACKFNDDAJ(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFEOLKFDIH_BLACKFNDDAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFEOLKFDIH_BLACKFNDDAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BLACKFNDDAJ(::UnityEngine::Object* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBFEOLKFDIH) == 0x58, "JBFEOLKFDIH size mismatch");
static_assert(offsetof(JBFEOLKFDIH, NCAIMCBMDJF) == 0x30, "JBFEOLKFDIH.NCAIMCBMDJF offset mismatch");
static_assert(offsetof(JBFEOLKFDIH, KJMDDAHEODL) == 0x38, "JBFEOLKFDIH.KJMDDAHEODL offset mismatch");
static_assert(offsetof(JBFEOLKFDIH, NKCHIBGOJFF) == 0x40, "JBFEOLKFDIH.NKCHIBGOJFF offset mismatch");
static_assert(offsetof(JBFEOLKFDIH, POBMBPIIJND) == 0x48, "JBFEOLKFDIH.POBMBPIIJND offset mismatch");
static_assert(offsetof(JBFEOLKFDIH, BFJJCJHKEPM) == 0x50, "JBFEOLKFDIH.BFJJCJHKEPM offset mismatch");
UNITYSDK_DIAG_POP
