#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GCPDBBDJCEF_CTOR_OFFSET UNITYSDK_OFFSET(0x1740E360)
#define GCPDBBDJCEF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1740E370)
#define GCPDBBDJCEF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1740E580)
#define GCPDBBDJCEF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1740EAE0)
#define GCPDBBDJCEF_TICK_OFFSET UNITYSDK_OFFSET(0x1740EB40)
#define GCPDBBDJCEF_GETCONFIG_OFFSET UNITYSDK_OFFSET(0x1740EC00)
#define GCPDBBDJCEF_CCEHFDDKECK_OFFSET UNITYSDK_OFFSET(0x1740EC40)
#define GCPDBBDJCEF_CBCJMFAEJNB_OFFSET UNITYSDK_OFFSET(0x1740E620)
#define GCPDBBDJCEF_GGBFKKLCLCL_OFFSET UNITYSDK_OFFSET(0x1740E8E0)
#define GCPDBBDJCEF_GGJOFDJKPBB_OFFSET UNITYSDK_OFFSET(0x1740E3C0)
#define GCPDBBDJCEF_PBFEEAJMMHB_OFFSET UNITYSDK_OFFSET(0x1740EA30)

namespace offsets {
struct GCPDBBDJCEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60808u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_FMMKACNPLLK = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1740E360u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1740E370u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1740E580u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1740EAE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1740EB40u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0x1740EC00u;
    static constexpr int kSlot_GetConfig = 9;
    static constexpr ::std::uintptr_t kRva_CCEHFDDKECK = 0x1740EC40u;
    static constexpr ::std::uintptr_t kRva_CBCJMFAEJNB = 0x1740E620u;
    static constexpr ::std::uintptr_t kRva_GGBFKKLCLCL = 0x1740E8E0u;
    static constexpr ::std::uintptr_t kRva_GGJOFDJKPBB = 0x1740E3C0u;
    static constexpr ::std::uintptr_t kRva_PBFEEAJMMHB = 0x1740EA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCPDBBDJCEF_TypeDefinitionIndex = 60808u;
#pragma pack(push, 1)
class GCPDBBDJCEF : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer* FMMKACNPLLK; // 0x20
    ::RPG::Client::RoadRashGameModifier_Decelerate* OFKGLJOAMLD; // 0x28
    ::System::Single BPAIDCADMDO; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_Decelerate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1740E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::RoadRashGameModifier_Decelerate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCPDBBDJCEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_Decelerate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCPDBBDJCEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1740E370u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCPDBBDJCEF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCPDBBDJCEF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1740E580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCPDBBDJCEF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCPDBBDJCEF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1740EAE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCPDBBDJCEF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCPDBBDJCEF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1740EB40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCPDBBDJCEF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCPDBBDJCEF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0x1740EC00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCPDBBDJCEF_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCPDBBDJCEF_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CCEHFDDKECK = ::MFIMCKDKDKG* (*)(void*, const ::MethodInfo*);
    struct Hook_CCEHFDDKECK { static constexpr ::std::uintptr_t rva = 0x1740EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCEHFDDKECK"; using Fn = Fn_CCEHFDDKECK; };
    ::MFIMCKDKDKG* CCEHFDDKECK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCPDBBDJCEF_CCEHFDDKECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFIMCKDKDKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCPDBBDJCEF_CCEHFDDKECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBCJMFAEJNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBCJMFAEJNB { static constexpr ::std::uintptr_t rva = 0x1740E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBCJMFAEJNB"; using Fn = Fn_CBCJMFAEJNB; };
    ::System::Void CBCJMFAEJNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCPDBBDJCEF_CBCJMFAEJNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCPDBBDJCEF_CBCJMFAEJNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBFKKLCLCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGBFKKLCLCL { static constexpr ::std::uintptr_t rva = 0x1740E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBFKKLCLCL"; using Fn = Fn_GGBFKKLCLCL; };
    ::System::Void GGBFKKLCLCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCPDBBDJCEF_GGBFKKLCLCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCPDBBDJCEF_GGBFKKLCLCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGJOFDJKPBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGJOFDJKPBB { static constexpr ::std::uintptr_t rva = 0x1740E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGJOFDJKPBB"; using Fn = Fn_GGJOFDJKPBB; };
    ::System::Void GGJOFDJKPBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCPDBBDJCEF_GGJOFDJKPBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCPDBBDJCEF_GGJOFDJKPBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBFEEAJMMHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBFEEAJMMHB { static constexpr ::std::uintptr_t rva = 0x1740EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBFEEAJMMHB"; using Fn = Fn_PBFEEAJMMHB; };
    ::System::Void PBFEEAJMMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCPDBBDJCEF_PBFEEAJMMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCPDBBDJCEF_PBFEEAJMMHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCPDBBDJCEF) == 0x38, "GCPDBBDJCEF size mismatch");
static_assert(offsetof(GCPDBBDJCEF, DDDNLILNMKA) == 0x18, "GCPDBBDJCEF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GCPDBBDJCEF, FMMKACNPLLK) == 0x20, "GCPDBBDJCEF.FMMKACNPLLK offset mismatch");
static_assert(offsetof(GCPDBBDJCEF, OFKGLJOAMLD) == 0x28, "GCPDBBDJCEF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GCPDBBDJCEF, BPAIDCADMDO) == 0x30, "GCPDBBDJCEF.BPAIDCADMDO offset mismatch");
UNITYSDK_DIAG_POP
