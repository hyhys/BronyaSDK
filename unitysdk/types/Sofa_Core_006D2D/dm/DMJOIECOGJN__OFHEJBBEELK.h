#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMJOIECOGJN_OFHEJBBEELK_CTOR_OFFSET UNITYSDK_OFFSET(0x20DFD550)
#define DMJOIECOGJN_OFHEJBBEELK_GET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x20DFE3F0)
#define DMJOIECOGJN_OFHEJBBEELK_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x20DFE400)
#define DMJOIECOGJN_OFHEJBBEELK_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x20DFD9F0)
#define DMJOIECOGJN_OFHEJBBEELK_CJGJCEJFBCD_OFFSET UNITYSDK_OFFSET(0x20DFE410)
#define DMJOIECOGJN_OFHEJBBEELK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DFEB80)

namespace offsets {
struct DMJOIECOGJN__OFHEJBBEELK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46043u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJJFPCPPIJC = 0x10u;
    static constexpr ::std::size_t kField_DNPOJOFIAHM = 0x18u;
    static constexpr ::std::size_t kField_JNGDDKMLMII = 0x20u;
    static constexpr ::std::size_t kField_m_MessageType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_HDAKHNOIENL = 0x30u;
    static constexpr ::std::size_t kField_m_Provider_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_MLFOJFCILOB = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DFD550u;
    static constexpr ::std::uintptr_t kRva_get_MessageType = 0x20DFE3F0u;
    static constexpr int kSlot_get_MessageType = 4;
    static constexpr ::std::uintptr_t kRva_get_Provider = 0x20DFE400u;
    static constexpr int kSlot_get_Provider = 5;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0x20DFD9F0u;
    static constexpr ::std::uintptr_t kRva_CJGJCEJFBCD = 0x20DFE410u;
    static constexpr int kSlot_CJGJCEJFBCD = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20DFEB80u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMJOIECOGJN__OFHEJBBEELK_TypeDefinitionIndex = 46043u;
#pragma pack(push, 1)
class DMJOIECOGJN__OFHEJBBEELK : public ::Il2CppObject {
public:
    ::Il2CppList<::DMJOIECOGJN__PAIDGHGKPAB*>* GJJFPCPPIJC; // 0x10
    ::Il2CppObject* DNPOJOFIAHM; // 0x18
    ::DMJOIECOGJN* JNGDDKMLMII; // 0x20
    ::System::Type* m_MessageType_k_u_BackingField; // 0x28
    ::System::IDisposable* HDAKHNOIENL; // 0x30
    ::DOJBJKJAICM* m_Provider_k_u_BackingField; // 0x38
    ::System::Int32 MLFOJFCILOB; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DMJOIECOGJN*, ::Il2CppObject*, ::LBNDLGFMAGP*, ::DOJBJKJAICM*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DFD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DMJOIECOGJN* a1, ::Il2CppObject* a2, ::LBNDLGFMAGP* a3, ::DOJBJKJAICM* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_OFHEJBBEELK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMJOIECOGJN*, ::Il2CppObject*, ::LBNDLGFMAGP*, ::DOJBJKJAICM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_OFHEJBBEELK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_MessageType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageType { static constexpr ::std::uintptr_t rva = 0x20DFE3F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MessageType"; using Fn = Fn_get_MessageType; };
    ::System::Type* get_MessageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_OFHEJBBEELK_GET_MESSAGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_OFHEJBBEELK_GET_MESSAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_MessageType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Provider = ::DOJBJKJAICM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Provider { static constexpr ::std::uintptr_t rva = 0x20DFE400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Provider"; using Fn = Fn_get_Provider; };
    ::DOJBJKJAICM* get_Provider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_OFHEJBBEELK_GET_PROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DOJBJKJAICM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_OFHEJBBEELK_GET_PROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DOJBJKJAICM* CallVirtual_get_Provider() {
        return ::unitysdk::invoke_virtual<::DOJBJKJAICM*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0x20DFD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::Void BKJGMFOKKKN(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_OFHEJBBEELK_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_OFHEJBBEELK_BKJGMFOKKKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJGJCEJFBCD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CJGJCEJFBCD { static constexpr ::std::uintptr_t rva = 0x20DFE410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CJGJCEJFBCD"; using Fn = Fn_CJGJCEJFBCD; };
    ::System::Void CJGJCEJFBCD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_OFHEJBBEELK_CJGJCEJFBCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_OFHEJBBEELK_CJGJCEJFBCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CJGJCEJFBCD(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20DFEB80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_OFHEJBBEELK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_OFHEJBBEELK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMJOIECOGJN__OFHEJBBEELK) == 0x48, "DMJOIECOGJN__OFHEJBBEELK size mismatch");
static_assert(offsetof(DMJOIECOGJN__OFHEJBBEELK, GJJFPCPPIJC) == 0x10, "DMJOIECOGJN__OFHEJBBEELK.GJJFPCPPIJC offset mismatch");
static_assert(offsetof(DMJOIECOGJN__OFHEJBBEELK, DNPOJOFIAHM) == 0x18, "DMJOIECOGJN__OFHEJBBEELK.DNPOJOFIAHM offset mismatch");
static_assert(offsetof(DMJOIECOGJN__OFHEJBBEELK, JNGDDKMLMII) == 0x20, "DMJOIECOGJN__OFHEJBBEELK.JNGDDKMLMII offset mismatch");
static_assert(offsetof(DMJOIECOGJN__OFHEJBBEELK, m_MessageType_k_u_BackingField) == 0x28, "DMJOIECOGJN__OFHEJBBEELK.m_MessageType_k_u_BackingField offset mismatch");
static_assert(offsetof(DMJOIECOGJN__OFHEJBBEELK, HDAKHNOIENL) == 0x30, "DMJOIECOGJN__OFHEJBBEELK.HDAKHNOIENL offset mismatch");
static_assert(offsetof(DMJOIECOGJN__OFHEJBBEELK, m_Provider_k_u_BackingField) == 0x38, "DMJOIECOGJN__OFHEJBBEELK.m_Provider_k_u_BackingField offset mismatch");
static_assert(offsetof(DMJOIECOGJN__OFHEJBBEELK, MLFOJFCILOB) == 0x40, "DMJOIECOGJN__OFHEJBBEELK.MLFOJFCILOB offset mismatch");
UNITYSDK_DIAG_POP
