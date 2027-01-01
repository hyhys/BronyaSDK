#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/aj/AJBKGPOEBFG.h"

#define CAHIJKEIGFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E58D4F0)
#define CAHIJKEIGFL_MLKLPMJEHPF_OFFSET UNITYSDK_OFFSET(0x1E58D500)
#define CAHIJKEIGFL_FAPNDMMBKLN_OFFSET UNITYSDK_OFFSET(0x1E58D550)
#define CAHIJKEIGFL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E58D5A0)

namespace offsets {
struct CAHIJKEIGFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37884u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E58D4F0u;
    static constexpr ::std::uintptr_t kRva_MLKLPMJEHPF = 0x1E58D500u;
    static constexpr int kSlot_MLKLPMJEHPF = 4;
    static constexpr ::std::uintptr_t kRva_FAPNDMMBKLN = 0x1E58D550u;
    static constexpr int kSlot_FAPNDMMBKLN = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E58D5A0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAHIJKEIGFL_TypeDefinitionIndex = 37884u;
#pragma pack(push, 1)
class CAHIJKEIGFL : public ::AJBKGPOEBFG {
public:
    ::RPG::GameCore::DiceCombatTaskConfig_WaitSecond* IGHAHBNLIJA; // 0x18
    ::EHMBINMCDGN* EEFMDEHLLFI; // 0x20
    ::System::Single PGMIOKKLHIE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig_WaitSecond*, ::EHMBINMCDGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E58D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DiceCombatTaskConfig_WaitSecond* a1, ::EHMBINMCDGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHIJKEIGFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatTaskConfig_WaitSecond*, ::EHMBINMCDGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHIJKEIGFL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLKLPMJEHPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLKLPMJEHPF { static constexpr ::std::uintptr_t rva = 0x1E58D500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLKLPMJEHPF"; using Fn = Fn_MLKLPMJEHPF; };
    ::System::Void MLKLPMJEHPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHIJKEIGFL_MLKLPMJEHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHIJKEIGFL_MLKLPMJEHPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MLKLPMJEHPF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FAPNDMMBKLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAPNDMMBKLN { static constexpr ::std::uintptr_t rva = 0x1E58D550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FAPNDMMBKLN"; using Fn = Fn_FAPNDMMBKLN; };
    ::System::Void FAPNDMMBKLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHIJKEIGFL_FAPNDMMBKLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHIJKEIGFL_FAPNDMMBKLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FAPNDMMBKLN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E58D5A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAHIJKEIGFL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAHIJKEIGFL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAHIJKEIGFL) == 0x30, "CAHIJKEIGFL size mismatch");
static_assert(offsetof(CAHIJKEIGFL, IGHAHBNLIJA) == 0x18, "CAHIJKEIGFL.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(CAHIJKEIGFL, EEFMDEHLLFI) == 0x20, "CAHIJKEIGFL.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(CAHIJKEIGFL, PGMIOKKLHIE) == 0x28, "CAHIJKEIGFL.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
