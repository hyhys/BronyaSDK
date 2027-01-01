#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/aj/AJBKGPOEBFG.h"

#define ENPEGNGIAEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5BB140)
#define ENPEGNGIAEI_MLKLPMJEHPF_OFFSET UNITYSDK_OFFSET(0x1E5BB3B0)
#define ENPEGNGIAEI_FAPNDMMBKLN_OFFSET UNITYSDK_OFFSET(0x1E5CB620)
#define ENPEGNGIAEI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E5BB6F0)

namespace offsets {
struct ENPEGNGIAEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37925u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNJLAHPLLFB = 0x18u;
    static constexpr ::std::size_t kField_IFMDBDJCCCI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5BB140u;
    static constexpr ::std::uintptr_t kRva_MLKLPMJEHPF = 0x1E5BB3B0u;
    static constexpr int kSlot_MLKLPMJEHPF = 4;
    static constexpr ::std::uintptr_t kRva_FAPNDMMBKLN = 0x1E5CB620u;
    static constexpr int kSlot_FAPNDMMBKLN = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E5BB6F0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENPEGNGIAEI_TypeDefinitionIndex = 37925u;
#pragma pack(push, 1)
class ENPEGNGIAEI : public ::AJBKGPOEBFG {
public:
    ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* DNJLAHPLLFB; // 0x18
    ::Il2CppList<::AJBKGPOEBFG*>* IFMDBDJCCCI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5BB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPEGNGIAEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::DiceCombatTaskConfig*>*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPEGNGIAEI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLKLPMJEHPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLKLPMJEHPF { static constexpr ::std::uintptr_t rva = 0x1E5BB3B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLKLPMJEHPF"; using Fn = Fn_MLKLPMJEHPF; };
    ::System::Void MLKLPMJEHPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPEGNGIAEI_MLKLPMJEHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPEGNGIAEI_MLKLPMJEHPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MLKLPMJEHPF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FAPNDMMBKLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAPNDMMBKLN { static constexpr ::std::uintptr_t rva = 0x1E5CB620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FAPNDMMBKLN"; using Fn = Fn_FAPNDMMBKLN; };
    ::System::Void FAPNDMMBKLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPEGNGIAEI_FAPNDMMBKLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPEGNGIAEI_FAPNDMMBKLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FAPNDMMBKLN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E5BB6F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENPEGNGIAEI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENPEGNGIAEI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENPEGNGIAEI) == 0x28, "ENPEGNGIAEI size mismatch");
static_assert(offsetof(ENPEGNGIAEI, DNJLAHPLLFB) == 0x18, "ENPEGNGIAEI.DNJLAHPLLFB offset mismatch");
static_assert(offsetof(ENPEGNGIAEI, IFMDBDJCCCI) == 0x20, "ENPEGNGIAEI.IFMDBDJCCCI offset mismatch");
UNITYSDK_DIAG_POP
