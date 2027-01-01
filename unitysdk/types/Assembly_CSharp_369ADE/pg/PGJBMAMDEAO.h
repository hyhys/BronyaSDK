#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PGJBMAMDEAO_CTOR_OFFSET UNITYSDK_OFFSET(0xD358480)
#define PGJBMAMDEAO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD358490)
#define PGJBMAMDEAO_TICK_OFFSET UNITYSDK_OFFSET(0xD3584D0)
#define PGJBMAMDEAO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD358530)
#define PGJBMAMDEAO_HAOEOOKKLBN_OFFSET UNITYSDK_OFFSET(0xD358810)
#define PGJBMAMDEAO_IBCBIAKDGMO_OFFSET UNITYSDK_OFFSET(0xD359960)
#define PGJBMAMDEAO_IHLGLALKIME_OFFSET UNITYSDK_OFFSET(0xD359250)
#define PGJBMAMDEAO_NLNDNMIOMDF_OFFSET UNITYSDK_OFFSET(0xD358D80)
#define PGJBMAMDEAO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD359C00)

namespace offsets {
struct PGJBMAMDEAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56688u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIJGGLCAEON = 0x18u;
    static constexpr ::std::size_t kField_LAPCOHEMCJN = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD358480u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD358490u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD3584D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD358530u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_HAOEOOKKLBN = 0xD358810u;
    static constexpr ::std::uintptr_t kRva_IBCBIAKDGMO = 0xD359960u;
    static constexpr ::std::uintptr_t kRva_IHLGLALKIME = 0xD359250u;
    static constexpr ::std::uintptr_t kRva_NLNDNMIOMDF = 0xD358D80u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD359C00u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGJBMAMDEAO_TypeDefinitionIndex = 56688u;
#pragma pack(push, 1)
class PGJBMAMDEAO : public ::GELIALJDFBL {
public:
    ::DEEJKBIMHAA* AIJGGLCAEON; // 0x18
    ::OONGDLIDJJJ* LAPCOHEMCJN; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::UseSkillByComplexSkillAI* OFKGLJOAMLD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UseSkillByComplexSkillAI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD358480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::UseSkillByComplexSkillAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGJBMAMDEAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UseSkillByComplexSkillAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGJBMAMDEAO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD358490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGJBMAMDEAO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGJBMAMDEAO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD3584D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGJBMAMDEAO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGJBMAMDEAO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD358530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGJBMAMDEAO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGJBMAMDEAO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HAOEOOKKLBN = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::ControlSkillType, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HAOEOOKKLBN { static constexpr ::std::uintptr_t rva = 0xD358810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAOEOOKKLBN"; using Fn = Fn_HAOEOOKKLBN; };
    ::System::Void HAOEOOKKLBN(::System::Int32 a1, ::RPG::GameCore::ControlSkillType a2, ::RPG::GameCore::GameEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGJBMAMDEAO_HAOEOOKKLBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::ControlSkillType, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGJBMAMDEAO_HAOEOOKKLBN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IBCBIAKDGMO = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IBCBIAKDGMO { static constexpr ::std::uintptr_t rva = 0xD359960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCBIAKDGMO"; using Fn = Fn_IBCBIAKDGMO; };
    ::System::Void IBCBIAKDGMO(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGJBMAMDEAO_IBCBIAKDGMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGJBMAMDEAO_IBCBIAKDGMO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IHLGLALKIME = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IHLGLALKIME { static constexpr ::std::uintptr_t rva = 0xD359250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHLGLALKIME"; using Fn = Fn_IHLGLALKIME; };
    ::System::Void IHLGLALKIME(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGJBMAMDEAO_IHLGLALKIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGJBMAMDEAO_IHLGLALKIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLNDNMIOMDF = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NLNDNMIOMDF { static constexpr ::std::uintptr_t rva = 0xD358D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLNDNMIOMDF"; using Fn = Fn_NLNDNMIOMDF; };
    ::System::Void NLNDNMIOMDF(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGJBMAMDEAO_NLNDNMIOMDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGJBMAMDEAO_NLNDNMIOMDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD359C00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGJBMAMDEAO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGJBMAMDEAO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGJBMAMDEAO) == 0x38, "PGJBMAMDEAO size mismatch");
static_assert(offsetof(PGJBMAMDEAO, AIJGGLCAEON) == 0x18, "PGJBMAMDEAO.AIJGGLCAEON offset mismatch");
static_assert(offsetof(PGJBMAMDEAO, LAPCOHEMCJN) == 0x20, "PGJBMAMDEAO.LAPCOHEMCJN offset mismatch");
static_assert(offsetof(PGJBMAMDEAO, DDDNLILNMKA) == 0x28, "PGJBMAMDEAO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PGJBMAMDEAO, OFKGLJOAMLD) == 0x30, "PGJBMAMDEAO.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
