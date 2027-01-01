#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDBCAFEHCJN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6FD9F0)
#define LDBCAFEHCJN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1E6FDA10)
#define LDBCAFEHCJN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1E6FDB10)

namespace offsets {
struct LDBCAFEHCJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38583u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOEPNKMBLPJ = 0x28u;
    static constexpr ::std::size_t kField_HEJHGJIGEGK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6FD9F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1E6FDA10u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1E6FDB10u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDBCAFEHCJN_TypeDefinitionIndex = 38583u;
#pragma pack(push, 1)
class LDBCAFEHCJN : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::IFBFJDCECML* NOEPNKMBLPJ; // 0x28
    ::AGENEONNBML* HEJHGJIGEGK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseItemDecision*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6FD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PAPOPANPGIJ* a1, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseItemDecision* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBCAFEHCJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_Main_CakeRaceUseItemDecision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBCAFEHCJN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1E6FDA10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBCAFEHCJN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBCAFEHCJN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1E6FDB10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDBCAFEHCJN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDBCAFEHCJN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDBCAFEHCJN) == 0x38, "LDBCAFEHCJN size mismatch");
static_assert(offsetof(LDBCAFEHCJN, NOEPNKMBLPJ) == 0x28, "LDBCAFEHCJN.NOEPNKMBLPJ offset mismatch");
static_assert(offsetof(LDBCAFEHCJN, HEJHGJIGEGK) == 0x30, "LDBCAFEHCJN.HEJHGJIGEGK offset mismatch");
UNITYSDK_DIAG_POP
