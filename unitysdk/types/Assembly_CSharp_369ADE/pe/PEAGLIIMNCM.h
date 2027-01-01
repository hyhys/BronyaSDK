#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEAGLIIMNCM_CTOR_OFFSET UNITYSDK_OFFSET(0xD178A60)
#define PEAGLIIMNCM_KMFNKDMEJBC_OFFSET UNITYSDK_OFFSET(0xD178A90)
#define PEAGLIIMNCM_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xD178AD0)
#define PEAGLIIMNCM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD178B60)
#define PEAGLIIMNCM_GET_CANBEREMOVED_OFFSET UNITYSDK_OFFSET(0xD178BF0)
#define PEAGLIIMNCM_SET_CANBEREMOVED_OFFSET UNITYSDK_OFFSET(0xD178C00)

namespace offsets {
struct PEAGLIIMNCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83038u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKHPFDBFKHH = 0x10u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x20u;
    static constexpr ::std::size_t kField_m_CanBeRemoved_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD178A60u;
    static constexpr ::std::uintptr_t kRva_KMFNKDMEJBC = 0xD178A90u;
    static constexpr int kSlot_KMFNKDMEJBC = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xD178AD0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD178B60u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_get_CanBeRemoved = 0xD178BF0u;
    static constexpr int kSlot_get_CanBeRemoved = 7;
    static constexpr ::std::uintptr_t kRva_set_CanBeRemoved = 0xD178C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEAGLIIMNCM_TypeDefinitionIndex = 83038u;
#pragma pack(push, 1)
class PEAGLIIMNCM : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* KKHPFDBFKHH; // 0x10
    ::RPG::GameCore::ChimeraWaitSecond* IGHAHBNLIJA; // 0x18
    ::System::Single LLNIGIGFCEA; // 0x20
    ::System::Boolean m_CanBeRemoved_k_u_BackingField; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraWaitSecond*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD178A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraWaitSecond* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEAGLIIMNCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraWaitSecond*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEAGLIIMNCM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMFNKDMEJBC = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_KMFNKDMEJBC { static constexpr ::std::uintptr_t rva = 0xD178A90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KMFNKDMEJBC"; using Fn = Fn_KMFNKDMEJBC; };
    ::RPG::Client::Promises::Promise* KMFNKDMEJBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEAGLIIMNCM_KMFNKDMEJBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEAGLIIMNCM_KMFNKDMEJBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_KMFNKDMEJBC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xD178AD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEAGLIIMNCM_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEAGLIIMNCM_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD178B60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEAGLIIMNCM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEAGLIIMNCM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_CanBeRemoved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanBeRemoved { static constexpr ::std::uintptr_t rva = 0xD178BF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CanBeRemoved"; using Fn = Fn_get_CanBeRemoved; };
    ::System::Boolean get_CanBeRemoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEAGLIIMNCM_GET_CANBEREMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEAGLIIMNCM_GET_CANBEREMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanBeRemoved() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_CanBeRemoved = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanBeRemoved { static constexpr ::std::uintptr_t rva = 0xD178C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanBeRemoved"; using Fn = Fn_set_CanBeRemoved; };
    ::System::Void set_CanBeRemoved(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEAGLIIMNCM_SET_CANBEREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEAGLIIMNCM_SET_CANBEREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEAGLIIMNCM) == 0x28, "PEAGLIIMNCM size mismatch");
static_assert(offsetof(PEAGLIIMNCM, KKHPFDBFKHH) == 0x10, "PEAGLIIMNCM.KKHPFDBFKHH offset mismatch");
static_assert(offsetof(PEAGLIIMNCM, IGHAHBNLIJA) == 0x18, "PEAGLIIMNCM.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(PEAGLIIMNCM, LLNIGIGFCEA) == 0x20, "PEAGLIIMNCM.LLNIGIGFCEA offset mismatch");
static_assert(offsetof(PEAGLIIMNCM, m_CanBeRemoved_k_u_BackingField) == 0x24, "PEAGLIIMNCM.m_CanBeRemoved_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
