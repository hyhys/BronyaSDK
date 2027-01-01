#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMINKLCAGBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NAJJJACIAHJ.h"

#define ADPGBBMIPHL_CTOR_OFFSET UNITYSDK_OFFSET(0xBAFAC40)
#define ADPGBBMIPHL_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xBAFAC50)
#define ADPGBBMIPHL_EKDHPFKAJAO_OFFSET UNITYSDK_OFFSET(0xBAFAF20)

namespace offsets {
struct ADPGBBMIPHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82693u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCGOCNADDPM = 0x10u;
    static constexpr ::std::size_t kField_HBDGFLPGFJE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAFAC40u;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0xBAFAC50u;
    static constexpr int kSlot_ACGBIOICLEO = 4;
    static constexpr ::std::uintptr_t kRva_EKDHPFKAJAO = 0xBAFAF20u;
    static constexpr int kSlot_EKDHPFKAJAO = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADPGBBMIPHL_TypeDefinitionIndex = 82693u;
#pragma pack(push, 1)
class ADPGBBMIPHL : public ::NAJJJACIAHJ {
public:
    ::Il2CppObject* NCGOCNADDPM; // 0x10
    ::NAJJJACIAHJ* HBDGFLPGFJE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAFAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADPGBBMIPHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADPGBBMIPHL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACGBIOICLEO = ::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0xBAFAC50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADPGBBMIPHL_ACGBIOICLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADPGBBMIPHL_ACGBIOICLEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LMINKLCAGBL CallVirtual_ACGBIOICLEO(::KOFLCFLLLJL* a1) {
        return ::unitysdk::invoke_virtual<::LMINKLCAGBL>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EKDHPFKAJAO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*);
    struct Hook_EKDHPFKAJAO { static constexpr ::std::uintptr_t rva = 0xBAFAF20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EKDHPFKAJAO"; using Fn = Fn_EKDHPFKAJAO; };
    ::System::Void EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADPGBBMIPHL_EKDHPFKAJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADPGBBMIPHL_EKDHPFKAJAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADPGBBMIPHL) == 0x20, "ADPGBBMIPHL size mismatch");
static_assert(offsetof(ADPGBBMIPHL, NCGOCNADDPM) == 0x10, "ADPGBBMIPHL.NCGOCNADDPM offset mismatch");
static_assert(offsetof(ADPGBBMIPHL, HBDGFLPGFJE) == 0x18, "ADPGBBMIPHL.HBDGFLPGFJE offset mismatch");
UNITYSDK_DIAG_POP
