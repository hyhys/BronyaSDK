#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOCLGBFBJJI_CTOR_OFFSET UNITYSDK_OFFSET(0x17892900)
#define HOCLGBFBJJI_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0x17892B30)
#define HOCLGBFBJJI_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x17892B70)
#define HOCLGBFBJJI_CREATEINTERACTTRIGGER_OFFSET UNITYSDK_OFFSET(0x17892BF0)
#define HOCLGBFBJJI_CREATEPROPMOVETRIGGER_OFFSET UNITYSDK_OFFSET(0x17892DB0)
#define HOCLGBFBJJI_ONLEVELVARCHANGE_OFFSET UNITYSDK_OFFSET(0x17892E00)
#define HOCLGBFBJJI_CREATEINTERACTTRIGGER_B_3_0_OFFSET UNITYSDK_OFFSET(0x17892FD0)

namespace offsets {
struct HOCLGBFBJJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80359u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x40u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17892900u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0x17892B30u;
    static constexpr ::std::uintptr_t kRva_m_TearDown = 0x17892B70u;
    static constexpr int kSlot_m_TearDown = 7;
    static constexpr ::std::uintptr_t kRva_m_CreateInteractTrigger = 0x17892BF0u;
    static constexpr int kSlot_m_CreateInteractTrigger = 9;
    static constexpr ::std::uintptr_t kRva_m_CreatePropMoveTrigger = 0x17892DB0u;
    static constexpr int kSlot_m_CreatePropMoveTrigger = 10;
    static constexpr ::std::uintptr_t kRva_m_OnLevelVarChange = 0x17892E00u;
    static constexpr int kSlot_m_OnLevelVarChange = 12;
    static constexpr ::std::uintptr_t kRva_u_u_CreateInteractTrigger_b_u_3_0 = 0x17892FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOCLGBFBJJI_TypeDefinitionIndex = 80359u;
#pragma pack(push, 1)
class HOCLGBFBJJI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x40
    ::BABNOKHOBCF* FKINCGODJEP; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17892900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCLGBFBJJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCLGBFBJJI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0x17892B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCLGBFBJJI_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCLGBFBJJI_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TearDown { static constexpr ::std::uintptr_t rva = 0x17892B70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_TearDown"; using Fn = Fn_m_TearDown; };
    ::System::Void m_TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCLGBFBJJI_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCLGBFBJJI_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_CreateInteractTrigger = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_CreateInteractTrigger { static constexpr ::std::uintptr_t rva = 0x17892BF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_CreateInteractTrigger"; using Fn = Fn_m_CreateInteractTrigger; };
    ::System::Void m_CreateInteractTrigger(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCLGBFBJJI_CREATEINTERACTTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCLGBFBJJI_CREATEINTERACTTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CreateInteractTrigger(::INMMPMDELKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_CreatePropMoveTrigger = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_CreatePropMoveTrigger { static constexpr ::std::uintptr_t rva = 0x17892DB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_CreatePropMoveTrigger"; using Fn = Fn_m_CreatePropMoveTrigger; };
    ::System::Void m_CreatePropMoveTrigger(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCLGBFBJJI_CREATEPROPMOVETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCLGBFBJJI_CREATEPROPMOVETRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CreatePropMoveTrigger(::INMMPMDELKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_m_OnLevelVarChange = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnLevelVarChange { static constexpr ::std::uintptr_t rva = 0x17892E00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnLevelVarChange"; using Fn = Fn_m_OnLevelVarChange; };
    ::System::Void m_OnLevelVarChange(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCLGBFBJJI_ONLEVELVARCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCLGBFBJJI_ONLEVELVARCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnLevelVarChange(::System::Int32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_u_u_CreateInteractTrigger_b_u_3_0 = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_u_u_CreateInteractTrigger_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x17892FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateInteractTrigger>b__3_0"; using Fn = Fn_u_u_CreateInteractTrigger_b_u_3_0; };
    ::System::Void u_u_CreateInteractTrigger_b_u_3_0(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCLGBFBJJI_CREATEINTERACTTRIGGER_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCLGBFBJJI_CREATEINTERACTTRIGGER_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOCLGBFBJJI) == 0x50, "HOCLGBFBJJI size mismatch");
static_assert(offsetof(HOCLGBFBJJI, PDENFEFCAGN) == 0x40, "HOCLGBFBJJI.PDENFEFCAGN offset mismatch");
static_assert(offsetof(HOCLGBFBJJI, FKINCGODJEP) == 0x48, "HOCLGBFBJJI.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
