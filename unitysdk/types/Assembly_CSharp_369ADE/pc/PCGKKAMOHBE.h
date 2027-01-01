#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define PCGKKAMOHBE_CTOR_OFFSET UNITYSDK_OFFSET(0xD115A70)
#define PCGKKAMOHBE_ONRETURN_OFFSET UNITYSDK_OFFSET(0xD114D40)
#define PCGKKAMOHBE_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xD114E00)
#define PCGKKAMOHBE_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD114E50)
#define PCGKKAMOHBE_ONBIND_OFFSET UNITYSDK_OFFSET(0xD114EA0)
#define PCGKKAMOHBE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD114F30)
#define PCGKKAMOHBE_HBIDGLCEAGM_OFFSET UNITYSDK_OFFSET(0xD114DB0)
#define PCGKKAMOHBE_GHDNPKNPCDA_OFFSET UNITYSDK_OFFSET(0xD114FA0)
#define PCGKKAMOHBE_OPOCHDENOHL_OFFSET UNITYSDK_OFFSET(0xD1156E0)
#define PCGKKAMOHBE_OOOKCBIBHBA_OFFSET UNITYSDK_OFFSET(0xD115350)
#define PCGKKAMOHBE_OFGLEAFJGAN_OFFSET UNITYSDK_OFFSET(0xD115540)
#define PCGKKAMOHBE_LFINMLHCELH_OFFSET UNITYSDK_OFFSET(0xD115660)
#define PCGKKAMOHBE_AKKPEONJFFK_OFFSET UNITYSDK_OFFSET(0xD115880)

namespace offsets {
struct PCGKKAMOHBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74808u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLJDAEMEBFJ = 0x68u;
    static constexpr ::std::size_t kField_NBAPJOBMGNF = 0x70u;
    static constexpr ::std::size_t kField_DBIABMGPFME = 0x78u;
    static constexpr ::std::size_t kField_DEBFEIKENAO = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD115A70u;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xD114D40u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xD114E00u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xD114E50u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD114EA0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD114F30u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_HBIDGLCEAGM = 0xD114DB0u;
    static constexpr ::std::uintptr_t kRva_GHDNPKNPCDA = 0xD114FA0u;
    static constexpr ::std::uintptr_t kRva_OPOCHDENOHL = 0xD1156E0u;
    static constexpr ::std::uintptr_t kRva_OOOKCBIBHBA = 0xD115350u;
    static constexpr ::std::uintptr_t kRva_OFGLEAFJGAN = 0xD115540u;
    static constexpr ::std::uintptr_t kRva_LFINMLHCELH = 0xD115660u;
    static constexpr ::std::uintptr_t kRva_AKKPEONJFFK = 0xD115880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCGKKAMOHBE_TypeDefinitionIndex = 74808u;
#pragma pack(push, 1)
class PCGKKAMOHBE : public ::FMPCODLIOLG {
public:
    ::Il2CppList<::KGMPJMIAPCI*>* MLJDAEMEBFJ; // 0x68
    ::UnityEngine::Transform* NBAPJOBMGNF; // 0x70
    ::Il2CppArray<::System::String*>* DBIABMGPFME; // 0x78
    ::System::Int32 DEBFEIKENAO; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD115A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGKKAMOHBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGKKAMOHBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xD114D40u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGKKAMOHBE_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGKKAMOHBE_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xD114E00u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGKKAMOHBE_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGKKAMOHBE_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xD114E50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGKKAMOHBE_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGKKAMOHBE_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD114EA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGKKAMOHBE_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGKKAMOHBE_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD114F30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGKKAMOHBE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGKKAMOHBE_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HBIDGLCEAGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBIDGLCEAGM { static constexpr ::std::uintptr_t rva = 0xD114DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBIDGLCEAGM"; using Fn = Fn_HBIDGLCEAGM; };
    ::System::Void HBIDGLCEAGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGKKAMOHBE_HBIDGLCEAGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGKKAMOHBE_HBIDGLCEAGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHDNPKNPCDA = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GHDNPKNPCDA { static constexpr ::std::uintptr_t rva = 0xD114FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDNPKNPCDA"; using Fn = Fn_GHDNPKNPCDA; };
    ::System::Void GHDNPKNPCDA(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGKKAMOHBE_GHDNPKNPCDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGKKAMOHBE_GHDNPKNPCDA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OPOCHDENOHL = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OPOCHDENOHL { static constexpr ::std::uintptr_t rva = 0xD1156E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPOCHDENOHL"; using Fn = Fn_OPOCHDENOHL; };
    ::System::Void OPOCHDENOHL(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGKKAMOHBE_OPOCHDENOHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGKKAMOHBE_OPOCHDENOHL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OOOKCBIBHBA = ::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OOOKCBIBHBA { static constexpr ::std::uintptr_t rva = 0xD115350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOOKCBIBHBA"; using Fn = Fn_OOOKCBIBHBA; };
    ::System::Boolean OOOKCBIBHBA(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGKKAMOHBE_OOOKCBIBHBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGKKAMOHBE_OOOKCBIBHBA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFGLEAFJGAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFGLEAFJGAN { static constexpr ::std::uintptr_t rva = 0xD115540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFGLEAFJGAN"; using Fn = Fn_OFGLEAFJGAN; };
    ::System::Void OFGLEAFJGAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGKKAMOHBE_OFGLEAFJGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGKKAMOHBE_OFGLEAFJGAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFINMLHCELH = ::System::String* (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LFINMLHCELH { static constexpr ::std::uintptr_t rva = 0xD115660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFINMLHCELH"; using Fn = Fn_LFINMLHCELH; };
    ::System::String* LFINMLHCELH(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGKKAMOHBE_LFINMLHCELH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGKKAMOHBE_LFINMLHCELH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AKKPEONJFFK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AKKPEONJFFK { static constexpr ::std::uintptr_t rva = 0xD115880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKKPEONJFFK"; using Fn = Fn_AKKPEONJFFK; };
    ::System::Void AKKPEONJFFK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGKKAMOHBE_AKKPEONJFFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGKKAMOHBE_AKKPEONJFFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCGKKAMOHBE) == 0x88, "PCGKKAMOHBE size mismatch");
static_assert(offsetof(PCGKKAMOHBE, MLJDAEMEBFJ) == 0x68, "PCGKKAMOHBE.MLJDAEMEBFJ offset mismatch");
static_assert(offsetof(PCGKKAMOHBE, NBAPJOBMGNF) == 0x70, "PCGKKAMOHBE.NBAPJOBMGNF offset mismatch");
static_assert(offsetof(PCGKKAMOHBE, DBIABMGPFME) == 0x78, "PCGKKAMOHBE.DBIABMGPFME offset mismatch");
static_assert(offsetof(PCGKKAMOHBE, DEBFEIKENAO) == 0x80, "PCGKKAMOHBE.DEBFEIKENAO offset mismatch");
UNITYSDK_DIAG_POP
