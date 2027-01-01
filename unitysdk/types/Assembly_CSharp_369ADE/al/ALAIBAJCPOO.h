#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKHGEDHCPHJ.h"

#define ALAIBAJCPOO_CTOR_OFFSET UNITYSDK_OFFSET(0x16D3C1E0)
#define ALAIBAJCPOO_DOONENTER_OFFSET UNITYSDK_OFFSET(0x16D3C400)
#define ALAIBAJCPOO_DOONEXIT_OFFSET UNITYSDK_OFFSET(0x16D3C480)
#define ALAIBAJCPOO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16D3C510)
#define ALAIBAJCPOO_LEGCGKADCBO_OFFSET UNITYSDK_OFFSET(0x16D3C5E0)
#define ALAIBAJCPOO_JPLENOOFHJN_OFFSET UNITYSDK_OFFSET(0x16D3C830)
#define ALAIBAJCPOO_BKCPMPMKLFI_OFFSET UNITYSDK_OFFSET(0x16D3C890)

namespace offsets {
struct ALAIBAJCPOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83556u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DANLMFFLFLH = 0xC8u;
    static constexpr ::std::size_t kField_CCILDEPLEFF = 0xD0u;
    static constexpr ::std::size_t kField_NMPLHCJKEOI = 0xD8u;
    static constexpr ::std::size_t kField_FFKBFPKEPEN = 0xE0u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0xE8u;
    static constexpr ::std::size_t kField_INNLLCMIDFK = 0xE9u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D3C1E0u;
    static constexpr ::std::uintptr_t kRva_DoOnEnter = 0x16D3C400u;
    static constexpr int kSlot_DoOnEnter = 17;
    static constexpr ::std::uintptr_t kRva_DoOnExit = 0x16D3C480u;
    static constexpr int kSlot_DoOnExit = 18;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16D3C510u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_LEGCGKADCBO = 0x16D3C5E0u;
    static constexpr int kSlot_LEGCGKADCBO = 24;
    static constexpr ::std::uintptr_t kRva_JPLENOOFHJN = 0x16D3C830u;
    static constexpr ::std::uintptr_t kRva_BKCPMPMKLFI = 0x16D3C890u;
    static constexpr int kSlot_BKCPMPMKLFI = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALAIBAJCPOO_TypeDefinitionIndex = 83556u;
#pragma pack(push, 1)
class ALAIBAJCPOO : public ::FKHGEDHCPHJ {
public:
    ::Il2CppDictionary<::System::Int32, ::System::String*>* DANLMFFLFLH; // 0xC8
    ::Il2CppArray<::RPG::GameCore::EntityType>* CCILDEPLEFF; // 0xD0
    ::System::Action* NMPLHCJKEOI; // 0xD8
    ::System::Action* FFKBFPKEPEN; // 0xE0
    ::System::Boolean GFAMGLFOMGI; // 0xE8
    ::System::Boolean INNLLCMIDFK; // 0xE9
    ::std::uint8_t _tail_pad_0xEA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, ::Il2CppArray<::System::Action*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D3C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>* a3, ::Il2CppArray<::System::Action*>* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAIBAJCPOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, ::Il2CppArray<::System::Action*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAIBAJCPOO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DoOnEnter = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DoOnEnter { static constexpr ::std::uintptr_t rva = 0x16D3C400u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DoOnEnter"; using Fn = Fn_DoOnEnter; };
    ::System::Void DoOnEnter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAIBAJCPOO_DOONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAIBAJCPOO_DOONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnEnter(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_DoOnExit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*);
    struct Hook_DoOnExit { static constexpr ::std::uintptr_t rva = 0x16D3C480u; static constexpr int slot = 18; static constexpr ::std::string_view name = "DoOnExit"; using Fn = Fn_DoOnExit; };
    ::System::Void DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAIBAJCPOO_DOONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAIBAJCPOO_DOONEXIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16D3C510u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAIBAJCPOO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAIBAJCPOO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LEGCGKADCBO = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, const ::MethodInfo*);
    struct Hook_LEGCGKADCBO { static constexpr ::std::uintptr_t rva = 0x16D3C5E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "LEGCGKADCBO"; using Fn = Fn_LEGCGKADCBO; };
    ::System::Void LEGCGKADCBO(::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAIBAJCPOO_LEGCGKADCBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAIBAJCPOO_LEGCGKADCBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LEGCGKADCBO(::Il2CppArray<::RPG::GameCore::OptionTriggerInfo*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_JPLENOOFHJN = ::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_JPLENOOFHJN { static constexpr ::std::uintptr_t rva = 0x16D3C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPLENOOFHJN"; using Fn = Fn_JPLENOOFHJN; };
    ::System::Void JPLENOOFHJN(::System::Action* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAIBAJCPOO_JPLENOOFHJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAIBAJCPOO_JPLENOOFHJN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BKCPMPMKLFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKCPMPMKLFI { static constexpr ::std::uintptr_t rva = 0x16D3C890u; static constexpr int slot = 23; static constexpr ::std::string_view name = "BKCPMPMKLFI"; using Fn = Fn_BKCPMPMKLFI; };
    ::System::Void BKCPMPMKLFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAIBAJCPOO_BKCPMPMKLFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAIBAJCPOO_BKCPMPMKLFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BKCPMPMKLFI(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALAIBAJCPOO) == 0xF0, "ALAIBAJCPOO size mismatch");
static_assert(offsetof(ALAIBAJCPOO, DANLMFFLFLH) == 0xC8, "ALAIBAJCPOO.DANLMFFLFLH offset mismatch");
static_assert(offsetof(ALAIBAJCPOO, CCILDEPLEFF) == 0xD0, "ALAIBAJCPOO.CCILDEPLEFF offset mismatch");
static_assert(offsetof(ALAIBAJCPOO, NMPLHCJKEOI) == 0xD8, "ALAIBAJCPOO.NMPLHCJKEOI offset mismatch");
static_assert(offsetof(ALAIBAJCPOO, FFKBFPKEPEN) == 0xE0, "ALAIBAJCPOO.FFKBFPKEPEN offset mismatch");
static_assert(offsetof(ALAIBAJCPOO, GFAMGLFOMGI) == 0xE8, "ALAIBAJCPOO.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(ALAIBAJCPOO, INNLLCMIDFK) == 0xE9, "ALAIBAJCPOO.INNLLCMIDFK offset mismatch");
UNITYSDK_DIAG_POP
