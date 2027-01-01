#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IBJPMEHJNMA_CTOR_OFFSET UNITYSDK_OFFSET(0x1792A010)
#define IBJPMEHJNMA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1792A120)
#define IBJPMEHJNMA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1792A160)
#define IBJPMEHJNMA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1792B0F0)
#define IBJPMEHJNMA_TICK_OFFSET UNITYSDK_OFFSET(0x1792AE90)
#define IBJPMEHJNMA_PMNMMIIBKBB_OFFSET UNITYSDK_OFFSET(0x1792AB20)
#define IBJPMEHJNMA_AGACNDEKMHP_OFFSET UNITYSDK_OFFSET(0x1792A970)
#define IBJPMEHJNMA_BACCCEEHKCF_OFFSET UNITYSDK_OFFSET(0x1792A8F0)
#define IBJPMEHJNMA_AEKAIJHJHPA_OFFSET UNITYSDK_OFFSET(0x1792B140)
#define IBJPMEHJNMA_ONTASKBEGIN_B_3_0_OFFSET UNITYSDK_OFFSET(0x1792B220)

namespace offsets {
struct IBJPMEHJNMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58079u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMNNOJKECOE = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_PGFACPLOACF = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_OMCKJCKJCCA = 0x38u;
    static constexpr ::std::size_t kField_HFAFMLHAJBJ = 0x3Cu;
    static constexpr ::std::size_t kField_NEKAHLIFDDI = 0x3Du;
    static constexpr ::std::size_t kField_BBPBJFBGDBJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1792A010u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1792A120u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1792A160u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1792B0F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1792AE90u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PMNMMIIBKBB = 0x1792AB20u;
    static constexpr ::std::uintptr_t kRva_AGACNDEKMHP = 0x1792A970u;
    static constexpr ::std::uintptr_t kRva_BACCCEEHKCF = 0x1792A8F0u;
    static constexpr ::std::uintptr_t kRva_AEKAIJHJHPA = 0x1792B140u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_3_0 = 0x1792B220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBJPMEHJNMA_TypeDefinitionIndex = 58079u;
#pragma pack(push, 1)
class IBJPMEHJNMA : public ::GELIALJDFBL {
public:
    using EnterBattlePriority = ::IBJPMEHJNMA__EnterBattlePriority;
    using u_u_c = ::IBJPMEHJNMA__u_u_c;
    ::GELIALJDFBL* FMNNOJKECOE; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* PGFACPLOACF; // 0x28
    ::RPG::GameCore::TriggerModifierEnterBattle* OFKGLJOAMLD; // 0x30
    ::System::Int32 OMCKJCKJCCA; // 0x38
    ::System::Boolean HFAFMLHAJBJ; // 0x3C
    ::System::Boolean NEKAHLIFDDI; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::System::Int32 BBPBJFBGDBJ; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerModifierEnterBattle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1792A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerModifierEnterBattle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPMEHJNMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerModifierEnterBattle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPMEHJNMA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1792A120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPMEHJNMA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPMEHJNMA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1792A160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPMEHJNMA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPMEHJNMA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1792B0F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPMEHJNMA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPMEHJNMA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1792AE90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPMEHJNMA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPMEHJNMA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PMNMMIIBKBB = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PMNMMIIBKBB { static constexpr ::std::uintptr_t rva = 0x1792AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMNMMIIBKBB"; using Fn = Fn_PMNMMIIBKBB; };
    ::System::Void PMNMMIIBKBB(::RPG::GameCore::TurnBasedModifierInstance* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPMEHJNMA_PMNMMIIBKBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPMEHJNMA_PMNMMIIBKBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AGACNDEKMHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGACNDEKMHP { static constexpr ::std::uintptr_t rva = 0x1792A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGACNDEKMHP"; using Fn = Fn_AGACNDEKMHP; };
    ::System::Void AGACNDEKMHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPMEHJNMA_AGACNDEKMHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPMEHJNMA_AGACNDEKMHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BACCCEEHKCF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BACCCEEHKCF { static constexpr ::std::uintptr_t rva = 0x1792A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BACCCEEHKCF"; using Fn = Fn_BACCCEEHKCF; };
    ::System::Void BACCCEEHKCF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPMEHJNMA_BACCCEEHKCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPMEHJNMA_BACCCEEHKCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEKAIJHJHPA = ::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_AEKAIJHJHPA { static constexpr ::std::uintptr_t rva = 0x1792B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEKAIJHJHPA"; using Fn = Fn_AEKAIJHJHPA; };
    ::System::Int32 AEKAIJHJHPA(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPMEHJNMA_AEKAIJHJHPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPMEHJNMA_AEKAIJHJHPA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_3_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x1792B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__3_0"; using Fn = Fn_m_OnTaskBegin_b_u_3_0; };
    ::System::Int32 m_OnTaskBegin_b_u_3_0(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::TurnBasedModifierInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBJPMEHJNMA_ONTASKBEGIN_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBJPMEHJNMA_ONTASKBEGIN_B_3_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBJPMEHJNMA) == 0x48, "IBJPMEHJNMA size mismatch");
static_assert(offsetof(IBJPMEHJNMA, FMNNOJKECOE) == 0x18, "IBJPMEHJNMA.FMNNOJKECOE offset mismatch");
static_assert(offsetof(IBJPMEHJNMA, DDDNLILNMKA) == 0x20, "IBJPMEHJNMA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IBJPMEHJNMA, PGFACPLOACF) == 0x28, "IBJPMEHJNMA.PGFACPLOACF offset mismatch");
static_assert(offsetof(IBJPMEHJNMA, OFKGLJOAMLD) == 0x30, "IBJPMEHJNMA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(IBJPMEHJNMA, OMCKJCKJCCA) == 0x38, "IBJPMEHJNMA.OMCKJCKJCCA offset mismatch");
static_assert(offsetof(IBJPMEHJNMA, HFAFMLHAJBJ) == 0x3C, "IBJPMEHJNMA.HFAFMLHAJBJ offset mismatch");
static_assert(offsetof(IBJPMEHJNMA, NEKAHLIFDDI) == 0x3D, "IBJPMEHJNMA.NEKAHLIFDDI offset mismatch");
static_assert(offsetof(IBJPMEHJNMA, BBPBJFBGDBJ) == 0x40, "IBJPMEHJNMA.BBPBJFBGDBJ offset mismatch");
UNITYSDK_DIAG_POP
