#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define GDJDKGHHHMP_CTOR_OFFSET UNITYSDK_OFFSET(0x174248C0)
#define GDJDKGHHHMP_EPNODAKOILI_OFFSET UNITYSDK_OFFSET(0x17423AD0)
#define GDJDKGHHHMP_HMLILPCJILE_OFFSET UNITYSDK_OFFSET(0x17423E40)
#define GDJDKGHHHMP_EMNHLHKAAIN_OFFSET UNITYSDK_OFFSET(0x17423F30)
#define GDJDKGHHHMP_FKFDFNGFPMB_OFFSET UNITYSDK_OFFSET(0x17424140)
#define GDJDKGHHHMP_NJHINLAMJHO_OFFSET UNITYSDK_OFFSET(0x17423D70)
#define GDJDKGHHHMP_PFAHEOHCAIL_OFFSET UNITYSDK_OFFSET(0x17423CA0)
#define GDJDKGHHHMP_EKGBPJEEMNI_OFFSET UNITYSDK_OFFSET(0x174241C0)
#define GDJDKGHHHMP_EKIAGMOCHLH_OFFSET UNITYSDK_OFFSET(0x17424210)
#define GDJDKGHHHMP_GHNEOIADKAK_OFFSET UNITYSDK_OFFSET(0x17424260)
#define GDJDKGHHHMP_MECIBCKCNMC_OFFSET UNITYSDK_OFFSET(0x174242B0)
#define GDJDKGHHHMP_HAAALOKGEKA_OFFSET UNITYSDK_OFFSET(0x17424370)
#define GDJDKGHHHMP_DIPIIJANHMM_OFFSET UNITYSDK_OFFSET(0x17424400)
#define GDJDKGHHHMP_DGFAEFPNIFH_OFFSET UNITYSDK_OFFSET(0x174244C0)
#define GDJDKGHHHMP_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x174245B0)
#define GDJDKGHHHMP_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x17424750)

namespace offsets {
struct GDJDKGHHHMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75090u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMIONFLHAGE = 0x68u;
    static constexpr ::std::size_t kField_GEBPKHDOKAB = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174248C0u;
    static constexpr ::std::uintptr_t kRva_EPNODAKOILI = 0x17423AD0u;
    static constexpr ::std::uintptr_t kRva_HMLILPCJILE = 0x17423E40u;
    static constexpr ::std::uintptr_t kRva_EMNHLHKAAIN = 0x17423F30u;
    static constexpr ::std::uintptr_t kRva_FKFDFNGFPMB = 0x17424140u;
    static constexpr ::std::uintptr_t kRva_NJHINLAMJHO = 0x17423D70u;
    static constexpr ::std::uintptr_t kRva_PFAHEOHCAIL = 0x17423CA0u;
    static constexpr ::std::uintptr_t kRva_EKGBPJEEMNI = 0x174241C0u;
    static constexpr ::std::uintptr_t kRva_EKIAGMOCHLH = 0x17424210u;
    static constexpr ::std::uintptr_t kRva_GHNEOIADKAK = 0x17424260u;
    static constexpr ::std::uintptr_t kRva_MECIBCKCNMC = 0x174242B0u;
    static constexpr ::std::uintptr_t kRva_HAAALOKGEKA = 0x17424370u;
    static constexpr ::std::uintptr_t kRva_DIPIIJANHMM = 0x17424400u;
    static constexpr ::std::uintptr_t kRva_DGFAEFPNIFH = 0x174244C0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x174245B0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x17424750u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDJDKGHHHMP_TypeDefinitionIndex = 75090u;
#pragma pack(push, 1)
class GDJDKGHHHMP : public ::FMPCODLIOLG {
public:
    ::RPG::Client::UIController* LMIONFLHAGE; // 0x68
    ::RPG::Client::UIController* GEBPKHDOKAB; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174248C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPNODAKOILI = ::System::Void (*)(void*, ::RPG::Client::BattleShowUIPageParam*, const ::MethodInfo*);
    struct Hook_EPNODAKOILI { static constexpr ::std::uintptr_t rva = 0x17423AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPNODAKOILI"; using Fn = Fn_EPNODAKOILI; };
    ::System::Void EPNODAKOILI(::RPG::Client::BattleShowUIPageParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_EPNODAKOILI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleShowUIPageParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_EPNODAKOILI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMLILPCJILE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMLILPCJILE { static constexpr ::std::uintptr_t rva = 0x17423E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMLILPCJILE"; using Fn = Fn_HMLILPCJILE; };
    ::System::Void HMLILPCJILE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_HMLILPCJILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_HMLILPCJILE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMNHLHKAAIN = ::System::Void (*)(void*, ::RPG::Client::BattleShowUIPageParam*, const ::MethodInfo*);
    struct Hook_EMNHLHKAAIN { static constexpr ::std::uintptr_t rva = 0x17423F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMNHLHKAAIN"; using Fn = Fn_EMNHLHKAAIN; };
    ::System::Void EMNHLHKAAIN(::RPG::Client::BattleShowUIPageParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_EMNHLHKAAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleShowUIPageParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_EMNHLHKAAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKFDFNGFPMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKFDFNGFPMB { static constexpr ::std::uintptr_t rva = 0x17424140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKFDFNGFPMB"; using Fn = Fn_FKFDFNGFPMB; };
    ::System::Void FKFDFNGFPMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_FKFDFNGFPMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_FKFDFNGFPMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJHINLAMJHO = ::RPG::Client::UIController* (*)(void*, ::RPG::Client::BattleShowUIPageParam*, const ::MethodInfo*);
    struct Hook_NJHINLAMJHO { static constexpr ::std::uintptr_t rva = 0x17423D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJHINLAMJHO"; using Fn = Fn_NJHINLAMJHO; };
    ::RPG::Client::UIController* NJHINLAMJHO(::RPG::Client::BattleShowUIPageParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_NJHINLAMJHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::RPG::Client::BattleShowUIPageParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_NJHINLAMJHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFAHEOHCAIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFAHEOHCAIL { static constexpr ::std::uintptr_t rva = 0x17423CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFAHEOHCAIL"; using Fn = Fn_PFAHEOHCAIL; };
    ::System::Void PFAHEOHCAIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_PFAHEOHCAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_PFAHEOHCAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKGBPJEEMNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKGBPJEEMNI { static constexpr ::std::uintptr_t rva = 0x174241C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKGBPJEEMNI"; using Fn = Fn_EKGBPJEEMNI; };
    ::System::Void EKGBPJEEMNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_EKGBPJEEMNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_EKGBPJEEMNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKIAGMOCHLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKIAGMOCHLH { static constexpr ::std::uintptr_t rva = 0x17424210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKIAGMOCHLH"; using Fn = Fn_EKIAGMOCHLH; };
    ::System::Void EKIAGMOCHLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_EKIAGMOCHLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_EKIAGMOCHLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHNEOIADKAK = ::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*);
    struct Hook_GHNEOIADKAK { static constexpr ::std::uintptr_t rva = 0x17424260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHNEOIADKAK"; using Fn = Fn_GHNEOIADKAK; };
    ::System::Void GHNEOIADKAK(::UnityEngine::UI::Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_GHNEOIADKAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_GHNEOIADKAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MECIBCKCNMC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MECIBCKCNMC { static constexpr ::std::uintptr_t rva = 0x174242B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MECIBCKCNMC"; using Fn = Fn_MECIBCKCNMC; };
    ::System::Void MECIBCKCNMC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_MECIBCKCNMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_MECIBCKCNMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAAALOKGEKA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HAAALOKGEKA { static constexpr ::std::uintptr_t rva = 0x17424370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAAALOKGEKA"; using Fn = Fn_HAAALOKGEKA; };
    ::System::Void HAAALOKGEKA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_HAAALOKGEKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_HAAALOKGEKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIPIIJANHMM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DIPIIJANHMM { static constexpr ::std::uintptr_t rva = 0x17424400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIPIIJANHMM"; using Fn = Fn_DIPIIJANHMM; };
    ::System::Void DIPIIJANHMM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_DIPIIJANHMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_DIPIIJANHMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGFAEFPNIFH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGFAEFPNIFH { static constexpr ::std::uintptr_t rva = 0x174244C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGFAEFPNIFH"; using Fn = Fn_DGFAEFPNIFH; };
    ::System::Void DGFAEFPNIFH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_DGFAEFPNIFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_DGFAEFPNIFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x174245B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x17424750u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDJDKGHHHMP_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDJDKGHHHMP_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDJDKGHHHMP) == 0x78, "GDJDKGHHHMP size mismatch");
static_assert(offsetof(GDJDKGHHHMP, LMIONFLHAGE) == 0x68, "GDJDKGHHHMP.LMIONFLHAGE offset mismatch");
static_assert(offsetof(GDJDKGHHHMP, GEBPKHDOKAB) == 0x70, "GDJDKGHHHMP.GEBPKHDOKAB offset mismatch");
UNITYSDK_DIAG_POP
