#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PNKJDAJGIGJ_DOFLCNDAKDC_CTOR_OFFSET UNITYSDK_OFFSET(0xD49BB50)
#define PNKJDAJGIGJ_DOFLCNDAKDC_BIGPENMGPNP_OFFSET UNITYSDK_OFFSET(0xD49C840)
#define PNKJDAJGIGJ_DOFLCNDAKDC_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD49CB60)
#define PNKJDAJGIGJ_DOFLCNDAKDC_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD49CB70)
#define PNKJDAJGIGJ_DOFLCNDAKDC_LDABNPIKOIO_OFFSET UNITYSDK_OFFSET(0xD49CB80)
#define PNKJDAJGIGJ_DOFLCNDAKDC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD49CC00)

namespace offsets {
struct PNKJDAJGIGJ__DOFLCNDAKDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82887u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHOPAIPODLM = 0x10u;
    static constexpr ::std::size_t kField_JKLBAAHFJDJ = 0x18u;
    static constexpr ::std::size_t kField_AICOBMHCHNE = 0x20u;
    static constexpr ::std::size_t kField_FEKKPJMOLDJ = 0x28u;
    static constexpr ::std::size_t kField_HGCNLFIMDKL = 0x30u;
    static constexpr ::std::size_t kField_FOMCKBAHCFM = 0x38u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD49BB50u;
    static constexpr ::std::uintptr_t kRva_BIGPENMGPNP = 0xD49C840u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xD49CB60u;
    static constexpr int kSlot_get_IsFinished = 4;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xD49CB70u;
    static constexpr ::std::uintptr_t kRva_LDABNPIKOIO = 0xD49CB80u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD49CC00u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNKJDAJGIGJ__DOFLCNDAKDC_TypeDefinitionIndex = 82887u;
#pragma pack(push, 1)
class PNKJDAJGIGJ__DOFLCNDAKDC : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector3>* KHOPAIPODLM; // 0x10
    ::RPG::GameCore::ChimeraDuelLeaveNode* JKLBAAHFJDJ; // 0x18
    ::Il2CppList<::UnityEngine::Quaternion>* AICOBMHCHNE; // 0x20
    ::Il2CppList<::UnityEngine::Vector3>* FEKKPJMOLDJ; // 0x28
    ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>* HGCNLFIMDKL; // 0x30
    ::System::Single FOMCKBAHCFM; // 0x38
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelLeaveNode*, ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD49BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraDuelLeaveNode* a1, ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKJDAJGIGJ_DOFLCNDAKDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelLeaveNode*, ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKJDAJGIGJ_DOFLCNDAKDC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BIGPENMGPNP = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, const ::MethodInfo*);
    struct Hook_BIGPENMGPNP { static constexpr ::std::uintptr_t rva = 0xD49C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIGPENMGPNP"; using Fn = Fn_BIGPENMGPNP; };
    ::UnityEngine::Vector3 BIGPENMGPNP(::RPG::Client::Prop::DuelChimeraProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKJDAJGIGJ_DOFLCNDAKDC_BIGPENMGPNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKJDAJGIGJ_DOFLCNDAKDC_BIGPENMGPNP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xD49CB60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKJDAJGIGJ_DOFLCNDAKDC_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKJDAJGIGJ_DOFLCNDAKDC_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xD49CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKJDAJGIGJ_DOFLCNDAKDC_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKJDAJGIGJ_DOFLCNDAKDC_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDABNPIKOIO = ::System::Single (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, const ::MethodInfo*);
    struct Hook_LDABNPIKOIO { static constexpr ::std::uintptr_t rva = 0xD49CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDABNPIKOIO"; using Fn = Fn_LDABNPIKOIO; };
    ::System::Single LDABNPIKOIO(::RPG::Client::Prop::DuelChimeraProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKJDAJGIGJ_DOFLCNDAKDC_LDABNPIKOIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKJDAJGIGJ_DOFLCNDAKDC_LDABNPIKOIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD49CC00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKJDAJGIGJ_DOFLCNDAKDC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKJDAJGIGJ_DOFLCNDAKDC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNKJDAJGIGJ__DOFLCNDAKDC) == 0x40, "PNKJDAJGIGJ__DOFLCNDAKDC size mismatch");
static_assert(offsetof(PNKJDAJGIGJ__DOFLCNDAKDC, KHOPAIPODLM) == 0x10, "PNKJDAJGIGJ__DOFLCNDAKDC.KHOPAIPODLM offset mismatch");
static_assert(offsetof(PNKJDAJGIGJ__DOFLCNDAKDC, JKLBAAHFJDJ) == 0x18, "PNKJDAJGIGJ__DOFLCNDAKDC.JKLBAAHFJDJ offset mismatch");
static_assert(offsetof(PNKJDAJGIGJ__DOFLCNDAKDC, AICOBMHCHNE) == 0x20, "PNKJDAJGIGJ__DOFLCNDAKDC.AICOBMHCHNE offset mismatch");
static_assert(offsetof(PNKJDAJGIGJ__DOFLCNDAKDC, FEKKPJMOLDJ) == 0x28, "PNKJDAJGIGJ__DOFLCNDAKDC.FEKKPJMOLDJ offset mismatch");
static_assert(offsetof(PNKJDAJGIGJ__DOFLCNDAKDC, HGCNLFIMDKL) == 0x30, "PNKJDAJGIGJ__DOFLCNDAKDC.HGCNLFIMDKL offset mismatch");
static_assert(offsetof(PNKJDAJGIGJ__DOFLCNDAKDC, FOMCKBAHCFM) == 0x38, "PNKJDAJGIGJ__DOFLCNDAKDC.FOMCKBAHCFM offset mismatch");
static_assert(offsetof(PNKJDAJGIGJ__DOFLCNDAKDC, m_IsFinished_k_u_BackingField) == 0x3C, "PNKJDAJGIGJ__DOFLCNDAKDC.m_IsFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
