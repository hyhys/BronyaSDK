#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHOLPLFAOLF_CTOR_OFFSET UNITYSDK_OFFSET(0xCF5B110)
#define OHOLPLFAOLF_GET_COMMANDS_OFFSET UNITYSDK_OFFSET(0xCF5B0F0)
#define OHOLPLFAOLF_SET_COMMANDS_OFFSET UNITYSDK_OFFSET(0xCF5B100)
#define OHOLPLFAOLF_HMIHOMIAOCB_OFFSET UNITYSDK_OFFSET(0xCF5B150)
#define OHOLPLFAOLF_NFDHENMGIBA_OFFSET UNITYSDK_OFFSET(0xCF5B1E0)
#define OHOLPLFAOLF_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCF5B2B0)
#define OHOLPLFAOLF_TICK_OFFSET UNITYSDK_OFFSET(0xCF5B680)
#define OHOLPLFAOLF_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xCF5B6F0)

namespace offsets {
struct OHOLPLFAOLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81963u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMOLKFPJDLE = 0x10u;
    static constexpr ::std::size_t kField_m_Commands_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x20u;
    static constexpr ::std::size_t kField_ICMGDNGCFAA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF5B110u;
    static constexpr ::std::uintptr_t kRva_get_Commands = 0xCF5B0F0u;
    static constexpr ::std::uintptr_t kRva_set_Commands = 0xCF5B100u;
    static constexpr ::std::uintptr_t kRva_HMIHOMIAOCB = 0xCF5B150u;
    static constexpr ::std::uintptr_t kRva_NFDHENMGIBA = 0xCF5B1E0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCF5B2B0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCF5B680u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xCF5B6F0u;
    static constexpr int kSlot_ACMKLFOMPFC = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHOLPLFAOLF_TypeDefinitionIndex = 81963u;
#pragma pack(push, 1)
class OHOLPLFAOLF : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* CMOLKFPJDLE; // 0x10
    ::Il2CppList<::HBLDGJCDJPF*>* m_Commands_k_u_BackingField; // 0x18
    ::AFNDGNFOAKC* HFOFIODMFGB; // 0x20
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* ICMGDNGCFAA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::HBLDGJCDJPF*>*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::BFMHFBHIAAL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF5B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::HBLDGJCDJPF*>* a1, ::KAKADGHNMFK* a2, ::KAKADGHNMFK* a3, ::BFMHFBHIAAL* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHOLPLFAOLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HBLDGJCDJPF*>*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::BFMHFBHIAAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHOLPLFAOLF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Commands = ::Il2CppList<::HBLDGJCDJPF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Commands { static constexpr ::std::uintptr_t rva = 0xCF5B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Commands"; using Fn = Fn_get_Commands; };
    ::Il2CppList<::HBLDGJCDJPF*>* get_Commands(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHOLPLFAOLF_GET_COMMANDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HBLDGJCDJPF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHOLPLFAOLF_GET_COMMANDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Commands = ::System::Void (*)(void*, ::Il2CppList<::HBLDGJCDJPF*>*, const ::MethodInfo*);
    struct Hook_set_Commands { static constexpr ::std::uintptr_t rva = 0xCF5B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Commands"; using Fn = Fn_set_Commands; };
    ::System::Void set_Commands(::Il2CppList<::HBLDGJCDJPF*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHOLPLFAOLF_SET_COMMANDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HBLDGJCDJPF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHOLPLFAOLF_SET_COMMANDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMIHOMIAOCB = ::RPG::GameCore::ChimeraDuelNodeContainer* (*)(const ::MethodInfo*);
    struct Hook_HMIHOMIAOCB { static constexpr ::std::uintptr_t rva = 0xCF5B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMIHOMIAOCB"; using Fn = Fn_HMIHOMIAOCB; };
    static ::RPG::GameCore::ChimeraDuelNodeContainer* HMIHOMIAOCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHOLPLFAOLF_HMIHOMIAOCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelNodeContainer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHOLPLFAOLF_HMIHOMIAOCB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NFDHENMGIBA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NFDHENMGIBA { static constexpr ::std::uintptr_t rva = 0xCF5B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDHENMGIBA"; using Fn = Fn_NFDHENMGIBA; };
    static ::System::Void NFDHENMGIBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHOLPLFAOLF_NFDHENMGIBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHOLPLFAOLF_NFDHENMGIBA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCF5B2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHOLPLFAOLF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHOLPLFAOLF_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCF5B680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHOLPLFAOLF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHOLPLFAOLF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ACMKLFOMPFC = ::AFNDGNFOAKC* (*)(void*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xCF5B6F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::AFNDGNFOAKC* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHOLPLFAOLF_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFNDGNFOAKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHOLPLFAOLF_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AFNDGNFOAKC* CallVirtual_ACMKLFOMPFC() {
        return ::unitysdk::invoke_virtual<::AFNDGNFOAKC*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHOLPLFAOLF) == 0x30, "OHOLPLFAOLF size mismatch");
static_assert(offsetof(OHOLPLFAOLF, CMOLKFPJDLE) == 0x10, "OHOLPLFAOLF.CMOLKFPJDLE offset mismatch");
static_assert(offsetof(OHOLPLFAOLF, m_Commands_k_u_BackingField) == 0x18, "OHOLPLFAOLF.m_Commands_k_u_BackingField offset mismatch");
static_assert(offsetof(OHOLPLFAOLF, HFOFIODMFGB) == 0x20, "OHOLPLFAOLF.HFOFIODMFGB offset mismatch");
static_assert(offsetof(OHOLPLFAOLF, ICMGDNGCFAA) == 0x28, "OHOLPLFAOLF.ICMGDNGCFAA offset mismatch");
UNITYSDK_DIAG_POP
