#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MLHFBJOJJOK_CTOR_OFFSET UNITYSDK_OFFSET(0xC9FB7A0)
#define MLHFBJOJJOK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9FB980)
#define MLHFBJOJJOK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9FBA40)
#define MLHFBJOJJOK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC9FBB00)
#define MLHFBJOJJOK_TICK_OFFSET UNITYSDK_OFFSET(0xC9FBB50)
#define MLHFBJOJJOK_KPAOCJEJCNA_OFFSET UNITYSDK_OFFSET(0xC9FBD30)
#define MLHFBJOJJOK_OFGFLFEBPJM_OFFSET UNITYSDK_OFFSET(0xC9FBBE0)
#define MLHFBJOJJOK_DHLDAJPIPIN_OFFSET UNITYSDK_OFFSET(0xC9FBD80)

namespace offsets {
struct MLHFBJOJJOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60667u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CALBINJGJAL = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_MPIEDKJHMDN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9FB7A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9FB980u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC9FBA40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC9FBB00u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC9FBB50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KPAOCJEJCNA = 0xC9FBD30u;
    static constexpr ::std::uintptr_t kRva_OFGFLFEBPJM = 0xC9FBBE0u;
    static constexpr ::std::uintptr_t kRva_DHLDAJPIPIN = 0xC9FBD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLHFBJOJJOK_TypeDefinitionIndex = 60667u;
#pragma pack(push, 1)
class MLHFBJOJJOK : public ::GELIALJDFBL {
public:
    ::Il2CppList<::RPG::GameCore::PlayMissionTalk*>* CALBINJGJAL; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::PlayRandomMissionTalk* OFKGLJOAMLD; // 0x28
    ::System::Single MPIEDKJHMDN; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayRandomMissionTalk*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9FB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayRandomMissionTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLHFBJOJJOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayRandomMissionTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLHFBJOJJOK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9FB980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLHFBJOJJOK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLHFBJOJJOK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC9FBA40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLHFBJOJJOK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLHFBJOJJOK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC9FBB00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLHFBJOJJOK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLHFBJOJJOK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC9FBB50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLHFBJOJJOK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLHFBJOJJOK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KPAOCJEJCNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPAOCJEJCNA { static constexpr ::std::uintptr_t rva = 0xC9FBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPAOCJEJCNA"; using Fn = Fn_KPAOCJEJCNA; };
    ::System::Void KPAOCJEJCNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLHFBJOJJOK_KPAOCJEJCNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLHFBJOJJOK_KPAOCJEJCNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFGFLFEBPJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFGFLFEBPJM { static constexpr ::std::uintptr_t rva = 0xC9FBBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFGFLFEBPJM"; using Fn = Fn_OFGFLFEBPJM; };
    ::System::Void OFGFLFEBPJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLHFBJOJJOK_OFGFLFEBPJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLHFBJOJJOK_OFGFLFEBPJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHLDAJPIPIN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DHLDAJPIPIN { static constexpr ::std::uintptr_t rva = 0xC9FBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLDAJPIPIN"; using Fn = Fn_DHLDAJPIPIN; };
    ::System::Void DHLDAJPIPIN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLHFBJOJJOK_DHLDAJPIPIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLHFBJOJJOK_DHLDAJPIPIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLHFBJOJJOK) == 0x38, "MLHFBJOJJOK size mismatch");
static_assert(offsetof(MLHFBJOJJOK, CALBINJGJAL) == 0x18, "MLHFBJOJJOK.CALBINJGJAL offset mismatch");
static_assert(offsetof(MLHFBJOJJOK, DDDNLILNMKA) == 0x20, "MLHFBJOJJOK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MLHFBJOJJOK, OFKGLJOAMLD) == 0x28, "MLHFBJOJJOK.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MLHFBJOJJOK, MPIEDKJHMDN) == 0x30, "MLHFBJOJJOK.MPIEDKJHMDN offset mismatch");
UNITYSDK_DIAG_POP
