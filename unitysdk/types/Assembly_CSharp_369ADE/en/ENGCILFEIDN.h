#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ENGCILFEIDN_CTOR_OFFSET UNITYSDK_OFFSET(0x16F834E0)
#define ENGCILFEIDN_GET_BATTLETIME_OFFSET UNITYSDK_OFFSET(0x16F82A80)
#define ENGCILFEIDN_SET_BATTLETIME_OFFSET UNITYSDK_OFFSET(0x16F82A90)
#define ENGCILFEIDN_GET_FRAMEDELTATIME_OFFSET UNITYSDK_OFFSET(0x16F82AA0)
#define ENGCILFEIDN_SET_FRAMEDELTATIME_OFFSET UNITYSDK_OFFSET(0x16F82AB0)
#define ENGCILFEIDN_GET_FRAMEINDEX_OFFSET UNITYSDK_OFFSET(0x16F82AC0)
#define ENGCILFEIDN_SET_FRAMEINDEX_OFFSET UNITYSDK_OFFSET(0x16F82AD0)
#define ENGCILFEIDN_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x16F82AE0)
#define ENGCILFEIDN_SET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x16F82AF0)
#define ENGCILFEIDN_ADD_TIMESCALECHANGED_OFFSET UNITYSDK_OFFSET(0x16F82B00)
#define ENGCILFEIDN_REMOVE_TIMESCALECHANGED_OFFSET UNITYSDK_OFFSET(0x16F82B80)
#define ENGCILFEIDN_NDAOFEHKFKO_OFFSET UNITYSDK_OFFSET(0x16F82C00)
#define ENGCILFEIDN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x16F82F40)
#define ENGCILFEIDN_KKPPPEJCJII_OFFSET UNITYSDK_OFFSET(0x16F82FA0)
#define ENGCILFEIDN_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0x16F82FF0)
#define ENGCILFEIDN_GCNDKHEPBCE_OFFSET UNITYSDK_OFFSET(0x16F830E0)
#define ENGCILFEIDN_GAFENHHEBPG_OFFSET UNITYSDK_OFFSET(0x16F83130)
#define ENGCILFEIDN_BPMOHECPBON_OFFSET UNITYSDK_OFFSET(0x16F83180)
#define ENGCILFEIDN_MMNELBFMJOF_OFFSET UNITYSDK_OFFSET(0x16F831F0)
#define ENGCILFEIDN_DGFJLJPLKKC_OFFSET UNITYSDK_OFFSET(0x16F83240)
#define ENGCILFEIDN_IPACCGINEAG_OFFSET UNITYSDK_OFFSET(0x16F83290)
#define ENGCILFEIDN_ELJIIKJFGCI_OFFSET UNITYSDK_OFFSET(0x16F832E0)
#define ENGCILFEIDN_JMKOAHBFANB_OFFSET UNITYSDK_OFFSET(0x16F833C0)
#define ENGCILFEIDN_FHPCJAEOMJG_OFFSET UNITYSDK_OFFSET(0x16F83470)
#define ENGCILFEIDN_NOHKLLKIHFL_OFFSET UNITYSDK_OFFSET(0x16F82D50)

namespace offsets {
struct ENGCILFEIDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82767u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimeScaleChanged = 0x10u;
    static constexpr ::std::size_t kField_m_TimeScale_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BattleTime_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FrameIndex_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_FOIANEAHLME = 0x30u;
    static constexpr ::std::size_t kField_m_FrameDeltaTime_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F834E0u;
    static constexpr ::std::uintptr_t kRva_get_BattleTime = 0x16F82A80u;
    static constexpr ::std::uintptr_t kRva_set_BattleTime = 0x16F82A90u;
    static constexpr ::std::uintptr_t kRva_get_FrameDeltaTime = 0x16F82AA0u;
    static constexpr ::std::uintptr_t kRva_set_FrameDeltaTime = 0x16F82AB0u;
    static constexpr ::std::uintptr_t kRva_get_FrameIndex = 0x16F82AC0u;
    static constexpr ::std::uintptr_t kRva_set_FrameIndex = 0x16F82AD0u;
    static constexpr ::std::uintptr_t kRva_get_TimeScale = 0x16F82AE0u;
    static constexpr ::std::uintptr_t kRva_set_TimeScale = 0x16F82AF0u;
    static constexpr ::std::uintptr_t kRva_add_TimeScaleChanged = 0x16F82B00u;
    static constexpr ::std::uintptr_t kRva_remove_TimeScaleChanged = 0x16F82B80u;
    static constexpr ::std::uintptr_t kRva_NDAOFEHKFKO = 0x16F82C00u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x16F82F40u;
    static constexpr ::std::uintptr_t kRva_KKPPPEJCJII = 0x16F82FA0u;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0x16F82FF0u;
    static constexpr ::std::uintptr_t kRva_GCNDKHEPBCE = 0x16F830E0u;
    static constexpr int kSlot_GCNDKHEPBCE = 5;
    static constexpr ::std::uintptr_t kRva_GAFENHHEBPG = 0x16F83130u;
    static constexpr int kSlot_GAFENHHEBPG = 4;
    static constexpr ::std::uintptr_t kRva_BPMOHECPBON = 0x16F83180u;
    static constexpr int kSlot_BPMOHECPBON = 6;
    static constexpr ::std::uintptr_t kRva_MMNELBFMJOF = 0x16F831F0u;
    static constexpr int kSlot_MMNELBFMJOF = 7;
    static constexpr ::std::uintptr_t kRva_DGFJLJPLKKC = 0x16F83240u;
    static constexpr int kSlot_DGFJLJPLKKC = 8;
    static constexpr ::std::uintptr_t kRva_IPACCGINEAG = 0x16F83290u;
    static constexpr int kSlot_IPACCGINEAG = 9;
    static constexpr ::std::uintptr_t kRva_ELJIIKJFGCI = 0x16F832E0u;
    static constexpr int kSlot_ELJIIKJFGCI = 10;
    static constexpr ::std::uintptr_t kRva_JMKOAHBFANB = 0x16F833C0u;
    static constexpr int kSlot_JMKOAHBFANB = 11;
    static constexpr ::std::uintptr_t kRva_FHPCJAEOMJG = 0x16F83470u;
    static constexpr int kSlot_FHPCJAEOMJG = 12;
    static constexpr ::std::uintptr_t kRva_NOHKLLKIHFL = 0x16F82D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENGCILFEIDN_TypeDefinitionIndex = 82767u;
#pragma pack(push, 1)
class ENGCILFEIDN : public ::Il2CppObject {
public:
    ::Il2CppObject* TimeScaleChanged; // 0x10
    ::RPG::GameCore::FixPoint m_TimeScale_k_u_BackingField; // 0x18
    ::System::Single m_BattleTime_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::UInt64 m_FrameIndex_k_u_BackingField; // 0x28
    ::System::Single FOIANEAHLME; // 0x30
    ::System::Single m_FrameDeltaTime_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F834E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleTime { static constexpr ::std::uintptr_t rva = 0x16F82A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleTime"; using Fn = Fn_get_BattleTime; };
    ::System::Single get_BattleTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_GET_BATTLETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_GET_BATTLETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BattleTime { static constexpr ::std::uintptr_t rva = 0x16F82A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleTime"; using Fn = Fn_set_BattleTime; };
    ::System::Void set_BattleTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_SET_BATTLETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_SET_BATTLETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FrameDeltaTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameDeltaTime { static constexpr ::std::uintptr_t rva = 0x16F82AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameDeltaTime"; using Fn = Fn_get_FrameDeltaTime; };
    ::System::Single get_FrameDeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_GET_FRAMEDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_GET_FRAMEDELTATIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FrameDeltaTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FrameDeltaTime { static constexpr ::std::uintptr_t rva = 0x16F82AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FrameDeltaTime"; using Fn = Fn_set_FrameDeltaTime; };
    ::System::Void set_FrameDeltaTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_SET_FRAMEDELTATIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_SET_FRAMEDELTATIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FrameIndex = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameIndex { static constexpr ::std::uintptr_t rva = 0x16F82AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameIndex"; using Fn = Fn_get_FrameIndex; };
    ::System::UInt64 get_FrameIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_GET_FRAMEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_GET_FRAMEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FrameIndex = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_FrameIndex { static constexpr ::std::uintptr_t rva = 0x16F82AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FrameIndex"; using Fn = Fn_set_FrameIndex; };
    ::System::Void set_FrameIndex(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_SET_FRAMEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_SET_FRAMEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeScale = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScale { static constexpr ::std::uintptr_t rva = 0x16F82AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeScale"; using Fn = Fn_get_TimeScale; };
    ::RPG::GameCore::FixPoint get_TimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_GET_TIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeScale = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_TimeScale { static constexpr ::std::uintptr_t rva = 0x16F82AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeScale"; using Fn = Fn_set_TimeScale; };
    ::System::Void set_TimeScale(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_SET_TIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_SET_TIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_TimeScaleChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_TimeScaleChanged { static constexpr ::std::uintptr_t rva = 0x16F82B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_TimeScaleChanged"; using Fn = Fn_add_TimeScaleChanged; };
    ::System::Void add_TimeScaleChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_ADD_TIMESCALECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_ADD_TIMESCALECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_TimeScaleChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_TimeScaleChanged { static constexpr ::std::uintptr_t rva = 0x16F82B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_TimeScaleChanged"; using Fn = Fn_remove_TimeScaleChanged; };
    ::System::Void remove_TimeScaleChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_REMOVE_TIMESCALECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_REMOVE_TIMESCALECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDAOFEHKFKO = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NDAOFEHKFKO { static constexpr ::std::uintptr_t rva = 0x16F82C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDAOFEHKFKO"; using Fn = Fn_NDAOFEHKFKO; };
    ::System::Boolean NDAOFEHKFKO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_NDAOFEHKFKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_NDAOFEHKFKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x16F82F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKPPPEJCJII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKPPPEJCJII { static constexpr ::std::uintptr_t rva = 0x16F82FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKPPPEJCJII"; using Fn = Fn_KKPPPEJCJII; };
    ::System::Void KKPPPEJCJII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_KKPPPEJCJII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_KKPPPEJCJII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACGBIOICLEO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0x16F82FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::System::Void ACGBIOICLEO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_ACGBIOICLEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_ACGBIOICLEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCNDKHEPBCE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GCNDKHEPBCE { static constexpr ::std::uintptr_t rva = 0x16F830E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GCNDKHEPBCE"; using Fn = Fn_GCNDKHEPBCE; };
    ::System::Single GCNDKHEPBCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_GCNDKHEPBCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_GCNDKHEPBCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GCNDKHEPBCE() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GAFENHHEBPG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GAFENHHEBPG { static constexpr ::std::uintptr_t rva = 0x16F83130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAFENHHEBPG"; using Fn = Fn_GAFENHHEBPG; };
    ::System::Single GAFENHHEBPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_GAFENHHEBPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_GAFENHHEBPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GAFENHHEBPG() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BPMOHECPBON = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BPMOHECPBON { static constexpr ::std::uintptr_t rva = 0x16F83180u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BPMOHECPBON"; using Fn = Fn_BPMOHECPBON; };
    ::System::Single BPMOHECPBON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_BPMOHECPBON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_BPMOHECPBON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_BPMOHECPBON() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MMNELBFMJOF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MMNELBFMJOF { static constexpr ::std::uintptr_t rva = 0x16F831F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MMNELBFMJOF"; using Fn = Fn_MMNELBFMJOF; };
    ::System::Single MMNELBFMJOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_MMNELBFMJOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_MMNELBFMJOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_MMNELBFMJOF() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DGFJLJPLKKC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DGFJLJPLKKC { static constexpr ::std::uintptr_t rva = 0x16F83240u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DGFJLJPLKKC"; using Fn = Fn_DGFJLJPLKKC; };
    ::System::Single DGFJLJPLKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_DGFJLJPLKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_DGFJLJPLKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_DGFJLJPLKKC() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IPACCGINEAG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IPACCGINEAG { static constexpr ::std::uintptr_t rva = 0x16F83290u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IPACCGINEAG"; using Fn = Fn_IPACCGINEAG; };
    ::System::Single IPACCGINEAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_IPACCGINEAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_IPACCGINEAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_IPACCGINEAG() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ELJIIKJFGCI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ELJIIKJFGCI { static constexpr ::std::uintptr_t rva = 0x16F832E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ELJIIKJFGCI"; using Fn = Fn_ELJIIKJFGCI; };
    ::System::UInt32 ELJIIKJFGCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_ELJIIKJFGCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_ELJIIKJFGCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_ELJIIKJFGCI() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JMKOAHBFANB = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_JMKOAHBFANB { static constexpr ::std::uintptr_t rva = 0x16F833C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "JMKOAHBFANB"; using Fn = Fn_JMKOAHBFANB; };
    ::System::UInt64 JMKOAHBFANB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_JMKOAHBFANB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_JMKOAHBFANB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_JMKOAHBFANB() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FHPCJAEOMJG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FHPCJAEOMJG { static constexpr ::std::uintptr_t rva = 0x16F83470u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FHPCJAEOMJG"; using Fn = Fn_FHPCJAEOMJG; };
    ::System::Single FHPCJAEOMJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_FHPCJAEOMJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_FHPCJAEOMJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_FHPCJAEOMJG() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NOHKLLKIHFL = ::System::Boolean (*)(::System::Single, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_NOHKLLKIHFL { static constexpr ::std::uintptr_t rva = 0x16F82D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOHKLLKIHFL"; using Fn = Fn_NOHKLLKIHFL; };
    static ::System::Boolean NOHKLLKIHFL(::System::Single a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGCILFEIDN_NOHKLLKIHFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGCILFEIDN_NOHKLLKIHFL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENGCILFEIDN) == 0x38, "ENGCILFEIDN size mismatch");
static_assert(offsetof(ENGCILFEIDN, TimeScaleChanged) == 0x10, "ENGCILFEIDN.TimeScaleChanged offset mismatch");
static_assert(offsetof(ENGCILFEIDN, m_TimeScale_k_u_BackingField) == 0x18, "ENGCILFEIDN.m_TimeScale_k_u_BackingField offset mismatch");
static_assert(offsetof(ENGCILFEIDN, m_BattleTime_k_u_BackingField) == 0x20, "ENGCILFEIDN.m_BattleTime_k_u_BackingField offset mismatch");
static_assert(offsetof(ENGCILFEIDN, m_FrameIndex_k_u_BackingField) == 0x28, "ENGCILFEIDN.m_FrameIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ENGCILFEIDN, FOIANEAHLME) == 0x30, "ENGCILFEIDN.FOIANEAHLME offset mismatch");
static_assert(offsetof(ENGCILFEIDN, m_FrameDeltaTime_k_u_BackingField) == 0x34, "ENGCILFEIDN.m_FrameDeltaTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
