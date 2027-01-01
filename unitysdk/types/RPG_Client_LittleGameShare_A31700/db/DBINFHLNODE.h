#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/eg/EGDGOMKKEJI.h"

#define DBINFHLNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5A0160)
#define DBINFHLNODE_GET_CONDITIONRESULT_OFFSET UNITYSDK_OFFSET(0x1E5A0140)
#define DBINFHLNODE_SET_CONDITIONRESULT_OFFSET UNITYSDK_OFFSET(0x1E5A0150)
#define DBINFHLNODE_ACKKLEOAMCH_OFFSET UNITYSDK_OFFSET(0x1E5A03A0)
#define DBINFHLNODE_PCGCDDDBMFE_OFFSET UNITYSDK_OFFSET(0x1E5A0750)
#define DBINFHLNODE_NALNBHGCHFD_OFFSET UNITYSDK_OFFSET(0x1E5A0A40)

namespace offsets {
struct DBINFHLNODE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37813u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConditionResult_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5A0160u;
    static constexpr ::std::uintptr_t kRva_get_ConditionResult = 0x1E5A0140u;
    static constexpr ::std::uintptr_t kRva_set_ConditionResult = 0x1E5A0150u;
    static constexpr ::std::uintptr_t kRva_ACKKLEOAMCH = 0x1E5A03A0u;
    static constexpr int kSlot_ACKKLEOAMCH = 6;
    static constexpr ::std::uintptr_t kRva_PCGCDDDBMFE = 0x1E5A0750u;
    static constexpr int kSlot_PCGCDDDBMFE = 7;
    static constexpr ::std::uintptr_t kRva_NALNBHGCHFD = 0x1E5A0A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBINFHLNODE_TypeDefinitionIndex = 37813u;
#pragma pack(push, 1)
class DBINFHLNODE : public ::EGDGOMKKEJI {
public:
    ::System::Boolean m_ConditionResult_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BPHJOOGJPKD*, ::IJFIHJJPHNA*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5A0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BPHJOOGJPKD* a1, ::IJFIHJJPHNA* a2, ::Il2CppArray<::RPG::GameCore::FixPoint>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBINFHLNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPHJOOGJPKD*, ::IJFIHJJPHNA*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBINFHLNODE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ConditionResult = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionResult { static constexpr ::std::uintptr_t rva = 0x1E5A0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionResult"; using Fn = Fn_get_ConditionResult; };
    ::System::Boolean get_ConditionResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBINFHLNODE_GET_CONDITIONRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBINFHLNODE_GET_CONDITIONRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConditionResult = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ConditionResult { static constexpr ::std::uintptr_t rva = 0x1E5A0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConditionResult"; using Fn = Fn_set_ConditionResult; };
    ::System::Void set_ConditionResult(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBINFHLNODE_SET_CONDITIONRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBINFHLNODE_SET_CONDITIONRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACKKLEOAMCH = ::IJFIHJJPHNA* (*)(void*, ::RPG::GameCore::DiceCombatTarget, const ::MethodInfo*);
    struct Hook_ACKKLEOAMCH { static constexpr ::std::uintptr_t rva = 0x1E5A03A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ACKKLEOAMCH"; using Fn = Fn_ACKKLEOAMCH; };
    ::IJFIHJJPHNA* ACKKLEOAMCH(::RPG::GameCore::DiceCombatTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBINFHLNODE_ACKKLEOAMCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, ::RPG::GameCore::DiceCombatTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBINFHLNODE_ACKKLEOAMCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::IJFIHJJPHNA* CallVirtual_ACKKLEOAMCH(::RPG::GameCore::DiceCombatTarget a1) {
        return ::unitysdk::invoke_virtual<::IJFIHJJPHNA*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PCGCDDDBMFE = ::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, ::RPG::GameCore::DiceCombatTarget, const ::MethodInfo*);
    struct Hook_PCGCDDDBMFE { static constexpr ::std::uintptr_t rva = 0x1E5A0750u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PCGCDDDBMFE"; using Fn = Fn_PCGCDDDBMFE; };
    ::Il2CppList<::IJFIHJJPHNA*>* PCGCDDDBMFE(::RPG::GameCore::DiceCombatTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBINFHLNODE_PCGCDDDBMFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, ::RPG::GameCore::DiceCombatTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBINFHLNODE_PCGCDDDBMFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::IJFIHJJPHNA*>* CallVirtual_PCGCDDDBMFE(::RPG::GameCore::DiceCombatTarget a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::IJFIHJJPHNA*>*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NALNBHGCHFD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NALNBHGCHFD { static constexpr ::std::uintptr_t rva = 0x1E5A0A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NALNBHGCHFD"; using Fn = Fn_NALNBHGCHFD; };
    ::System::Void NALNBHGCHFD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBINFHLNODE_NALNBHGCHFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBINFHLNODE_NALNBHGCHFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBINFHLNODE) == 0x40, "DBINFHLNODE size mismatch");
static_assert(offsetof(DBINFHLNODE, m_ConditionResult_k_u_BackingField) == 0x38, "DBINFHLNODE.m_ConditionResult_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
