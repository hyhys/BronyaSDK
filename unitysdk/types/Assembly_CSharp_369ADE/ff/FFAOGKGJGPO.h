#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFAOGKGJGPO_CTOR_OFFSET UNITYSDK_OFFSET(0x17173050)
#define FFAOGKGJGPO_PFMCNHJGDBM_OFFSET UNITYSDK_OFFSET(0x17173060)
#define FFAOGKGJGPO_GET_ISENTERED_OFFSET UNITYSDK_OFFSET(0x171730A0)
#define FFAOGKGJGPO_SET_ISENTERED_OFFSET UNITYSDK_OFFSET(0x171730B0)
#define FFAOGKGJGPO_KKKKNGADDHP_OFFSET UNITYSDK_OFFSET(0x171730C0)
#define FFAOGKGJGPO_FCDNCJCCMFD_OFFSET UNITYSDK_OFFSET(0x17173110)
#define FFAOGKGJGPO_HNPOGLCAHPK_OFFSET UNITYSDK_OFFSET(0x17173160)
#define FFAOGKGJGPO_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x171731C0)
#define FFAOGKGJGPO_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0x17173210)
#define FFAOGKGJGPO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17173250)
#define FFAOGKGJGPO_JINMEMHADCJ_OFFSET UNITYSDK_OFFSET(0x17173290)

namespace offsets {
struct FFAOGKGJGPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69811u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x10u;
    static constexpr ::std::size_t kField_m_IsEntered_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17173050u;
    static constexpr ::std::uintptr_t kRva_PFMCNHJGDBM = 0x17173060u;
    static constexpr int kSlot_PFMCNHJGDBM = 4;
    static constexpr ::std::uintptr_t kRva_get_IsEntered = 0x171730A0u;
    static constexpr ::std::uintptr_t kRva_set_IsEntered = 0x171730B0u;
    static constexpr ::std::uintptr_t kRva_KKKKNGADDHP = 0x171730C0u;
    static constexpr int kSlot_KKKKNGADDHP = 5;
    static constexpr ::std::uintptr_t kRva_FCDNCJCCMFD = 0x17173110u;
    static constexpr int kSlot_FCDNCJCCMFD = 6;
    static constexpr ::std::uintptr_t kRva_HNPOGLCAHPK = 0x17173160u;
    static constexpr int kSlot_HNPOGLCAHPK = 7;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x171731C0u;
    static constexpr int kSlot_KIGBILLGNOH = 8;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0x17173210u;
    static constexpr int kSlot_OPCKNBHNBOA = 9;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17173250u;
    static constexpr int kSlot_PJPFIHFAHGO = 10;
    static constexpr ::std::uintptr_t kRva_JINMEMHADCJ = 0x17173290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFAOGKGJGPO_TypeDefinitionIndex = 69811u;
#pragma pack(push, 1)
class FFAOGKGJGPO : public ::Il2CppObject {
public:
    ::RPG::Client::PlayerModule* EOBLJJBOBIN; // 0x10
    ::System::Boolean m_IsEntered_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PlayerModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17173050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PlayerModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAOGKGJGPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAOGKGJGPO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFMCNHJGDBM = ::RPG::Client::LogicStateType (*)(void*, const ::MethodInfo*);
    struct Hook_PFMCNHJGDBM { static constexpr ::std::uintptr_t rva = 0x17173060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PFMCNHJGDBM"; using Fn = Fn_PFMCNHJGDBM; };
    ::RPG::Client::LogicStateType PFMCNHJGDBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAOGKGJGPO_PFMCNHJGDBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LogicStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAOGKGJGPO_PFMCNHJGDBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LogicStateType CallVirtual_PFMCNHJGDBM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LogicStateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsEntered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEntered { static constexpr ::std::uintptr_t rva = 0x171730A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEntered"; using Fn = Fn_get_IsEntered; };
    ::System::Boolean get_IsEntered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAOGKGJGPO_GET_ISENTERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAOGKGJGPO_GET_ISENTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEntered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEntered { static constexpr ::std::uintptr_t rva = 0x171730B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEntered"; using Fn = Fn_set_IsEntered; };
    ::System::Void set_IsEntered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAOGKGJGPO_SET_ISENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAOGKGJGPO_SET_ISENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKKKNGADDHP = ::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_KKKKNGADDHP { static constexpr ::std::uintptr_t rva = 0x171730C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KKKKNGADDHP"; using Fn = Fn_KKKKNGADDHP; };
    ::System::Boolean KKKKNGADDHP(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAOGKGJGPO_KKKKNGADDHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAOGKGJGPO_KKKKNGADDHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKKNGADDHP(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FCDNCJCCMFD = ::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_FCDNCJCCMFD { static constexpr ::std::uintptr_t rva = 0x17173110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FCDNCJCCMFD"; using Fn = Fn_FCDNCJCCMFD; };
    ::System::Boolean FCDNCJCCMFD(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAOGKGJGPO_FCDNCJCCMFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAOGKGJGPO_FCDNCJCCMFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FCDNCJCCMFD(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_HNPOGLCAHPK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HNPOGLCAHPK { static constexpr ::std::uintptr_t rva = 0x17173160u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HNPOGLCAHPK"; using Fn = Fn_HNPOGLCAHPK; };
    ::System::Int32 HNPOGLCAHPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAOGKGJGPO_HNPOGLCAHPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAOGKGJGPO_HNPOGLCAHPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HNPOGLCAHPK() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x171731C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAOGKGJGPO_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAOGKGJGPO_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0x17173210u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAOGKGJGPO_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAOGKGJGPO_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17173250u; static constexpr int slot = 10; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAOGKGJGPO_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAOGKGJGPO_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JINMEMHADCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JINMEMHADCJ { static constexpr ::std::uintptr_t rva = 0x17173290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JINMEMHADCJ"; using Fn = Fn_JINMEMHADCJ; };
    ::System::Void JINMEMHADCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFAOGKGJGPO_JINMEMHADCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFAOGKGJGPO_JINMEMHADCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFAOGKGJGPO) == 0x20, "FFAOGKGJGPO size mismatch");
static_assert(offsetof(FFAOGKGJGPO, EOBLJJBOBIN) == 0x10, "FFAOGKGJGPO.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(FFAOGKGJGPO, m_IsEntered_k_u_BackingField) == 0x18, "FFAOGKGJGPO.m_IsEntered_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
