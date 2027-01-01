#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGBMPLMPBGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC08EE00)
#define JGBMPLMPBGK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC08EF60)
#define JGBMPLMPBGK_AKIOGJBOMJI_OFFSET UNITYSDK_OFFSET(0xC08F0E0)
#define JGBMPLMPBGK_CGIHDOIFLCH_OFFSET UNITYSDK_OFFSET(0xC08F170)
#define JGBMPLMPBGK_JECDMAEOAGH_OFFSET UNITYSDK_OFFSET(0xC08F2A0)
#define JGBMPLMPBGK_CINHKANBAJF_OFFSET UNITYSDK_OFFSET(0xC08F410)
#define JGBMPLMPBGK_KGMNOBMPDFB_OFFSET UNITYSDK_OFFSET(0xC08F4D0)
#define JGBMPLMPBGK_MHHALEMFDEK_OFFSET UNITYSDK_OFFSET(0xC08FEA0)
#define JGBMPLMPBGK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC090140)
#define JGBMPLMPBGK_KINNIELHENN_OFFSET UNITYSDK_OFFSET(0xC0903C0)
#define JGBMPLMPBGK_EIOPGBNGPOF_OFFSET UNITYSDK_OFFSET(0xC0904C0)
#define JGBMPLMPBGK_ECFAKNHALJL_OFFSET UNITYSDK_OFFSET(0xC0905C0)
#define JGBMPLMPBGK_PILKOLAIOOI_OFFSET UNITYSDK_OFFSET(0xC0906B0)
#define JGBMPLMPBGK_OAIGDCJDFOA_OFFSET UNITYSDK_OFFSET(0xC090790)
#define JGBMPLMPBGK_LCHJDKHFDLG_OFFSET UNITYSDK_OFFSET(0xC08F8F0)
#define JGBMPLMPBGK_MNHOGEJOAFG_OFFSET UNITYSDK_OFFSET(0xC090870)
#define JGBMPLMPBGK_HOLECNABENN_OFFSET UNITYSDK_OFFSET(0xC090920)

namespace offsets {
struct JGBMPLMPBGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58107u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPEILGHEFCI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC08EE00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC08EF60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_AKIOGJBOMJI = 0xC08F0E0u;
    static constexpr ::std::uintptr_t kRva_CGIHDOIFLCH = 0xC08F170u;
    static constexpr ::std::uintptr_t kRva_JECDMAEOAGH = 0xC08F2A0u;
    static constexpr ::std::uintptr_t kRva_CINHKANBAJF = 0xC08F410u;
    static constexpr ::std::uintptr_t kRva_KGMNOBMPDFB = 0xC08F4D0u;
    static constexpr ::std::uintptr_t kRva_MHHALEMFDEK = 0xC08FEA0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC090140u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_KINNIELHENN = 0xC0903C0u;
    static constexpr ::std::uintptr_t kRva_EIOPGBNGPOF = 0xC0904C0u;
    static constexpr ::std::uintptr_t kRva_ECFAKNHALJL = 0xC0905C0u;
    static constexpr ::std::uintptr_t kRva_PILKOLAIOOI = 0xC0906B0u;
    static constexpr ::std::uintptr_t kRva_OAIGDCJDFOA = 0xC090790u;
    static constexpr ::std::uintptr_t kRva_LCHJDKHFDLG = 0xC08F8F0u;
    static constexpr ::std::uintptr_t kRva_MNHOGEJOAFG = 0xC090870u;
    static constexpr ::std::uintptr_t kRva_HOLECNABENN = 0xC090920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGBMPLMPBGK_TypeDefinitionIndex = 58107u;
#pragma pack(push, 1)
class JGBMPLMPBGK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Int32 KPEILGHEFCI; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TryTriggerAid*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC08EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TryTriggerAid* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TryTriggerAid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC08EF60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AKIOGJBOMJI = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AKIOGJBOMJI { static constexpr ::std::uintptr_t rva = 0xC08F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKIOGJBOMJI"; using Fn = Fn_AKIOGJBOMJI; };
    ::System::Boolean AKIOGJBOMJI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_AKIOGJBOMJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_AKIOGJBOMJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGIHDOIFLCH = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CGIHDOIFLCH { static constexpr ::std::uintptr_t rva = 0xC08F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGIHDOIFLCH"; using Fn = Fn_CGIHDOIFLCH; };
    ::System::Boolean CGIHDOIFLCH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_CGIHDOIFLCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_CGIHDOIFLCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JECDMAEOAGH = ::RPG::GameCore::GameEntity* (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_JECDMAEOAGH { static constexpr ::std::uintptr_t rva = 0xC08F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JECDMAEOAGH"; using Fn = Fn_JECDMAEOAGH; };
    ::RPG::GameCore::GameEntity* JECDMAEOAGH(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_JECDMAEOAGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_JECDMAEOAGH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CINHKANBAJF = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CINHKANBAJF { static constexpr ::std::uintptr_t rva = 0xC08F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CINHKANBAJF"; using Fn = Fn_CINHKANBAJF; };
    ::RPG::GameCore::GameEntity* CINHKANBAJF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_CINHKANBAJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_CINHKANBAJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGMNOBMPDFB = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KGMNOBMPDFB { static constexpr ::std::uintptr_t rva = 0xC08F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGMNOBMPDFB"; using Fn = Fn_KGMNOBMPDFB; };
    ::System::Boolean KGMNOBMPDFB(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_KGMNOBMPDFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_KGMNOBMPDFB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MHHALEMFDEK = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MHHALEMFDEK { static constexpr ::std::uintptr_t rva = 0xC08FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHALEMFDEK"; using Fn = Fn_MHHALEMFDEK; };
    ::System::Boolean MHHALEMFDEK(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_MHHALEMFDEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_MHHALEMFDEK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC090140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KINNIELHENN = ::System::Void (*)(void*, ::AICDMFFGNIH*, const ::MethodInfo*);
    struct Hook_KINNIELHENN { static constexpr ::std::uintptr_t rva = 0xC0903C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KINNIELHENN"; using Fn = Fn_KINNIELHENN; };
    ::System::Void KINNIELHENN(::AICDMFFGNIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_KINNIELHENN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AICDMFFGNIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_KINNIELHENN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIOPGBNGPOF = ::System::Void (*)(void*, ::AICDMFFGNIH*, const ::MethodInfo*);
    struct Hook_EIOPGBNGPOF { static constexpr ::std::uintptr_t rva = 0xC0904C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIOPGBNGPOF"; using Fn = Fn_EIOPGBNGPOF; };
    ::System::Void EIOPGBNGPOF(::AICDMFFGNIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_EIOPGBNGPOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AICDMFFGNIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_EIOPGBNGPOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECFAKNHALJL = ::System::Void (*)(void*, ::AICDMFFGNIH*, const ::MethodInfo*);
    struct Hook_ECFAKNHALJL { static constexpr ::std::uintptr_t rva = 0xC0905C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECFAKNHALJL"; using Fn = Fn_ECFAKNHALJL; };
    ::System::Void ECFAKNHALJL(::AICDMFFGNIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_ECFAKNHALJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AICDMFFGNIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_ECFAKNHALJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PILKOLAIOOI = ::System::Void (*)(void*, ::AICDMFFGNIH*, const ::MethodInfo*);
    struct Hook_PILKOLAIOOI { static constexpr ::std::uintptr_t rva = 0xC0906B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PILKOLAIOOI"; using Fn = Fn_PILKOLAIOOI; };
    ::System::Void PILKOLAIOOI(::AICDMFFGNIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_PILKOLAIOOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AICDMFFGNIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_PILKOLAIOOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAIGDCJDFOA = ::System::Void (*)(void*, ::AICDMFFGNIH*, const ::MethodInfo*);
    struct Hook_OAIGDCJDFOA { static constexpr ::std::uintptr_t rva = 0xC090790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAIGDCJDFOA"; using Fn = Fn_OAIGDCJDFOA; };
    ::System::Void OAIGDCJDFOA(::AICDMFFGNIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_OAIGDCJDFOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AICDMFFGNIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_OAIGDCJDFOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCHJDKHFDLG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LCHJDKHFDLG { static constexpr ::std::uintptr_t rva = 0xC08F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHJDKHFDLG"; using Fn = Fn_LCHJDKHFDLG; };
    ::System::Void LCHJDKHFDLG(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::GameEntity* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_LCHJDKHFDLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_LCHJDKHFDLG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MNHOGEJOAFG = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_MNHOGEJOAFG { static constexpr ::std::uintptr_t rva = 0xC090870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNHOGEJOAFG"; using Fn = Fn_MNHOGEJOAFG; };
    ::System::Void MNHOGEJOAFG(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_MNHOGEJOAFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_MNHOGEJOAFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOLECNABENN = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_HOLECNABENN { static constexpr ::std::uintptr_t rva = 0xC090920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLECNABENN"; using Fn = Fn_HOLECNABENN; };
    ::System::Void HOLECNABENN(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGBMPLMPBGK_HOLECNABENN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGBMPLMPBGK_HOLECNABENN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGBMPLMPBGK) == 0x30, "JGBMPLMPBGK size mismatch");
static_assert(offsetof(JGBMPLMPBGK, KPEILGHEFCI) == 0x28, "JGBMPLMPBGK.KPEILGHEFCI offset mismatch");
UNITYSDK_DIAG_POP
