#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/di/DiceCombatTaskState.h"

#define AJBKGPOEBFG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E550110)
#define AJBKGPOEBFG_FAPNDMMBKLN_OFFSET UNITYSDK_OFFSET(0x1E550120)
#define AJBKGPOEBFG_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E550170)
#define AJBKGPOEBFG_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0x1E5501D0)

namespace offsets {
struct AJBKGPOEBFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37924u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E550110u;
    static constexpr ::std::uintptr_t kRva_FAPNDMMBKLN = 0x1E550120u;
    static constexpr int kSlot_FAPNDMMBKLN = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E550170u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0x1E5501D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJBKGPOEBFG_TypeDefinitionIndex = 37924u;
#pragma pack(push, 1)
class AJBKGPOEBFG : public ::Il2CppObject {
public:
    ::RPG::LittleGameShare::DiceCombatCore::DiceCombatTaskState DLNIGFGLPLJ; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E550110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJBKGPOEBFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJBKGPOEBFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAPNDMMBKLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAPNDMMBKLN { static constexpr ::std::uintptr_t rva = 0x1E550120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FAPNDMMBKLN"; using Fn = Fn_FAPNDMMBKLN; };
    ::System::Void FAPNDMMBKLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJBKGPOEBFG_FAPNDMMBKLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJBKGPOEBFG_FAPNDMMBKLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FAPNDMMBKLN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E550170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJBKGPOEBFG_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJBKGPOEBFG_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::LittleGameShare::DiceCombatCore::DiceCombatTaskState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0x1E5501D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::LittleGameShare::DiceCombatCore::DiceCombatTaskState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJBKGPOEBFG_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::DiceCombatCore::DiceCombatTaskState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJBKGPOEBFG_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJBKGPOEBFG) == 0x18, "AJBKGPOEBFG size mismatch");
static_assert(offsetof(AJBKGPOEBFG, DLNIGFGLPLJ) == 0x10, "AJBKGPOEBFG.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
