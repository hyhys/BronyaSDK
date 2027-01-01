#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OFNHLNAFMJM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF278D0)
#define OFNHLNAFMJM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF27AA0)
#define OFNHLNAFMJM_HHILMFCAJDA_OFFSET UNITYSDK_OFFSET(0xCF27B70)
#define OFNHLNAFMJM_OOKFNPPHHEK_OFFSET UNITYSDK_OFFSET(0xCF27C30)
#define OFNHLNAFMJM_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCF27CE0)
#define OFNHLNAFMJM_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0xCF28030)
#define OFNHLNAFMJM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCF28210)
#define OFNHLNAFMJM_CKOIHHKJPOB_OFFSET UNITYSDK_OFFSET(0xCF27950)
#define OFNHLNAFMJM_NDBEPLFCBCA_OFFSET UNITYSDK_OFFSET(0xCF279C0)
#define OFNHLNAFMJM_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xCF27CC0)
#define OFNHLNAFMJM_GMNIKPOBEKO_OFFSET UNITYSDK_OFFSET(0xCF28430)

namespace offsets {
struct OFNHLNAFMJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56620u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKJDBCFAHFI = 0x10u;
    static constexpr ::std::size_t kField_LGLDJFCHPML = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_PEADODAGAAE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF278D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF27AA0u;
    static constexpr int kSlot_Dispose = 11;
    static constexpr ::std::uintptr_t kRva_HHILMFCAJDA = 0xCF27B70u;
    static constexpr int kSlot_HHILMFCAJDA = 5;
    static constexpr ::std::uintptr_t kRva_OOKFNPPHHEK = 0xCF27C30u;
    static constexpr int kSlot_OOKFNPPHHEK = 7;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xCF27CE0u;
    static constexpr int kSlot_KIGBILLGNOH = 8;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0xCF28030u;
    static constexpr int kSlot_OPCKNBHNBOA = 10;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCF28210u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_CKOIHHKJPOB = 0xCF27950u;
    static constexpr ::std::uintptr_t kRva_NDBEPLFCBCA = 0xCF279C0u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xCF27CC0u;
    static constexpr int kSlot_MLMGEFIOION = 4;
    static constexpr ::std::uintptr_t kRva_GMNIKPOBEKO = 0xCF28430u;
    static constexpr int kSlot_GMNIKPOBEKO = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFNHLNAFMJM_TypeDefinitionIndex = 56620u;
#pragma pack(push, 1)
class OFNHLNAFMJM : public ::Il2CppObject {
public:
    ::JPEPPDMLPLG* DKJDBCFAHFI; // 0x10
    ::GELIALJDFBL* LGLDJFCHPML; // 0x18
    ::RPG::GameCore::AIDecisionConfig* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::FixPoint PEADODAGAAE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AIDecisionConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF278D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AIDecisionConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFNHLNAFMJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AIDecisionConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFNHLNAFMJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF27AA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFNHLNAFMJM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFNHLNAFMJM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HHILMFCAJDA = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_HHILMFCAJDA { static constexpr ::std::uintptr_t rva = 0xCF27B70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HHILMFCAJDA"; using Fn = Fn_HHILMFCAJDA; };
    ::RPG::GameCore::FixPoint HHILMFCAJDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFNHLNAFMJM_HHILMFCAJDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFNHLNAFMJM_HHILMFCAJDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_HHILMFCAJDA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OOKFNPPHHEK = ::EJFAHBINDIN* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OOKFNPPHHEK { static constexpr ::std::uintptr_t rva = 0xCF27C30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OOKFNPPHHEK"; using Fn = Fn_OOKFNPPHHEK; };
    ::EJFAHBINDIN* OOKFNPPHHEK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFNHLNAFMJM_OOKFNPPHHEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJFAHBINDIN* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFNHLNAFMJM_OOKFNPPHHEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EJFAHBINDIN* CallVirtual_OOKFNPPHHEK(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::EJFAHBINDIN*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xCF27CE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFNHLNAFMJM_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFNHLNAFMJM_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0xCF28030u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFNHLNAFMJM_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFNHLNAFMJM_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCF28210u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFNHLNAFMJM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFNHLNAFMJM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CKOIHHKJPOB = ::System::Void (*)(void*, ::RPG::GameCore::AIDecisionConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_CKOIHHKJPOB { static constexpr ::std::uintptr_t rva = 0xCF27950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKOIHHKJPOB"; using Fn = Fn_CKOIHHKJPOB; };
    ::System::Void CKOIHHKJPOB(::RPG::GameCore::AIDecisionConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFNHLNAFMJM_CKOIHHKJPOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AIDecisionConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFNHLNAFMJM_CKOIHHKJPOB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDBEPLFCBCA = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_NDBEPLFCBCA { static constexpr ::std::uintptr_t rva = 0xCF279C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDBEPLFCBCA"; using Fn = Fn_NDBEPLFCBCA; };
    ::System::Void NDBEPLFCBCA(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFNHLNAFMJM_NDBEPLFCBCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFNHLNAFMJM_NDBEPLFCBCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xCF27CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFNHLNAFMJM_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFNHLNAFMJM_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GMNIKPOBEKO = ::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*);
    struct Hook_GMNIKPOBEKO { static constexpr ::std::uintptr_t rva = 0xCF28430u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GMNIKPOBEKO"; using Fn = Fn_GMNIKPOBEKO; };
    ::RPG::GameCore::TaskState GMNIKPOBEKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFNHLNAFMJM_GMNIKPOBEKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFNHLNAFMJM_GMNIKPOBEKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskState CallVirtual_GMNIKPOBEKO() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskState>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFNHLNAFMJM) == 0x30, "OFNHLNAFMJM size mismatch");
static_assert(offsetof(OFNHLNAFMJM, DKJDBCFAHFI) == 0x10, "OFNHLNAFMJM.DKJDBCFAHFI offset mismatch");
static_assert(offsetof(OFNHLNAFMJM, LGLDJFCHPML) == 0x18, "OFNHLNAFMJM.LGLDJFCHPML offset mismatch");
static_assert(offsetof(OFNHLNAFMJM, OFKGLJOAMLD) == 0x20, "OFNHLNAFMJM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(OFNHLNAFMJM, PEADODAGAAE) == 0x28, "OFNHLNAFMJM.PEADODAGAAE offset mismatch");
UNITYSDK_DIAG_POP
