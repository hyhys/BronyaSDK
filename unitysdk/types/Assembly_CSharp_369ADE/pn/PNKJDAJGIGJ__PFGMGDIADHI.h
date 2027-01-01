#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNKJDAJGIGJ_PFGMGDIADHI_CTOR_OFFSET UNITYSDK_OFFSET(0xD49C5F0)
#define PNKJDAJGIGJ_PFGMGDIADHI_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD49D230)
#define PNKJDAJGIGJ_PFGMGDIADHI_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD49D240)
#define PNKJDAJGIGJ_PFGMGDIADHI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD49D250)

namespace offsets {
struct PNKJDAJGIGJ__PFGMGDIADHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82888u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGCNLFIMDKL = 0x10u;
    static constexpr ::std::size_t kField_JKLBAAHFJDJ = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_KHOPAIPODLM = 0x28u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_FOMCKBAHCFM = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD49C5F0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xD49D230u;
    static constexpr int kSlot_get_IsFinished = 4;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xD49D240u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD49D250u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNKJDAJGIGJ__PFGMGDIADHI_TypeDefinitionIndex = 82888u;
#pragma pack(push, 1)
class PNKJDAJGIGJ__PFGMGDIADHI : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>* HGCNLFIMDKL; // 0x10
    ::RPG::GameCore::ChimeraDuelLeaveNode* JKLBAAHFJDJ; // 0x18
    ::DLECIKAMKEG* EEFMDEHLLFI; // 0x20
    ::Il2CppList<::UnityEngine::Vector3>* KHOPAIPODLM; // 0x28
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single FOMCKBAHCFM; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelLeaveNode*, ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>*, ::DLECIKAMKEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD49C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraDuelLeaveNode* a1, ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>* a2, ::DLECIKAMKEG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKJDAJGIGJ_PFGMGDIADHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelLeaveNode*, ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>*, ::DLECIKAMKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKJDAJGIGJ_PFGMGDIADHI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xD49D230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKJDAJGIGJ_PFGMGDIADHI_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKJDAJGIGJ_PFGMGDIADHI_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xD49D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKJDAJGIGJ_PFGMGDIADHI_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKJDAJGIGJ_PFGMGDIADHI_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD49D250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKJDAJGIGJ_PFGMGDIADHI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKJDAJGIGJ_PFGMGDIADHI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNKJDAJGIGJ__PFGMGDIADHI) == 0x38, "PNKJDAJGIGJ__PFGMGDIADHI size mismatch");
static_assert(offsetof(PNKJDAJGIGJ__PFGMGDIADHI, HGCNLFIMDKL) == 0x10, "PNKJDAJGIGJ__PFGMGDIADHI.HGCNLFIMDKL offset mismatch");
static_assert(offsetof(PNKJDAJGIGJ__PFGMGDIADHI, JKLBAAHFJDJ) == 0x18, "PNKJDAJGIGJ__PFGMGDIADHI.JKLBAAHFJDJ offset mismatch");
static_assert(offsetof(PNKJDAJGIGJ__PFGMGDIADHI, EEFMDEHLLFI) == 0x20, "PNKJDAJGIGJ__PFGMGDIADHI.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(PNKJDAJGIGJ__PFGMGDIADHI, KHOPAIPODLM) == 0x28, "PNKJDAJGIGJ__PFGMGDIADHI.KHOPAIPODLM offset mismatch");
static_assert(offsetof(PNKJDAJGIGJ__PFGMGDIADHI, m_IsFinished_k_u_BackingField) == 0x30, "PNKJDAJGIGJ__PFGMGDIADHI.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(PNKJDAJGIGJ__PFGMGDIADHI, FOMCKBAHCFM) == 0x34, "PNKJDAJGIGJ__PFGMGDIADHI.FOMCKBAHCFM offset mismatch");
UNITYSDK_DIAG_POP
