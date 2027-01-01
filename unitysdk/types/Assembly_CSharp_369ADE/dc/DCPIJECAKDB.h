#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DCPIJECAKDB_CTOR_OFFSET UNITYSDK_OFFSET(0xF878650)
#define DCPIJECAKDB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF8787B0)
#define DCPIJECAKDB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF878AC0)
#define DCPIJECAKDB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xF878DB0)
#define DCPIJECAKDB_TICK_OFFSET UNITYSDK_OFFSET(0xF878EF0)
#define DCPIJECAKDB_EGMFENLJEAI_OFFSET UNITYSDK_OFFSET(0xF878FA0)
#define DCPIJECAKDB_NGNEJKDJKAJ_OFFSET UNITYSDK_OFFSET(0xF8796C0)
#define DCPIJECAKDB_JPNHJFKPKPM_OFFSET UNITYSDK_OFFSET(0xF879500)
#define DCPIJECAKDB_DHMJLAKNIBJ_OFFSET UNITYSDK_OFFSET(0xF879AF0)
#define DCPIJECAKDB_PDDHJJBHHHK_OFFSET UNITYSDK_OFFSET(0xF879A40)
#define DCPIJECAKDB_LEPONDILPNO_OFFSET UNITYSDK_OFFSET(0xF8795F0)
#define DCPIJECAKDB_BOGIACOMHDP_OFFSET UNITYSDK_OFFSET(0xF879CB0)
#define DCPIJECAKDB_PHKMKFJLCCI_OFFSET UNITYSDK_OFFSET(0xF878C70)
#define DCPIJECAKDB_OOFJPAOIONP_OFFSET UNITYSDK_OFFSET(0xF8792F0)
#define DCPIJECAKDB_MAMKHFAFAFG_OFFSET UNITYSDK_OFFSET(0xF879D60)

namespace offsets {
struct DCPIJECAKDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55503u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENLBIHNPGOD = 0x18u;
    static constexpr ::std::size_t kField_BEHIGGIDIIK = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_IKNPCLDDCDI = 0x38u;
    static constexpr ::std::size_t kField_JOABCNLPPGI = 0x40u;
    static constexpr ::std::size_t kField_LEPBEGLNCDE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF878650u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF8787B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF878AC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xF878DB0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF878EF0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EGMFENLJEAI = 0xF878FA0u;
    static constexpr ::std::uintptr_t kRva_NGNEJKDJKAJ = 0xF8796C0u;
    static constexpr ::std::uintptr_t kRva_JPNHJFKPKPM = 0xF879500u;
    static constexpr ::std::uintptr_t kRva_DHMJLAKNIBJ = 0xF879AF0u;
    static constexpr ::std::uintptr_t kRva_PDDHJJBHHHK = 0xF879A40u;
    static constexpr ::std::uintptr_t kRva_LEPONDILPNO = 0xF8795F0u;
    static constexpr ::std::uintptr_t kRva_BOGIACOMHDP = 0xF879CB0u;
    static constexpr ::std::uintptr_t kRva_PHKMKFJLCCI = 0xF878C70u;
    static constexpr ::std::uintptr_t kRva_OOFJPAOIONP = 0xF8792F0u;
    static constexpr ::std::uintptr_t kRva_MAMKHFAFAFG = 0xF879D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCPIJECAKDB_TypeDefinitionIndex = 55503u;
#pragma pack(push, 1)
class DCPIJECAKDB : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::MissionItemConfigList* ENLBIHNPGOD; // 0x18
    ::KFELGAIGHAP* BEHIGGIDIIK; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::SelectMissionItem* OFKGLJOAMLD; // 0x30
    ::KFELGAIGHAP* IKNPCLDDCDI; // 0x38
    ::KFELGAIGHAP* JOABCNLPPGI; // 0x40
    ::KFELGAIGHAP* LEPBEGLNCDE; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SelectMissionItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF878650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SelectMissionItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPIJECAKDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SelectMissionItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPIJECAKDB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF8787B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPIJECAKDB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPIJECAKDB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF878AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPIJECAKDB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPIJECAKDB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xF878DB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPIJECAKDB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPIJECAKDB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF878EF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPIJECAKDB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPIJECAKDB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EGMFENLJEAI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EGMFENLJEAI { static constexpr ::std::uintptr_t rva = 0xF878FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGMFENLJEAI"; using Fn = Fn_EGMFENLJEAI; };
    ::System::Void EGMFENLJEAI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPIJECAKDB_EGMFENLJEAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPIJECAKDB_EGMFENLJEAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGNEJKDJKAJ = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGNEJKDJKAJ { static constexpr ::std::uintptr_t rva = 0xF8796C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGNEJKDJKAJ"; using Fn = Fn_NGNEJKDJKAJ; };
    ::System::Void NGNEJKDJKAJ(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPIJECAKDB_NGNEJKDJKAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPIJECAKDB_NGNEJKDJKAJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JPNHJFKPKPM = ::System::Void (*)(void*, ::RPG::GameCore::SelectMissionItemConfig*, const ::MethodInfo*);
    struct Hook_JPNHJFKPKPM { static constexpr ::std::uintptr_t rva = 0xF879500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNHJFKPKPM"; using Fn = Fn_JPNHJFKPKPM; };
    ::System::Void JPNHJFKPKPM(::RPG::GameCore::SelectMissionItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPIJECAKDB_JPNHJFKPKPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SelectMissionItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPIJECAKDB_JPNHJFKPKPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHMJLAKNIBJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DHMJLAKNIBJ { static constexpr ::std::uintptr_t rva = 0xF879AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHMJLAKNIBJ"; using Fn = Fn_DHMJLAKNIBJ; };
    ::System::Void DHMJLAKNIBJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPIJECAKDB_DHMJLAKNIBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPIJECAKDB_DHMJLAKNIBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDDHJJBHHHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDDHJJBHHHK { static constexpr ::std::uintptr_t rva = 0xF879A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDDHJJBHHHK"; using Fn = Fn_PDDHJJBHHHK; };
    ::System::Void PDDHJJBHHHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPIJECAKDB_PDDHJJBHHHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPIJECAKDB_PDDHJJBHHHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEPONDILPNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEPONDILPNO { static constexpr ::std::uintptr_t rva = 0xF8795F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPONDILPNO"; using Fn = Fn_LEPONDILPNO; };
    ::System::Void LEPONDILPNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPIJECAKDB_LEPONDILPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPIJECAKDB_LEPONDILPNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOGIACOMHDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOGIACOMHDP { static constexpr ::std::uintptr_t rva = 0xF879CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOGIACOMHDP"; using Fn = Fn_BOGIACOMHDP; };
    ::System::Void BOGIACOMHDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPIJECAKDB_BOGIACOMHDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPIJECAKDB_BOGIACOMHDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHKMKFJLCCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHKMKFJLCCI { static constexpr ::std::uintptr_t rva = 0xF878C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHKMKFJLCCI"; using Fn = Fn_PHKMKFJLCCI; };
    ::System::Void PHKMKFJLCCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPIJECAKDB_PHKMKFJLCCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPIJECAKDB_PHKMKFJLCCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOFJPAOIONP = ::System::Boolean (*)(void*, ::RPG::GameCore::MissionItemConfigList*, ::RPG::GameCore::SelectMissionItemConfig*, const ::MethodInfo*);
    struct Hook_OOFJPAOIONP { static constexpr ::std::uintptr_t rva = 0xF8792F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFJPAOIONP"; using Fn = Fn_OOFJPAOIONP; };
    ::System::Boolean OOFJPAOIONP(::RPG::GameCore::MissionItemConfigList* a1, ::RPG::GameCore::SelectMissionItemConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPIJECAKDB_OOFJPAOIONP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MissionItemConfigList*, ::RPG::GameCore::SelectMissionItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPIJECAKDB_OOFJPAOIONP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MAMKHFAFAFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAMKHFAFAFG { static constexpr ::std::uintptr_t rva = 0xF879D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAMKHFAFAFG"; using Fn = Fn_MAMKHFAFAFG; };
    ::System::Void MAMKHFAFAFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPIJECAKDB_MAMKHFAFAFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPIJECAKDB_MAMKHFAFAFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCPIJECAKDB) == 0x50, "DCPIJECAKDB size mismatch");
static_assert(offsetof(DCPIJECAKDB, ENLBIHNPGOD) == 0x18, "DCPIJECAKDB.ENLBIHNPGOD offset mismatch");
static_assert(offsetof(DCPIJECAKDB, BEHIGGIDIIK) == 0x20, "DCPIJECAKDB.BEHIGGIDIIK offset mismatch");
static_assert(offsetof(DCPIJECAKDB, DDDNLILNMKA) == 0x28, "DCPIJECAKDB.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DCPIJECAKDB, OFKGLJOAMLD) == 0x30, "DCPIJECAKDB.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DCPIJECAKDB, IKNPCLDDCDI) == 0x38, "DCPIJECAKDB.IKNPCLDDCDI offset mismatch");
static_assert(offsetof(DCPIJECAKDB, JOABCNLPPGI) == 0x40, "DCPIJECAKDB.JOABCNLPPGI offset mismatch");
static_assert(offsetof(DCPIJECAKDB, LEPBEGLNCDE) == 0x48, "DCPIJECAKDB.LEPBEGLNCDE offset mismatch");
UNITYSDK_DIAG_POP
