#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ji/JIONCIBJGOK__RF_PlayerSkillComponent.h"

#define JIONCIBJGOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6BF070)
#define JIONCIBJGOK_FNNMGLDLPJL_OFFSET UNITYSDK_OFFSET(0x1E6BE690)
#define JIONCIBJGOK_KHKMAGGBJND_OFFSET UNITYSDK_OFFSET(0x1E6BE820)
#define JIONCIBJGOK_IHEKBFPMCKP_OFFSET UNITYSDK_OFFSET(0x1E6BE910)
#define JIONCIBJGOK_PNJODACLLPH_OFFSET UNITYSDK_OFFSET(0x1E6BE9D0)
#define JIONCIBJGOK_NOJIPMKAGON_OFFSET UNITYSDK_OFFSET(0x1E6BE9E0)
#define JIONCIBJGOK_AICHMFDDIIG_OFFSET UNITYSDK_OFFSET(0x1E6BEA20)
#define JIONCIBJGOK_JAMGEKIMFNK_OFFSET UNITYSDK_OFFSET(0x1E6BEA60)
#define JIONCIBJGOK_ILGEBDDMADH_OFFSET UNITYSDK_OFFSET(0x1E6BEAB0)
#define JIONCIBJGOK_MCJELFALMJP_OFFSET UNITYSDK_OFFSET(0x1E6BEB10)
#define JIONCIBJGOK_ABAEHDFFAOD_OFFSET UNITYSDK_OFFSET(0x1E6BEB50)
#define JIONCIBJGOK_LKEIHHINMEI_OFFSET UNITYSDK_OFFSET(0x1E6BEBA0)
#define JIONCIBJGOK_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1E6BEC00)
#define JIONCIBJGOK_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1E6BEDD0)
#define JIONCIBJGOK_NALIIADEEMO_OFFSET UNITYSDK_OFFSET(0x1E6BEF70)
#define JIONCIBJGOK_FCHMADJPDOM_OFFSET UNITYSDK_OFFSET(0x1E6BEFD0)
#define JIONCIBJGOK_NBLPPFGNHHO_OFFSET UNITYSDK_OFFSET(0x1E6BF020)

namespace offsets {
struct JIONCIBJGOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38680u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOOGJHJHNCM = 0x10u;
    static constexpr ::std::size_t kField_AKIIMNDIIJB = 0x18u;
    static constexpr ::std::size_t kField_KBEGLJGNFIG = 0x20u;
    static constexpr ::std::size_t kField_HFKLFHBEDEM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6BF070u;
    static constexpr ::std::uintptr_t kRva_FNNMGLDLPJL = 0x1E6BE690u;
    static constexpr ::std::uintptr_t kRva_KHKMAGGBJND = 0x1E6BE820u;
    static constexpr ::std::uintptr_t kRva_IHEKBFPMCKP = 0x1E6BE910u;
    static constexpr ::std::uintptr_t kRva_PNJODACLLPH = 0x1E6BE9D0u;
    static constexpr int kSlot_PNJODACLLPH = 4;
    static constexpr ::std::uintptr_t kRva_NOJIPMKAGON = 0x1E6BE9E0u;
    static constexpr int kSlot_NOJIPMKAGON = 5;
    static constexpr ::std::uintptr_t kRva_AICHMFDDIIG = 0x1E6BEA20u;
    static constexpr ::std::uintptr_t kRva_JAMGEKIMFNK = 0x1E6BEA60u;
    static constexpr ::std::uintptr_t kRva_ILGEBDDMADH = 0x1E6BEAB0u;
    static constexpr ::std::uintptr_t kRva_MCJELFALMJP = 0x1E6BEB10u;
    static constexpr ::std::uintptr_t kRva_ABAEHDFFAOD = 0x1E6BEB50u;
    static constexpr ::std::uintptr_t kRva_LKEIHHINMEI = 0x1E6BEBA0u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1E6BEC00u;
    static constexpr int kSlot_LBIHOLKGMIB = 6;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1E6BEDD0u;
    static constexpr int kSlot_NJKHGPCDAMI = 7;
    static constexpr ::std::uintptr_t kRva_NALIIADEEMO = 0x1E6BEF70u;
    static constexpr int kSlot_NALIIADEEMO = 8;
    static constexpr ::std::uintptr_t kRva_FCHMADJPDOM = 0x1E6BEFD0u;
    static constexpr ::std::uintptr_t kRva_NBLPPFGNHHO = 0x1E6BF020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIONCIBJGOK_TypeDefinitionIndex = 38680u;
#pragma pack(push, 1)
class JIONCIBJGOK : public ::Il2CppObject {
public:
    using RF_PlayerSkillComponent = ::JIONCIBJGOK__RF_PlayerSkillComponent;
    ::Il2CppList<::OEOFKECAJEB>* HOOGJHJHNCM; // 0x10
    ::Il2CppList<::OJMIDGODIKC>* AKIIMNDIIJB; // 0x18
    ::Il2CppList<::OEOFKECAJEB>* KBEGLJGNFIG; // 0x20
    ::JIONCIBJGOK__RF_PlayerSkillComponent HFKLFHBEDEM; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6BF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNNMGLDLPJL = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::PendingSkillEffectType, ::KPPPKJJDPBK*, const ::MethodInfo*);
    struct Hook_FNNMGLDLPJL { static constexpr ::std::uintptr_t rva = 0x1E6BE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNNMGLDLPJL"; using Fn = Fn_FNNMGLDLPJL; };
    ::System::Void FNNMGLDLPJL(::RPG::Client::LittleGameShare::TeamTowersCore::PendingSkillEffectType a1, ::KPPPKJJDPBK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_FNNMGLDLPJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::PendingSkillEffectType, ::KPPPKJJDPBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_FNNMGLDLPJL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHKMAGGBJND = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::PendingSkillEffectType, const ::MethodInfo*);
    struct Hook_KHKMAGGBJND { static constexpr ::std::uintptr_t rva = 0x1E6BE820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHKMAGGBJND"; using Fn = Fn_KHKMAGGBJND; };
    ::System::Void KHKMAGGBJND(::RPG::Client::LittleGameShare::TeamTowersCore::PendingSkillEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_KHKMAGGBJND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::PendingSkillEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_KHKMAGGBJND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHEKBFPMCKP = ::System::Boolean (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::PendingSkillEffectType, ::OJMIDGODIKC*, const ::MethodInfo*);
    struct Hook_IHEKBFPMCKP { static constexpr ::std::uintptr_t rva = 0x1E6BE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHEKBFPMCKP"; using Fn = Fn_IHEKBFPMCKP; };
    ::System::Boolean IHEKBFPMCKP(::RPG::Client::LittleGameShare::TeamTowersCore::PendingSkillEffectType a1, ::OJMIDGODIKC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_IHEKBFPMCKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::PendingSkillEffectType, ::OJMIDGODIKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_IHEKBFPMCKP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PNJODACLLPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNJODACLLPH { static constexpr ::std::uintptr_t rva = 0x1E6BE9D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNJODACLLPH"; using Fn = Fn_PNJODACLLPH; };
    ::System::Boolean PNJODACLLPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_PNJODACLLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_PNJODACLLPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNJODACLLPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOJIPMKAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOJIPMKAGON { static constexpr ::std::uintptr_t rva = 0x1E6BE9E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NOJIPMKAGON"; using Fn = Fn_NOJIPMKAGON; };
    ::System::Void NOJIPMKAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_NOJIPMKAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_NOJIPMKAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NOJIPMKAGON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AICHMFDDIIG = ::Il2CppList<::OEOFKECAJEB>* (*)(void*, const ::MethodInfo*);
    struct Hook_AICHMFDDIIG { static constexpr ::std::uintptr_t rva = 0x1E6BEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AICHMFDDIIG"; using Fn = Fn_AICHMFDDIIG; };
    ::Il2CppList<::OEOFKECAJEB>* AICHMFDDIIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_AICHMFDDIIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OEOFKECAJEB>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_AICHMFDDIIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JAMGEKIMFNK = ::Il2CppList<::OEOFKECAJEB>* (*)(void*, const ::MethodInfo*);
    struct Hook_JAMGEKIMFNK { static constexpr ::std::uintptr_t rva = 0x1E6BEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAMGEKIMFNK"; using Fn = Fn_JAMGEKIMFNK; };
    ::Il2CppList<::OEOFKECAJEB>* JAMGEKIMFNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_JAMGEKIMFNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OEOFKECAJEB>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_JAMGEKIMFNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILGEBDDMADH = ::System::Void (*)(void*, ::Il2CppList<::OEOFKECAJEB>*, const ::MethodInfo*);
    struct Hook_ILGEBDDMADH { static constexpr ::std::uintptr_t rva = 0x1E6BEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILGEBDDMADH"; using Fn = Fn_ILGEBDDMADH; };
    ::System::Void ILGEBDDMADH(::Il2CppList<::OEOFKECAJEB>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_ILGEBDDMADH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::OEOFKECAJEB>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_ILGEBDDMADH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCJELFALMJP = ::Il2CppList<::OEOFKECAJEB>* (*)(void*, const ::MethodInfo*);
    struct Hook_MCJELFALMJP { static constexpr ::std::uintptr_t rva = 0x1E6BEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCJELFALMJP"; using Fn = Fn_MCJELFALMJP; };
    ::Il2CppList<::OEOFKECAJEB>* MCJELFALMJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_MCJELFALMJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OEOFKECAJEB>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_MCJELFALMJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABAEHDFFAOD = ::Il2CppList<::OEOFKECAJEB>* (*)(void*, const ::MethodInfo*);
    struct Hook_ABAEHDFFAOD { static constexpr ::std::uintptr_t rva = 0x1E6BEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABAEHDFFAOD"; using Fn = Fn_ABAEHDFFAOD; };
    ::Il2CppList<::OEOFKECAJEB>* ABAEHDFFAOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_ABAEHDFFAOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OEOFKECAJEB>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_ABAEHDFFAOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKEIHHINMEI = ::System::Void (*)(void*, ::Il2CppList<::OEOFKECAJEB>*, const ::MethodInfo*);
    struct Hook_LKEIHHINMEI { static constexpr ::std::uintptr_t rva = 0x1E6BEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKEIHHINMEI"; using Fn = Fn_LKEIHHINMEI; };
    ::System::Void LKEIHHINMEI(::Il2CppList<::OEOFKECAJEB>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_LKEIHHINMEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::OEOFKECAJEB>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_LKEIHHINMEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1E6BEC00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::Void LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_LBIHOLKGMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_LBIHOLKGMIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1E6BEDD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NALIIADEEMO = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NALIIADEEMO { static constexpr ::std::uintptr_t rva = 0x1E6BEF70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NALIIADEEMO"; using Fn = Fn_NALIIADEEMO; };
    ::System::Void NALIIADEEMO(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_NALIIADEEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_NALIIADEEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NALIIADEEMO(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCHMADJPDOM = ::System::Boolean (*)(void*, ::JIONCIBJGOK__RF_PlayerSkillComponent, const ::MethodInfo*);
    struct Hook_FCHMADJPDOM { static constexpr ::std::uintptr_t rva = 0x1E6BEFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHMADJPDOM"; using Fn = Fn_FCHMADJPDOM; };
    ::System::Boolean FCHMADJPDOM(::JIONCIBJGOK__RF_PlayerSkillComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_FCHMADJPDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JIONCIBJGOK__RF_PlayerSkillComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_FCHMADJPDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBLPPFGNHHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBLPPFGNHHO { static constexpr ::std::uintptr_t rva = 0x1E6BF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLPPFGNHHO"; using Fn = Fn_NBLPPFGNHHO; };
    ::System::Boolean NBLPPFGNHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIONCIBJGOK_NBLPPFGNHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIONCIBJGOK_NBLPPFGNHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIONCIBJGOK) == 0x30, "JIONCIBJGOK size mismatch");
static_assert(offsetof(JIONCIBJGOK, HOOGJHJHNCM) == 0x10, "JIONCIBJGOK.HOOGJHJHNCM offset mismatch");
static_assert(offsetof(JIONCIBJGOK, AKIIMNDIIJB) == 0x18, "JIONCIBJGOK.AKIIMNDIIJB offset mismatch");
static_assert(offsetof(JIONCIBJGOK, KBEGLJGNFIG) == 0x20, "JIONCIBJGOK.KBEGLJGNFIG offset mismatch");
static_assert(offsetof(JIONCIBJGOK, HFKLFHBEDEM) == 0x28, "JIONCIBJGOK.HFKLFHBEDEM offset mismatch");
UNITYSDK_DIAG_POP
