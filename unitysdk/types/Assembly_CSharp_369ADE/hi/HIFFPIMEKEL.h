#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HIFFPIMEKEL_CTOR_OFFSET UNITYSDK_OFFSET(0x177A8EA0)
#define HIFFPIMEKEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177A9070)
#define HIFFPIMEKEL_HHILMFCAJDA_OFFSET UNITYSDK_OFFSET(0x177A9310)
#define HIFFPIMEKEL_OOKFNPPHHEK_OFFSET UNITYSDK_OFFSET(0x177A9870)
#define HIFFPIMEKEL_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x177A9C60)
#define HIFFPIMEKEL_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0x177A9D90)
#define HIFFPIMEKEL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x177A9ED0)
#define HIFFPIMEKEL_EBBOAEIDCGM_OFFSET UNITYSDK_OFFSET(0x177A9510)
#define HIFFPIMEKEL_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x177A9BE0)
#define HIFFPIMEKEL_GMNIKPOBEKO_OFFSET UNITYSDK_OFFSET(0x177AA010)

namespace offsets {
struct HIFFPIMEKEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56681u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_IDGEPAJPFIN = 0x20u;
    static constexpr ::std::size_t kField_DKJDBCFAHFI = 0x28u;
    static constexpr ::std::size_t kField_CBBDAGKBOON = 0x30u;
    static constexpr ::std::size_t kField_KODLMNMPGNN = 0x38u;
    static constexpr ::std::size_t kField_LKEHFPKALJD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177A8EA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177A9070u;
    static constexpr int kSlot_Dispose = 11;
    static constexpr ::std::uintptr_t kRva_HHILMFCAJDA = 0x177A9310u;
    static constexpr int kSlot_HHILMFCAJDA = 5;
    static constexpr ::std::uintptr_t kRva_OOKFNPPHHEK = 0x177A9870u;
    static constexpr int kSlot_OOKFNPPHHEK = 7;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x177A9C60u;
    static constexpr int kSlot_KIGBILLGNOH = 8;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0x177A9D90u;
    static constexpr int kSlot_OPCKNBHNBOA = 10;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x177A9ED0u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_EBBOAEIDCGM = 0x177A9510u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x177A9BE0u;
    static constexpr int kSlot_MLMGEFIOION = 4;
    static constexpr ::std::uintptr_t kRva_GMNIKPOBEKO = 0x177AA010u;
    static constexpr int kSlot_GMNIKPOBEKO = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIFFPIMEKEL_TypeDefinitionIndex = 56681u;
#pragma pack(push, 1)
class HIFFPIMEKEL : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x10
    ::RPG::GameCore::AISwitchDecisionGroupConfig* OFKGLJOAMLD; // 0x18
    ::EJFAHBINDIN* IDGEPAJPFIN; // 0x20
    ::JPEPPDMLPLG* DKJDBCFAHFI; // 0x28
    ::EJFAHBINDIN* CBBDAGKBOON; // 0x30
    ::EJFAHBINDIN* KODLMNMPGNN; // 0x38
    ::Il2CppArray<::EJFAHBINDIN*>* LKEHFPKALJD; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AISwitchDecisionGroupConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177A8EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AISwitchDecisionGroupConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIFFPIMEKEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AISwitchDecisionGroupConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIFFPIMEKEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177A9070u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIFFPIMEKEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIFFPIMEKEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HHILMFCAJDA = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_HHILMFCAJDA { static constexpr ::std::uintptr_t rva = 0x177A9310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HHILMFCAJDA"; using Fn = Fn_HHILMFCAJDA; };
    ::RPG::GameCore::FixPoint HHILMFCAJDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIFFPIMEKEL_HHILMFCAJDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIFFPIMEKEL_HHILMFCAJDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_HHILMFCAJDA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OOKFNPPHHEK = ::EJFAHBINDIN* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OOKFNPPHHEK { static constexpr ::std::uintptr_t rva = 0x177A9870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OOKFNPPHHEK"; using Fn = Fn_OOKFNPPHHEK; };
    ::EJFAHBINDIN* OOKFNPPHHEK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIFFPIMEKEL_OOKFNPPHHEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJFAHBINDIN* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIFFPIMEKEL_OOKFNPPHHEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EJFAHBINDIN* CallVirtual_OOKFNPPHHEK(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::EJFAHBINDIN*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x177A9C60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIFFPIMEKEL_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIFFPIMEKEL_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0x177A9D90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIFFPIMEKEL_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIFFPIMEKEL_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x177A9ED0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIFFPIMEKEL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIFFPIMEKEL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_EBBOAEIDCGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBBOAEIDCGM { static constexpr ::std::uintptr_t rva = 0x177A9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBBOAEIDCGM"; using Fn = Fn_EBBOAEIDCGM; };
    ::System::Void EBBOAEIDCGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIFFPIMEKEL_EBBOAEIDCGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIFFPIMEKEL_EBBOAEIDCGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x177A9BE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIFFPIMEKEL_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIFFPIMEKEL_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GMNIKPOBEKO = ::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*);
    struct Hook_GMNIKPOBEKO { static constexpr ::std::uintptr_t rva = 0x177AA010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GMNIKPOBEKO"; using Fn = Fn_GMNIKPOBEKO; };
    ::RPG::GameCore::TaskState GMNIKPOBEKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIFFPIMEKEL_GMNIKPOBEKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIFFPIMEKEL_GMNIKPOBEKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskState CallVirtual_GMNIKPOBEKO() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskState>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIFFPIMEKEL) == 0x48, "HIFFPIMEKEL size mismatch");
static_assert(offsetof(HIFFPIMEKEL, EEFMDEHLLFI) == 0x10, "HIFFPIMEKEL.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(HIFFPIMEKEL, OFKGLJOAMLD) == 0x18, "HIFFPIMEKEL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HIFFPIMEKEL, IDGEPAJPFIN) == 0x20, "HIFFPIMEKEL.IDGEPAJPFIN offset mismatch");
static_assert(offsetof(HIFFPIMEKEL, DKJDBCFAHFI) == 0x28, "HIFFPIMEKEL.DKJDBCFAHFI offset mismatch");
static_assert(offsetof(HIFFPIMEKEL, CBBDAGKBOON) == 0x30, "HIFFPIMEKEL.CBBDAGKBOON offset mismatch");
static_assert(offsetof(HIFFPIMEKEL, KODLMNMPGNN) == 0x38, "HIFFPIMEKEL.KODLMNMPGNN offset mismatch");
static_assert(offsetof(HIFFPIMEKEL, LKEHFPKALJD) == 0x40, "HIFFPIMEKEL.LKEHFPKALJD offset mismatch");
UNITYSDK_DIAG_POP
