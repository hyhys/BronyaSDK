#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IDEFNMKHILG_CTOR_OFFSET UNITYSDK_OFFSET(0x179B4DA0)
#define IDEFNMKHILG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179B4DB0)
#define IDEFNMKHILG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x179B5010)
#define IDEFNMKHILG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x179B52F0)
#define IDEFNMKHILG_TICK_OFFSET UNITYSDK_OFFSET(0x179B5340)
#define IDEFNMKHILG_AELIHJHLMOI_OFFSET UNITYSDK_OFFSET(0x179B53A0)
#define IDEFNMKHILG_HEIEDLJBAMI_OFFSET UNITYSDK_OFFSET(0x179B51B0)
#define IDEFNMKHILG_KBCBIPHIBAG_OFFSET UNITYSDK_OFFSET(0x179B4E10)

namespace offsets {
struct IDEFNMKHILG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55712u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_GJDJPGBBACF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179B4DA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179B4DB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x179B5010u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x179B52F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x179B5340u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_AELIHJHLMOI = 0x179B53A0u;
    static constexpr ::std::uintptr_t kRva_HEIEDLJBAMI = 0x179B51B0u;
    static constexpr ::std::uintptr_t kRva_KBCBIPHIBAG = 0x179B4E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDEFNMKHILG_TypeDefinitionIndex = 55712u;
#pragma pack(push, 1)
class IDEFNMKHILG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TrainPartyCreateManikinEntity* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::Boolean GJDJPGBBACF; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TrainPartyCreateManikinEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179B4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TrainPartyCreateManikinEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFNMKHILG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TrainPartyCreateManikinEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFNMKHILG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179B4DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFNMKHILG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFNMKHILG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x179B5010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFNMKHILG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFNMKHILG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x179B52F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFNMKHILG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFNMKHILG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x179B5340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFNMKHILG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFNMKHILG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AELIHJHLMOI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AELIHJHLMOI { static constexpr ::std::uintptr_t rva = 0x179B53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AELIHJHLMOI"; using Fn = Fn_AELIHJHLMOI; };
    ::System::Void AELIHJHLMOI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFNMKHILG_AELIHJHLMOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFNMKHILG_AELIHJHLMOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEIEDLJBAMI = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_HEIEDLJBAMI { static constexpr ::std::uintptr_t rva = 0x179B51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEIEDLJBAMI"; using Fn = Fn_HEIEDLJBAMI; };
    ::RPG::GameCore::GameEntity* HEIEDLJBAMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFNMKHILG_HEIEDLJBAMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFNMKHILG_HEIEDLJBAMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KBCBIPHIBAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBCBIPHIBAG { static constexpr ::std::uintptr_t rva = 0x179B4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCBIPHIBAG"; using Fn = Fn_KBCBIPHIBAG; };
    ::System::Void KBCBIPHIBAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEFNMKHILG_KBCBIPHIBAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEFNMKHILG_KBCBIPHIBAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDEFNMKHILG) == 0x38, "IDEFNMKHILG size mismatch");
static_assert(offsetof(IDEFNMKHILG, OFKGLJOAMLD) == 0x18, "IDEFNMKHILG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(IDEFNMKHILG, KAKEIDJDNHJ) == 0x20, "IDEFNMKHILG.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(IDEFNMKHILG, DDDNLILNMKA) == 0x28, "IDEFNMKHILG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IDEFNMKHILG, GJDJPGBBACF) == 0x30, "IDEFNMKHILG.GJDJPGBBACF offset mismatch");
UNITYSDK_DIAG_POP
