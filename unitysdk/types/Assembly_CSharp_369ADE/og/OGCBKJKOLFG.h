#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OGCBKJKOLFG_CTOR_OFFSET UNITYSDK_OFFSET(0xCF32BB0)
#define OGCBKJKOLFG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF32C80)
#define OGCBKJKOLFG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCF32CC0)
#define OGCBKJKOLFG_IOONKCMPADG_OFFSET UNITYSDK_OFFSET(0xCF32FC0)
#define OGCBKJKOLFG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCF33290)
#define OGCBKJKOLFG_TICK_OFFSET UNITYSDK_OFFSET(0xCF332E0)

namespace offsets {
struct OGCBKJKOLFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57771u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DIJHOMCLPEG = 0x28u;
    static constexpr ::std::size_t kField_NMJKNKGGBOD = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF32BB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF32C80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCF32CC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_IOONKCMPADG = 0xCF32FC0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCF33290u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCF332E0u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGCBKJKOLFG_TypeDefinitionIndex = 57771u;
#pragma pack(push, 1)
class OGCBKJKOLFG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::SetDynamicValueByModifierValue* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::StringHash DIJHOMCLPEG; // 0x28
    ::std::uint8_t NMJKNKGGBOD[0x1]; // 0x2C (opaque: RPG.GameCore.ArrayPoolWrapper<RPG.GameCore.TurnBasedModifierInstance>)
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDynamicValueByModifierValue*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF32BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetDynamicValueByModifierValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCBKJKOLFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDynamicValueByModifierValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCBKJKOLFG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF32C80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCBKJKOLFG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCBKJKOLFG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCF32CC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCBKJKOLFG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCBKJKOLFG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IOONKCMPADG = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_IOONKCMPADG { static constexpr ::std::uintptr_t rva = 0xCF32FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOONKCMPADG"; using Fn = Fn_IOONKCMPADG; };
    ::RPG::GameCore::FixPoint IOONKCMPADG(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCBKJKOLFG_IOONKCMPADG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCBKJKOLFG_IOONKCMPADG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCF33290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCBKJKOLFG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCBKJKOLFG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCF332E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCBKJKOLFG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCBKJKOLFG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGCBKJKOLFG) == 0x30, "OGCBKJKOLFG size mismatch");
static_assert(offsetof(OGCBKJKOLFG, DDDNLILNMKA) == 0x18, "OGCBKJKOLFG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OGCBKJKOLFG, OFKGLJOAMLD) == 0x20, "OGCBKJKOLFG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(OGCBKJKOLFG, DIJHOMCLPEG) == 0x28, "OGCBKJKOLFG.DIJHOMCLPEG offset mismatch");
static_assert(offsetof(OGCBKJKOLFG, NMJKNKGGBOD) == 0x2C, "OGCBKJKOLFG.NMJKNKGGBOD offset mismatch");
UNITYSDK_DIAG_POP
