#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JIPBOGKHKBE.h"

#define BCNLMOHFCGH_CTOR_OFFSET UNITYSDK_OFFSET(0xBB19910)
#define BCNLMOHFCGH_GET_COMMAND_OFFSET UNITYSDK_OFFSET(0xBB198A0)
#define BCNLMOHFCGH_SET_COMMAND_OFFSET UNITYSDK_OFFSET(0xBB198B0)
#define BCNLMOHFCGH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBB198C0)
#define BCNLMOHFCGH_HLOGMBDGPCC_OFFSET UNITYSDK_OFFSET(0xBB19920)
#define BCNLMOHFCGH_ONEXECUTE_B_6_0_OFFSET UNITYSDK_OFFSET(0xBB19B40)

namespace offsets {
struct BCNLMOHFCGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82417u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Command_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB19910u;
    static constexpr ::std::uintptr_t kRva_get_Command = 0xBB198A0u;
    static constexpr ::std::uintptr_t kRva_set_Command = 0xBB198B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBB198C0u;
    static constexpr ::std::uintptr_t kRva_HLOGMBDGPCC = 0xBB19920u;
    static constexpr int kSlot_HLOGMBDGPCC = 4;
    static constexpr ::std::uintptr_t kRva_u_u_OnExecute_b_u_6_0 = 0xBB19B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCNLMOHFCGH_TypeDefinitionIndex = 82417u;
#pragma pack(push, 1)
class BCNLMOHFCGH : public ::JIPBOGKHKBE {
public:
    ::IFEABBJBIGK* m_Command_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB19910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::CakeRace::CakeRacePerformanceDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNLMOHFCGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNLMOHFCGH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Command = ::IFEABBJBIGK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Command { static constexpr ::std::uintptr_t rva = 0xBB198A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Command"; using Fn = Fn_get_Command; };
    ::IFEABBJBIGK* get_Command(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNLMOHFCGH_GET_COMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNLMOHFCGH_GET_COMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Command = ::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_set_Command { static constexpr ::std::uintptr_t rva = 0xBB198B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Command"; using Fn = Fn_set_Command; };
    ::System::Void set_Command(::IFEABBJBIGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNLMOHFCGH_SET_COMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNLMOHFCGH_SET_COMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BCNLMOHFCGH* (*)(::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBB198C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BCNLMOHFCGH* BPLPBPMEODA(::RPG::Client::CakeRace::CakeRacePerformanceDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNLMOHFCGH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCNLMOHFCGH* (*)(::RPG::Client::CakeRace::CakeRacePerformanceDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNLMOHFCGH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLOGMBDGPCC = ::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*);
    struct Hook_HLOGMBDGPCC { static constexpr ::std::uintptr_t rva = 0xBB19920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HLOGMBDGPCC"; using Fn = Fn_HLOGMBDGPCC; };
    ::System::Void HLOGMBDGPCC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNLMOHFCGH_HLOGMBDGPCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNLMOHFCGH_HLOGMBDGPCC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HLOGMBDGPCC(::JBACCAGFHON* a1, ::DBEILICHGCG* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_u_u_OnExecute_b_u_6_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_OnExecute_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xBB19B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnExecute>b__6_0"; using Fn = Fn_u_u_OnExecute_b_u_6_0; };
    ::System::Void u_u_OnExecute_b_u_6_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCNLMOHFCGH_ONEXECUTE_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCNLMOHFCGH_ONEXECUTE_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCNLMOHFCGH) == 0x20, "BCNLMOHFCGH size mismatch");
static_assert(offsetof(BCNLMOHFCGH, m_Command_k_u_BackingField) == 0x18, "BCNLMOHFCGH.m_Command_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
