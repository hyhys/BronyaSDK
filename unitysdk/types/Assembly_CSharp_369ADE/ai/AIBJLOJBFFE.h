#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define AIBJLOJBFFE_CTOR_OFFSET UNITYSDK_OFFSET(0x12A1B090)
#define AIBJLOJBFFE_VIEWPREFABPATH_OFFSET UNITYSDK_OFFSET(0x12A1B120)
#define AIBJLOJBFFE_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0x12A1B190)
#define AIBJLOJBFFE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x12A1B2D0)
#define AIBJLOJBFFE_MMBJHGDAKFJ_OFFSET UNITYSDK_OFFSET(0x12A1B480)
#define AIBJLOJBFFE_ACAOANMOOJI_OFFSET UNITYSDK_OFFSET(0x12A1B780)
#define AIBJLOJBFFE_JKJMOGBMCCH_OFFSET UNITYSDK_OFFSET(0x12A1B840)
#define AIBJLOJBFFE_JJJBHJJFLFN_OFFSET UNITYSDK_OFFSET(0x12A1BB40)
#define AIBJLOJBFFE_CMFCMOHBLPN_OFFSET UNITYSDK_OFFSET(0x12A1B430)
#define AIBJLOJBFFE_PADDJJPFJCJ_OFFSET UNITYSDK_OFFSET(0x12A1B700)
#define AIBJLOJBFFE_BOMJCPEKHEJ_OFFSET UNITYSDK_OFFSET(0x12A1B9C0)
#define AIBJLOJBFFE_JICNPMDALMM_OFFSET UNITYSDK_OFFSET(0x12A1BB90)
#define AIBJLOJBFFE_OPMECKJCPKN_OFFSET UNITYSDK_OFFSET(0x12A1B920)
#define AIBJLOJBFFE_EPHIBCEHFHP_OFFSET UNITYSDK_OFFSET(0x12A1BDE0)
#define AIBJLOJBFFE_OANPIJGGKHC_OFFSET UNITYSDK_OFFSET(0x12A1BEB0)
#define AIBJLOJBFFE_AEAIAGOICCM_OFFSET UNITYSDK_OFFSET(0x12A1BF40)
#define AIBJLOJBFFE_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x12A1BFF0)
#define AIBJLOJBFFE_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x12A1C2B0)

namespace offsets {
struct AIBJLOJBFFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74833u;
    static constexpr ::std::size_t kSize = 0x1C0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAOAMPIIPPF = 0x198u;
    static constexpr ::std::size_t kField_KANADECCJMH = 0x1A0u;
    static constexpr ::std::size_t kField_CKPCDFOHJIE = 0x1A8u;
    static constexpr ::std::size_t kField_KKNIAPFDHLJ = 0x1B0u;
    static constexpr ::std::size_t kField_FPIEFGAGJLB = 0x1B4u;
    static constexpr ::std::size_t kField_FOOAPGKEBEH = 0x1B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A1B090u;
    static constexpr ::std::uintptr_t kRva_ViewPrefabPath = 0x12A1B120u;
    static constexpr int kSlot_ViewPrefabPath = 24;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0x12A1B190u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x12A1B2D0u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_MMBJHGDAKFJ = 0x12A1B480u;
    static constexpr ::std::uintptr_t kRva_ACAOANMOOJI = 0x12A1B780u;
    static constexpr ::std::uintptr_t kRva_JKJMOGBMCCH = 0x12A1B840u;
    static constexpr ::std::uintptr_t kRva_JJJBHJJFLFN = 0x12A1BB40u;
    static constexpr ::std::uintptr_t kRva_CMFCMOHBLPN = 0x12A1B430u;
    static constexpr ::std::uintptr_t kRva_PADDJJPFJCJ = 0x12A1B700u;
    static constexpr ::std::uintptr_t kRva_BOMJCPEKHEJ = 0x12A1B9C0u;
    static constexpr ::std::uintptr_t kRva_JICNPMDALMM = 0x12A1BB90u;
    static constexpr ::std::uintptr_t kRva_OPMECKJCPKN = 0x12A1B920u;
    static constexpr ::std::uintptr_t kRva_EPHIBCEHFHP = 0x12A1BDE0u;
    static constexpr ::std::uintptr_t kRva_OANPIJGGKHC = 0x12A1BEB0u;
    static constexpr ::std::uintptr_t kRva_AEAIAGOICCM = 0x12A1BF40u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x12A1BFF0u;
    static constexpr int kSlot_AutoBindCallback = 19;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x12A1C2B0u;
    static constexpr int kSlot_AutoRemoveCallback = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIBJLOJBFFE_TypeDefinitionIndex = 74833u;
#pragma pack(push, 1)
class AIBJLOJBFFE : public ::RPG::Client::UIController {
public:
    ::INNLEDLNDNN* GAOAMPIIPPF; // 0x198
    ::RPG::Client::LongPressEvent* KANADECCJMH; // 0x1A0
    ::RPG::GameCore::BattleInstance* CKPCDFOHJIE; // 0x1A8
    ::System::UInt32 KKNIAPFDHLJ; // 0x1B0
    ::System::Boolean FPIEFGAGJLB; // 0x1B4
    ::std::uint8_t _pad_0x1B5[0x3];
    ::UnityEngine::Vector2 FOOAPGKEBEH; // 0x1B8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A1B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ViewPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ViewPrefabPath { static constexpr ::std::uintptr_t rva = 0x12A1B120u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ViewPrefabPath"; using Fn = Fn_ViewPrefabPath; };
    ::System::String* ViewPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_VIEWPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_VIEWPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ViewPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0x12A1B190u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x12A1B2D0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_MMBJHGDAKFJ = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_MMBJHGDAKFJ { static constexpr ::std::uintptr_t rva = 0x12A1B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMBJHGDAKFJ"; using Fn = Fn_MMBJHGDAKFJ; };
    ::System::Void MMBJHGDAKFJ(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_MMBJHGDAKFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_MMBJHGDAKFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACAOANMOOJI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ACAOANMOOJI { static constexpr ::std::uintptr_t rva = 0x12A1B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACAOANMOOJI"; using Fn = Fn_ACAOANMOOJI; };
    ::System::Void ACAOANMOOJI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_ACAOANMOOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_ACAOANMOOJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKJMOGBMCCH = ::System::Void (*)(void*, ::RPG::GameCore::LevelBattleEventCreate*, const ::MethodInfo*);
    struct Hook_JKJMOGBMCCH { static constexpr ::std::uintptr_t rva = 0x12A1B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKJMOGBMCCH"; using Fn = Fn_JKJMOGBMCCH; };
    ::System::Void JKJMOGBMCCH(::RPG::GameCore::LevelBattleEventCreate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_JKJMOGBMCCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelBattleEventCreate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_JKJMOGBMCCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJJBHJJFLFN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JJJBHJJFLFN { static constexpr ::std::uintptr_t rva = 0x12A1BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJJBHJJFLFN"; using Fn = Fn_JJJBHJJFLFN; };
    ::System::Void JJJBHJJFLFN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_JJJBHJJFLFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_JJJBHJJFLFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMFCMOHBLPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMFCMOHBLPN { static constexpr ::std::uintptr_t rva = 0x12A1B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFCMOHBLPN"; using Fn = Fn_CMFCMOHBLPN; };
    ::System::Void CMFCMOHBLPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_CMFCMOHBLPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_CMFCMOHBLPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PADDJJPFJCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PADDJJPFJCJ { static constexpr ::std::uintptr_t rva = 0x12A1B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PADDJJPFJCJ"; using Fn = Fn_PADDJJPFJCJ; };
    ::System::Void PADDJJPFJCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_PADDJJPFJCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_PADDJJPFJCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOMJCPEKHEJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BOMJCPEKHEJ { static constexpr ::std::uintptr_t rva = 0x12A1B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOMJCPEKHEJ"; using Fn = Fn_BOMJCPEKHEJ; };
    ::System::Void BOMJCPEKHEJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_BOMJCPEKHEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_BOMJCPEKHEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JICNPMDALMM = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_JICNPMDALMM { static constexpr ::std::uintptr_t rva = 0x12A1BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JICNPMDALMM"; using Fn = Fn_JICNPMDALMM; };
    ::RPG::GameCore::GameEntity* JICNPMDALMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_JICNPMDALMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_JICNPMDALMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OPMECKJCPKN = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OPMECKJCPKN { static constexpr ::std::uintptr_t rva = 0x12A1B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPMECKJCPKN"; using Fn = Fn_OPMECKJCPKN; };
    ::System::Boolean OPMECKJCPKN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_OPMECKJCPKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_OPMECKJCPKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPHIBCEHFHP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EPHIBCEHFHP { static constexpr ::std::uintptr_t rva = 0x12A1BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHIBCEHFHP"; using Fn = Fn_EPHIBCEHFHP; };
    ::System::Void EPHIBCEHFHP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_EPHIBCEHFHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_EPHIBCEHFHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OANPIJGGKHC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OANPIJGGKHC { static constexpr ::std::uintptr_t rva = 0x12A1BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OANPIJGGKHC"; using Fn = Fn_OANPIJGGKHC; };
    ::System::Void OANPIJGGKHC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_OANPIJGGKHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_OANPIJGGKHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEAIAGOICCM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AEAIAGOICCM { static constexpr ::std::uintptr_t rva = 0x12A1BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEAIAGOICCM"; using Fn = Fn_AEAIAGOICCM; };
    ::System::Void AEAIAGOICCM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_AEAIAGOICCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_AEAIAGOICCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x12A1BFF0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x12A1C2B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIBJLOJBFFE_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIBJLOJBFFE_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIBJLOJBFFE) == 0x1C0, "AIBJLOJBFFE size mismatch");
static_assert(offsetof(AIBJLOJBFFE, GAOAMPIIPPF) == 0x198, "AIBJLOJBFFE.GAOAMPIIPPF offset mismatch");
static_assert(offsetof(AIBJLOJBFFE, KANADECCJMH) == 0x1A0, "AIBJLOJBFFE.KANADECCJMH offset mismatch");
static_assert(offsetof(AIBJLOJBFFE, CKPCDFOHJIE) == 0x1A8, "AIBJLOJBFFE.CKPCDFOHJIE offset mismatch");
static_assert(offsetof(AIBJLOJBFFE, KKNIAPFDHLJ) == 0x1B0, "AIBJLOJBFFE.KKNIAPFDHLJ offset mismatch");
static_assert(offsetof(AIBJLOJBFFE, FPIEFGAGJLB) == 0x1B4, "AIBJLOJBFFE.FPIEFGAGJLB offset mismatch");
static_assert(offsetof(AIBJLOJBFFE, FOOAPGKEBEH) == 0x1B8, "AIBJLOJBFFE.FOOAPGKEBEH offset mismatch");
UNITYSDK_DIAG_POP
