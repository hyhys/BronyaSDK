#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKMEEIAEDDP_CTOR_OFFSET UNITYSDK_OFFSET(0xCCD02B0)
#define NKMEEIAEDDP_CCTOR_OFFSET UNITYSDK_OFFSET(0xCCD1490)
#define NKMEEIAEDDP_FNMBEFOBKCM_OFFSET UNITYSDK_OFFSET(0xCCCFB40)
#define NKMEEIAEDDP_AMLBFDFKLIA_OFFSET UNITYSDK_OFFSET(0xCCD0130)
#define NKMEEIAEDDP_KJDAGEIIHDJ_OFFSET UNITYSDK_OFFSET(0xCCD0480)
#define NKMEEIAEDDP_MGHCACLFPCA_OFFSET UNITYSDK_OFFSET(0xCCD04D0)
#define NKMEEIAEDDP_CLEARTRIGGER_OFFSET UNITYSDK_OFFSET(0xCCD0670)
#define NKMEEIAEDDP_CHECKENABLEBUTTONCONDITIONS_OFFSET UNITYSDK_OFFSET(0xCCD06F0)
#define NKMEEIAEDDP_CHECKDISABLEBUTTONCONDITIONS_OFFSET UNITYSDK_OFFSET(0xCCD0B20)
#define NKMEEIAEDDP_OMOEIALNEHF_OFFSET UNITYSDK_OFFSET(0xCCD0E60)
#define NKMEEIAEDDP_LMFHDJMELFH_OFFSET UNITYSDK_OFFSET(0xCCD0EB0)
#define NKMEEIAEDDP_PHHMNKDAFMK_OFFSET UNITYSDK_OFFSET(0xCCD11B0)
#define NKMEEIAEDDP_GET_CHECKDISABLEINTERACT_B_2_0_OFFSET UNITYSDK_OFFSET(0xCCD1580)

namespace offsets {
struct NKMEEIAEDDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80320u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x38u;
    static constexpr ::std::size_t kField_GPAGLKMGBCK = 0x40u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x48u;
    static constexpr ::std::size_t kField_AHIFNJJGHOJ = 0x50u;
    static constexpr ::std::size_t kField_FBGLNDAHFJK = 0x58u;
    static constexpr ::std::uint32_t kStatic_NFGBPDAJKBJ = 0x3C070u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCD02B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCCD1490u;
    static constexpr ::std::uintptr_t kRva_FNMBEFOBKCM = 0xCCCFB40u;
    static constexpr ::std::uintptr_t kRva_AMLBFDFKLIA = 0xCCD0130u;
    static constexpr ::std::uintptr_t kRva_KJDAGEIIHDJ = 0xCCD0480u;
    static constexpr ::std::uintptr_t kRva_MGHCACLFPCA = 0xCCD04D0u;
    static constexpr ::std::uintptr_t kRva_ClearTrigger = 0xCCD0670u;
    static constexpr int kSlot_ClearTrigger = 23;
    static constexpr ::std::uintptr_t kRva_m_CheckEnableButtonConditions = 0xCCD06F0u;
    static constexpr int kSlot_m_CheckEnableButtonConditions = 24;
    static constexpr ::std::uintptr_t kRva_m_CheckDisableButtonConditions = 0xCCD0B20u;
    static constexpr int kSlot_m_CheckDisableButtonConditions = 25;
    static constexpr ::std::uintptr_t kRva_OMOEIALNEHF = 0xCCD0E60u;
    static constexpr ::std::uintptr_t kRva_LMFHDJMELFH = 0xCCD0EB0u;
    static constexpr ::std::uintptr_t kRva_PHHMNKDAFMK = 0xCCD11B0u;
    static constexpr ::std::uintptr_t kRva__get_CheckDisableInteract_b_u_2_0 = 0xCCD1580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKMEEIAEDDP_TypeDefinitionIndex = 80320u;
#pragma pack(push, 1)
class NKMEEIAEDDP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::NKMEEIAEDDP__u_u_c_u_DisplayClass0_0;
    ::std::uint8_t _pad_0x10[0x28];
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x38
    ::Il2CppObject* GPAGLKMGBCK; // 0x40
    ::BABNOKHOBCF* FKINCGODJEP; // 0x48
    ::Il2CppObject* AHIFNJJGHOJ; // 0x50
    ::System::Boolean FBGLNDAHFJK; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_NFGBPDAJKBJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NKMEEIAEDDP_TypeDefinitionIndex, 0x3C070u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::MNCOPNHONHO*, ::BABNOKHOBCF*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCD02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MNCOPNHONHO* a1, ::BABNOKHOBCF* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMEEIAEDDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNCOPNHONHO*, ::BABNOKHOBCF*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMEEIAEDDP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCCD1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMEEIAEDDP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMEEIAEDDP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FNMBEFOBKCM = ::System::Void (*)(void*, ::INMMPMDELKE*, ::RPG::GameCore::PropButtonConfig*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FNMBEFOBKCM { static constexpr ::std::uintptr_t rva = 0xCCCFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNMBEFOBKCM"; using Fn = Fn_FNMBEFOBKCM; };
    ::System::Void FNMBEFOBKCM(::INMMPMDELKE* a1, ::RPG::GameCore::PropButtonConfig* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMEEIAEDDP_FNMBEFOBKCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, ::RPG::GameCore::PropButtonConfig*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMEEIAEDDP_FNMBEFOBKCM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AMLBFDFKLIA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AMLBFDFKLIA { static constexpr ::std::uintptr_t rva = 0xCCD0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMLBFDFKLIA"; using Fn = Fn_AMLBFDFKLIA; };
    ::Il2CppObject* AMLBFDFKLIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMEEIAEDDP_AMLBFDFKLIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMEEIAEDDP_AMLBFDFKLIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJDAGEIIHDJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KJDAGEIIHDJ { static constexpr ::std::uintptr_t rva = 0xCCD0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJDAGEIIHDJ"; using Fn = Fn_KJDAGEIIHDJ; };
    ::System::Void KJDAGEIIHDJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMEEIAEDDP_KJDAGEIIHDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMEEIAEDDP_KJDAGEIIHDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGHCACLFPCA = ::System::Void (*)(void*, ::INMMPMDELKE*, ::DELPKNBPNLN*, ::System::String*, const ::MethodInfo*);
    struct Hook_MGHCACLFPCA { static constexpr ::std::uintptr_t rva = 0xCCD04D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGHCACLFPCA"; using Fn = Fn_MGHCACLFPCA; };
    ::System::Void MGHCACLFPCA(::INMMPMDELKE* a1, ::DELPKNBPNLN* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMEEIAEDDP_MGHCACLFPCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, ::DELPKNBPNLN*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMEEIAEDDP_MGHCACLFPCA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearTrigger = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_ClearTrigger { static constexpr ::std::uintptr_t rva = 0xCCD0670u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ClearTrigger"; using Fn = Fn_ClearTrigger; };
    ::System::Void ClearTrigger(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMEEIAEDDP_CLEARTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMEEIAEDDP_CLEARTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearTrigger(::INMMPMDELKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_m_CheckEnableButtonConditions = ::System::Boolean (*)(void*, ::INMMPMDELKE*, ::DELPKNBPNLN*, const ::MethodInfo*);
    struct Hook_m_CheckEnableButtonConditions { static constexpr ::std::uintptr_t rva = 0xCCD06F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "_CheckEnableButtonConditions"; using Fn = Fn_m_CheckEnableButtonConditions; };
    ::System::Boolean m_CheckEnableButtonConditions(::INMMPMDELKE* a1, ::DELPKNBPNLN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMEEIAEDDP_CHECKENABLEBUTTONCONDITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INMMPMDELKE*, ::DELPKNBPNLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMEEIAEDDP_CHECKENABLEBUTTONCONDITIONS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_CheckEnableButtonConditions(::INMMPMDELKE* a1, ::DELPKNBPNLN* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2);
    }
    using Fn_m_CheckDisableButtonConditions = ::System::Boolean (*)(void*, ::INMMPMDELKE*, ::DELPKNBPNLN*, const ::MethodInfo*);
    struct Hook_m_CheckDisableButtonConditions { static constexpr ::std::uintptr_t rva = 0xCCD0B20u; static constexpr int slot = 25; static constexpr ::std::string_view name = "_CheckDisableButtonConditions"; using Fn = Fn_m_CheckDisableButtonConditions; };
    ::System::Boolean m_CheckDisableButtonConditions(::INMMPMDELKE* a1, ::DELPKNBPNLN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMEEIAEDDP_CHECKDISABLEBUTTONCONDITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::INMMPMDELKE*, ::DELPKNBPNLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMEEIAEDDP_CHECKDISABLEBUTTONCONDITIONS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_CheckDisableButtonConditions(::INMMPMDELKE* a1, ::DELPKNBPNLN* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_OMOEIALNEHF = ::System::Int32 (*)(void*, ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelTriggerActionType, const ::MethodInfo*);
    struct Hook_OMOEIALNEHF { static constexpr ::std::uintptr_t rva = 0xCCD0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMOEIALNEHF"; using Fn = Fn_OMOEIALNEHF; };
    ::System::Int32 OMOEIALNEHF(::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelTriggerActionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMEEIAEDDP_OMOEIALNEHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelTriggerActionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMEEIAEDDP_OMOEIALNEHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMFHDJMELFH = ::System::Void (*)(void*, ::INMMPMDELKE*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LMFHDJMELFH { static constexpr ::std::uintptr_t rva = 0xCCD0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMFHDJMELFH"; using Fn = Fn_LMFHDJMELFH; };
    ::System::Void LMFHDJMELFH(::INMMPMDELKE* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMEEIAEDDP_LMFHDJMELFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMEEIAEDDP_LMFHDJMELFH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PHHMNKDAFMK = ::System::Void (*)(void*, ::INMMPMDELKE*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_PHHMNKDAFMK { static constexpr ::std::uintptr_t rva = 0xCCD11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHHMNKDAFMK"; using Fn = Fn_PHHMNKDAFMK; };
    ::System::Void PHHMNKDAFMK(::INMMPMDELKE* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMEEIAEDDP_PHHMNKDAFMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMEEIAEDDP_PHHMNKDAFMK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__get_CheckDisableInteract_b_u_2_0 = ::System::Boolean (*)(void*, ::NKMEEIAEDDP*, const ::MethodInfo*);
    struct Hook__get_CheckDisableInteract_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xCCD1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CheckDisableInteract>b__2_0"; using Fn = Fn__get_CheckDisableInteract_b_u_2_0; };
    ::System::Boolean _get_CheckDisableInteract_b_u_2_0(::NKMEEIAEDDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMEEIAEDDP_GET_CHECKDISABLEINTERACT_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKMEEIAEDDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMEEIAEDDP_GET_CHECKDISABLEINTERACT_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKMEEIAEDDP) == 0x60, "NKMEEIAEDDP size mismatch");
static_assert(offsetof(NKMEEIAEDDP, PDENFEFCAGN) == 0x38, "NKMEEIAEDDP.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NKMEEIAEDDP, GPAGLKMGBCK) == 0x40, "NKMEEIAEDDP.GPAGLKMGBCK offset mismatch");
static_assert(offsetof(NKMEEIAEDDP, FKINCGODJEP) == 0x48, "NKMEEIAEDDP.FKINCGODJEP offset mismatch");
static_assert(offsetof(NKMEEIAEDDP, AHIFNJJGHOJ) == 0x50, "NKMEEIAEDDP.AHIFNJJGHOJ offset mismatch");
static_assert(offsetof(NKMEEIAEDDP, FBGLNDAHFJK) == 0x58, "NKMEEIAEDDP.FBGLNDAHFJK offset mismatch");
UNITYSDK_DIAG_POP
