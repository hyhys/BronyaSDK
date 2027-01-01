#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMINKLCAGBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NAJJJACIAHJ.h"

#define LBMEDBIHKLD_CTOR_OFFSET UNITYSDK_OFFSET(0xC5DF140)
#define LBMEDBIHKLD_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xC5DF2F0)
#define LBMEDBIHKLD_EKDHPFKAJAO_OFFSET UNITYSDK_OFFSET(0xC5DF4D0)

namespace offsets {
struct LBMEDBIHKLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82669u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOFFBMHLGFB = 0x10u;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0x18u;
    static constexpr ::std::size_t kField_OJNGDLLPKKH = 0x20u;
    static constexpr ::std::size_t kField_DOHBKJLNOPB = 0x28u;
    static constexpr ::std::size_t kField_HPPEGNGGFIL = 0x30u;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x38u;
    static constexpr ::std::size_t kField_GFHFILBELGH = 0x3Cu;
    static constexpr ::std::size_t kField_JEJPGNFIBMF = 0x40u;
    static constexpr ::std::size_t kField_DIPIIOAJFJJ = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5DF140u;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0xC5DF2F0u;
    static constexpr int kSlot_ACGBIOICLEO = 4;
    static constexpr ::std::uintptr_t kRva_EKDHPFKAJAO = 0xC5DF4D0u;
    static constexpr int kSlot_EKDHPFKAJAO = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBMEDBIHKLD_TypeDefinitionIndex = 82669u;
#pragma pack(push, 1)
class LBMEDBIHKLD : public ::NAJJJACIAHJ {
public:
    ::Il2CppObject* KOFFBMHLGFB; // 0x10
    ::ENGCILFEIDN* KDKAGOHPOOC; // 0x18
    ::System::Action* OJNGDLLPKKH; // 0x20
    ::System::Action* DOHBKJLNOPB; // 0x28
    ::System::Action* HPPEGNGGFIL; // 0x30
    ::System::Single BPAIDCADMDO; // 0x38
    ::System::Single GFHFILBELGH; // 0x3C
    ::System::Single JEJPGNFIBMF; // 0x40
    ::System::Boolean DIPIIOAJFJJ; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ENGCILFEIDN*, ::System::Single, ::System::Single, ::System::Action*, ::System::Action*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5DF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ENGCILFEIDN* a1, ::System::Single a2, ::System::Single a3, ::System::Action* a4, ::System::Action* a5, ::System::Action* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMEDBIHKLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENGCILFEIDN*, ::System::Single, ::System::Single, ::System::Action*, ::System::Action*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMEDBIHKLD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ACGBIOICLEO = ::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0xC5DF2F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMEDBIHKLD_ACGBIOICLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMEDBIHKLD_ACGBIOICLEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LMINKLCAGBL CallVirtual_ACGBIOICLEO(::KOFLCFLLLJL* a1) {
        return ::unitysdk::invoke_virtual<::LMINKLCAGBL>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EKDHPFKAJAO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*);
    struct Hook_EKDHPFKAJAO { static constexpr ::std::uintptr_t rva = 0xC5DF4D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EKDHPFKAJAO"; using Fn = Fn_EKDHPFKAJAO; };
    ::System::Void EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMEDBIHKLD_EKDHPFKAJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMEDBIHKLD_EKDHPFKAJAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBMEDBIHKLD) == 0x48, "LBMEDBIHKLD size mismatch");
static_assert(offsetof(LBMEDBIHKLD, KOFFBMHLGFB) == 0x10, "LBMEDBIHKLD.KOFFBMHLGFB offset mismatch");
static_assert(offsetof(LBMEDBIHKLD, KDKAGOHPOOC) == 0x18, "LBMEDBIHKLD.KDKAGOHPOOC offset mismatch");
static_assert(offsetof(LBMEDBIHKLD, OJNGDLLPKKH) == 0x20, "LBMEDBIHKLD.OJNGDLLPKKH offset mismatch");
static_assert(offsetof(LBMEDBIHKLD, DOHBKJLNOPB) == 0x28, "LBMEDBIHKLD.DOHBKJLNOPB offset mismatch");
static_assert(offsetof(LBMEDBIHKLD, HPPEGNGGFIL) == 0x30, "LBMEDBIHKLD.HPPEGNGGFIL offset mismatch");
static_assert(offsetof(LBMEDBIHKLD, BPAIDCADMDO) == 0x38, "LBMEDBIHKLD.BPAIDCADMDO offset mismatch");
static_assert(offsetof(LBMEDBIHKLD, GFHFILBELGH) == 0x3C, "LBMEDBIHKLD.GFHFILBELGH offset mismatch");
static_assert(offsetof(LBMEDBIHKLD, JEJPGNFIBMF) == 0x40, "LBMEDBIHKLD.JEJPGNFIBMF offset mismatch");
static_assert(offsetof(LBMEDBIHKLD, DIPIIOAJFJJ) == 0x44, "LBMEDBIHKLD.DIPIIOAJFJJ offset mismatch");
UNITYSDK_DIAG_POP
