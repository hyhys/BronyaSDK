#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NKCOFACBOAI_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC1410)
#define NKCOFACBOAI_HHILMFCAJDA_OFFSET UNITYSDK_OFFSET(0xCCC1620)
#define NKCOFACBOAI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCC1960)
#define NKCOFACBOAI_OOKFNPPHHEK_OFFSET UNITYSDK_OFFSET(0xCCC1B20)
#define NKCOFACBOAI_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCCC1E20)
#define NKCOFACBOAI_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0xCCC1FD0)
#define NKCOFACBOAI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCCC2100)
#define NKCOFACBOAI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCCC15D0)
#define NKCOFACBOAI_FJGGJOMGJBF_OFFSET UNITYSDK_OFFSET(0xCCC2240)
#define NKCOFACBOAI_EINLDHOIFOJ_OFFSET UNITYSDK_OFFSET(0xCCC1900)
#define NKCOFACBOAI_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xCCC1DA0)
#define NKCOFACBOAI_GMNIKPOBEKO_OFFSET UNITYSDK_OFFSET(0xCCC22A0)

namespace offsets {
struct NKCOFACBOAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56680u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDGNAAEBFAO = 0x10u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DKJDBCFAHFI = 0x20u;
    static constexpr ::std::size_t kField_KODLMNMPGNN = 0x28u;
    static constexpr ::std::size_t kField_FMPEIHPADPB = 0x30u;
    static constexpr ::std::size_t kField_JPKEIFONDCP = 0x34u;
    static constexpr ::std::size_t kField_FPNGBELCBDN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCC1410u;
    static constexpr ::std::uintptr_t kRva_HHILMFCAJDA = 0xCCC1620u;
    static constexpr int kSlot_HHILMFCAJDA = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCCC1960u;
    static constexpr int kSlot_Dispose = 11;
    static constexpr ::std::uintptr_t kRva_OOKFNPPHHEK = 0xCCC1B20u;
    static constexpr int kSlot_OOKFNPPHHEK = 7;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xCCC1E20u;
    static constexpr int kSlot_KIGBILLGNOH = 8;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0xCCC1FD0u;
    static constexpr int kSlot_OPCKNBHNBOA = 10;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCCC2100u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCCC15D0u;
    static constexpr ::std::uintptr_t kRva_FJGGJOMGJBF = 0xCCC2240u;
    static constexpr ::std::uintptr_t kRva_EINLDHOIFOJ = 0xCCC1900u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xCCC1DA0u;
    static constexpr int kSlot_MLMGEFIOION = 4;
    static constexpr ::std::uintptr_t kRva_GMNIKPOBEKO = 0xCCC22A0u;
    static constexpr int kSlot_GMNIKPOBEKO = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKCOFACBOAI_TypeDefinitionIndex = 56680u;
#pragma pack(push, 1)
class NKCOFACBOAI : public ::Il2CppObject {
public:
    ::Il2CppArray<::EJFAHBINDIN*>* CDGNAAEBFAO; // 0x10
    ::RPG::GameCore::AIStepperDecisionGroupConfig* OFKGLJOAMLD; // 0x18
    ::JPEPPDMLPLG* DKJDBCFAHFI; // 0x20
    ::EJFAHBINDIN* KODLMNMPGNN; // 0x28
    ::System::Int32 FMPEIHPADPB; // 0x30
    ::System::Int32 JPKEIFONDCP; // 0x34
    ::System::Int32 FPNGBELCBDN; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AIStepperDecisionGroupConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCC1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AIStepperDecisionGroupConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKCOFACBOAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AIStepperDecisionGroupConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKCOFACBOAI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHILMFCAJDA = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_HHILMFCAJDA { static constexpr ::std::uintptr_t rva = 0xCCC1620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HHILMFCAJDA"; using Fn = Fn_HHILMFCAJDA; };
    ::RPG::GameCore::FixPoint HHILMFCAJDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKCOFACBOAI_HHILMFCAJDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKCOFACBOAI_HHILMFCAJDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_HHILMFCAJDA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCCC1960u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKCOFACBOAI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKCOFACBOAI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OOKFNPPHHEK = ::EJFAHBINDIN* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OOKFNPPHHEK { static constexpr ::std::uintptr_t rva = 0xCCC1B20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OOKFNPPHHEK"; using Fn = Fn_OOKFNPPHHEK; };
    ::EJFAHBINDIN* OOKFNPPHHEK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKCOFACBOAI_OOKFNPPHHEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJFAHBINDIN* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKCOFACBOAI_OOKFNPPHHEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EJFAHBINDIN* CallVirtual_OOKFNPPHHEK(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::EJFAHBINDIN*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xCCC1E20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKCOFACBOAI_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKCOFACBOAI_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0xCCC1FD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKCOFACBOAI_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKCOFACBOAI_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCCC2100u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKCOFACBOAI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKCOFACBOAI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCCC15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKCOFACBOAI_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKCOFACBOAI_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJGGJOMGJBF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FJGGJOMGJBF { static constexpr ::std::uintptr_t rva = 0xCCC2240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJGGJOMGJBF"; using Fn = Fn_FJGGJOMGJBF; };
    ::System::Void FJGGJOMGJBF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKCOFACBOAI_FJGGJOMGJBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKCOFACBOAI_FJGGJOMGJBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EINLDHOIFOJ = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EINLDHOIFOJ { static constexpr ::std::uintptr_t rva = 0xCCC1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EINLDHOIFOJ"; using Fn = Fn_EINLDHOIFOJ; };
    ::System::Int32 EINLDHOIFOJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKCOFACBOAI_EINLDHOIFOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKCOFACBOAI_EINLDHOIFOJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xCCC1DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKCOFACBOAI_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKCOFACBOAI_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GMNIKPOBEKO = ::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*);
    struct Hook_GMNIKPOBEKO { static constexpr ::std::uintptr_t rva = 0xCCC22A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GMNIKPOBEKO"; using Fn = Fn_GMNIKPOBEKO; };
    ::RPG::GameCore::TaskState GMNIKPOBEKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKCOFACBOAI_GMNIKPOBEKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKCOFACBOAI_GMNIKPOBEKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskState CallVirtual_GMNIKPOBEKO() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskState>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKCOFACBOAI) == 0x40, "NKCOFACBOAI size mismatch");
static_assert(offsetof(NKCOFACBOAI, CDGNAAEBFAO) == 0x10, "NKCOFACBOAI.CDGNAAEBFAO offset mismatch");
static_assert(offsetof(NKCOFACBOAI, OFKGLJOAMLD) == 0x18, "NKCOFACBOAI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NKCOFACBOAI, DKJDBCFAHFI) == 0x20, "NKCOFACBOAI.DKJDBCFAHFI offset mismatch");
static_assert(offsetof(NKCOFACBOAI, KODLMNMPGNN) == 0x28, "NKCOFACBOAI.KODLMNMPGNN offset mismatch");
static_assert(offsetof(NKCOFACBOAI, FMPEIHPADPB) == 0x30, "NKCOFACBOAI.FMPEIHPADPB offset mismatch");
static_assert(offsetof(NKCOFACBOAI, JPKEIFONDCP) == 0x34, "NKCOFACBOAI.JPKEIFONDCP offset mismatch");
static_assert(offsetof(NKCOFACBOAI, FPNGBELCBDN) == 0x38, "NKCOFACBOAI.FPNGBELCBDN offset mismatch");
UNITYSDK_DIAG_POP
