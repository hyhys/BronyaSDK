#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ACGIANIGDFB_CTOR_OFFSET UNITYSDK_OFFSET(0xBACE6B0)
#define ACGIANIGDFB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBACE7A0)
#define ACGIANIGDFB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBACEA80)
#define ACGIANIGDFB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBACECD0)
#define ACGIANIGDFB_TICK_OFFSET UNITYSDK_OFFSET(0xBACEE10)
#define ACGIANIGDFB_EGMFENLJEAI_OFFSET UNITYSDK_OFFSET(0xBACEEC0)
#define ACGIANIGDFB_DHMJLAKNIBJ_OFFSET UNITYSDK_OFFSET(0xBACF550)
#define ACGIANIGDFB_JPNHJFKPKPM_OFFSET UNITYSDK_OFFSET(0xBACF370)
#define ACGIANIGDFB_PDDHJJBHHHK_OFFSET UNITYSDK_OFFSET(0xBACF7C0)
#define ACGIANIGDFB_LEPONDILPNO_OFFSET UNITYSDK_OFFSET(0xBACF460)
#define ACGIANIGDFB_PHKMKFJLCCI_OFFSET UNITYSDK_OFFSET(0xBACEC30)
#define ACGIANIGDFB_BOGIACOMHDP_OFFSET UNITYSDK_OFFSET(0xBACF710)
#define ACGIANIGDFB_OOFJPAOIONP_OFFSET UNITYSDK_OFFSET(0xBACF160)
#define ACGIANIGDFB_MAMKHFAFAFG_OFFSET UNITYSDK_OFFSET(0xBACF870)

namespace offsets {
struct ACGIANIGDFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54540u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKNPCLDDCDI = 0x18u;
    static constexpr ::std::size_t kField_LEPBEGLNCDE = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_JOABCNLPPGI = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::size_t kField_BEHIGGIDIIK = 0x40u;
    static constexpr ::std::size_t kField_ENLBIHNPGOD = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBACE6B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBACE7A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBACEA80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBACECD0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBACEE10u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EGMFENLJEAI = 0xBACEEC0u;
    static constexpr ::std::uintptr_t kRva_DHMJLAKNIBJ = 0xBACF550u;
    static constexpr ::std::uintptr_t kRva_JPNHJFKPKPM = 0xBACF370u;
    static constexpr ::std::uintptr_t kRva_PDDHJJBHHHK = 0xBACF7C0u;
    static constexpr ::std::uintptr_t kRva_LEPONDILPNO = 0xBACF460u;
    static constexpr ::std::uintptr_t kRva_PHKMKFJLCCI = 0xBACEC30u;
    static constexpr ::std::uintptr_t kRva_BOGIACOMHDP = 0xBACF710u;
    static constexpr ::std::uintptr_t kRva_OOFJPAOIONP = 0xBACF160u;
    static constexpr ::std::uintptr_t kRva_MAMKHFAFAFG = 0xBACF870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACGIANIGDFB_TypeDefinitionIndex = 54540u;
#pragma pack(push, 1)
class ACGIANIGDFB : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* IKNPCLDDCDI; // 0x18
    ::KFELGAIGHAP* LEPBEGLNCDE; // 0x20
    ::RPG::GameCore::AddFinishMissionData_SelectConsumeItem* OFKGLJOAMLD; // 0x28
    ::KFELGAIGHAP* JOABCNLPPGI; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
    ::KFELGAIGHAP* BEHIGGIDIIK; // 0x40
    ::RPG::GameCore::MissionItemConfigList* ENLBIHNPGOD; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddFinishMissionData_SelectConsumeItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBACE6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AddFinishMissionData_SelectConsumeItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGIANIGDFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddFinishMissionData_SelectConsumeItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGIANIGDFB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBACE7A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGIANIGDFB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGIANIGDFB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBACEA80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGIANIGDFB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGIANIGDFB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBACECD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGIANIGDFB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGIANIGDFB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBACEE10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGIANIGDFB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGIANIGDFB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EGMFENLJEAI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EGMFENLJEAI { static constexpr ::std::uintptr_t rva = 0xBACEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGMFENLJEAI"; using Fn = Fn_EGMFENLJEAI; };
    ::System::Void EGMFENLJEAI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGIANIGDFB_EGMFENLJEAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGIANIGDFB_EGMFENLJEAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHMJLAKNIBJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DHMJLAKNIBJ { static constexpr ::std::uintptr_t rva = 0xBACF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHMJLAKNIBJ"; using Fn = Fn_DHMJLAKNIBJ; };
    ::System::Void DHMJLAKNIBJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGIANIGDFB_DHMJLAKNIBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGIANIGDFB_DHMJLAKNIBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPNHJFKPKPM = ::System::Void (*)(void*, ::RPG::GameCore::SelectMissionItemConfig*, const ::MethodInfo*);
    struct Hook_JPNHJFKPKPM { static constexpr ::std::uintptr_t rva = 0xBACF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNHJFKPKPM"; using Fn = Fn_JPNHJFKPKPM; };
    ::System::Void JPNHJFKPKPM(::RPG::GameCore::SelectMissionItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGIANIGDFB_JPNHJFKPKPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SelectMissionItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGIANIGDFB_JPNHJFKPKPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDDHJJBHHHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDDHJJBHHHK { static constexpr ::std::uintptr_t rva = 0xBACF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDDHJJBHHHK"; using Fn = Fn_PDDHJJBHHHK; };
    ::System::Void PDDHJJBHHHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGIANIGDFB_PDDHJJBHHHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGIANIGDFB_PDDHJJBHHHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEPONDILPNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEPONDILPNO { static constexpr ::std::uintptr_t rva = 0xBACF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPONDILPNO"; using Fn = Fn_LEPONDILPNO; };
    ::System::Void LEPONDILPNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGIANIGDFB_LEPONDILPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGIANIGDFB_LEPONDILPNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHKMKFJLCCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHKMKFJLCCI { static constexpr ::std::uintptr_t rva = 0xBACEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHKMKFJLCCI"; using Fn = Fn_PHKMKFJLCCI; };
    ::System::Void PHKMKFJLCCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGIANIGDFB_PHKMKFJLCCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGIANIGDFB_PHKMKFJLCCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOGIACOMHDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOGIACOMHDP { static constexpr ::std::uintptr_t rva = 0xBACF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOGIACOMHDP"; using Fn = Fn_BOGIACOMHDP; };
    ::System::Void BOGIACOMHDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGIANIGDFB_BOGIACOMHDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGIANIGDFB_BOGIACOMHDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOFJPAOIONP = ::System::Boolean (*)(void*, ::RPG::GameCore::MissionItemConfigList*, ::RPG::GameCore::SelectMissionItemConfig*, const ::MethodInfo*);
    struct Hook_OOFJPAOIONP { static constexpr ::std::uintptr_t rva = 0xBACF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFJPAOIONP"; using Fn = Fn_OOFJPAOIONP; };
    ::System::Boolean OOFJPAOIONP(::RPG::GameCore::MissionItemConfigList* a1, ::RPG::GameCore::SelectMissionItemConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGIANIGDFB_OOFJPAOIONP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MissionItemConfigList*, ::RPG::GameCore::SelectMissionItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGIANIGDFB_OOFJPAOIONP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MAMKHFAFAFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAMKHFAFAFG { static constexpr ::std::uintptr_t rva = 0xBACF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAMKHFAFAFG"; using Fn = Fn_MAMKHFAFAFG; };
    ::System::Void MAMKHFAFAFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGIANIGDFB_MAMKHFAFAFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGIANIGDFB_MAMKHFAFAFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACGIANIGDFB) == 0x50, "ACGIANIGDFB size mismatch");
static_assert(offsetof(ACGIANIGDFB, IKNPCLDDCDI) == 0x18, "ACGIANIGDFB.IKNPCLDDCDI offset mismatch");
static_assert(offsetof(ACGIANIGDFB, LEPBEGLNCDE) == 0x20, "ACGIANIGDFB.LEPBEGLNCDE offset mismatch");
static_assert(offsetof(ACGIANIGDFB, OFKGLJOAMLD) == 0x28, "ACGIANIGDFB.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(ACGIANIGDFB, JOABCNLPPGI) == 0x30, "ACGIANIGDFB.JOABCNLPPGI offset mismatch");
static_assert(offsetof(ACGIANIGDFB, DDDNLILNMKA) == 0x38, "ACGIANIGDFB.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ACGIANIGDFB, BEHIGGIDIIK) == 0x40, "ACGIANIGDFB.BEHIGGIDIIK offset mismatch");
static_assert(offsetof(ACGIANIGDFB, ENLBIHNPGOD) == 0x48, "ACGIANIGDFB.ENLBIHNPGOD offset mismatch");
UNITYSDK_DIAG_POP
