#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFCKFKJFKLO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD75590)
#define CFCKFKJFKLO_GET_CONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xDD754A0)
#define CFCKFKJFKLO_SET_CONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xDD754B0)
#define CFCKFKJFKLO_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0xDD754C0)
#define CFCKFKJFKLO_FENOMPCEFII_OFFSET UNITYSDK_OFFSET(0xDD75500)
#define CFCKFKJFKLO_GET_TARGETVALUE_OFFSET UNITYSDK_OFFSET(0xDD75540)
#define CFCKFKJFKLO_KLNIHAJCMFH_OFFSET UNITYSDK_OFFSET(0xDD75550)
#define CFCKFKJFKLO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD75E90)

namespace offsets {
struct CFCKFKJFKLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84252u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJNMGLJJEOO = 0x10u;
    static constexpr ::std::size_t kField_CCPOGAJHICH = 0x18u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x20u;
    static constexpr ::std::size_t kField_m_ConditionDesc_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TargetValue_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD75590u;
    static constexpr ::std::uintptr_t kRva_get_ConditionDesc = 0xDD754A0u;
    static constexpr ::std::uintptr_t kRva_set_ConditionDesc = 0xDD754B0u;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0xDD754C0u;
    static constexpr ::std::uintptr_t kRva_FENOMPCEFII = 0xDD75500u;
    static constexpr ::std::uintptr_t kRva_get_TargetValue = 0xDD75540u;
    static constexpr ::std::uintptr_t kRva_KLNIHAJCMFH = 0xDD75550u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD75E90u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFCKFKJFKLO_TypeDefinitionIndex = 84252u;
#pragma pack(push, 1)
class CFCKFKJFKLO : public ::Il2CppObject {
public:
    using KJEGLBOHGBD = ::CFCKFKJFKLO__KJEGLBOHGBD;
    using u_u_c = ::CFCKFKJFKLO__u_u_c;
    using u_u_c_u_DisplayClass17_0 = ::CFCKFKJFKLO__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass17_1 = ::CFCKFKJFKLO__u_u_c_u_DisplayClass17_1;
    ::Il2CppObject* EJNMGLJJEOO; // 0x10
    ::Il2CppObject* CCPOGAJHICH; // 0x18
    ::Il2CppObject* INJJGMIGFFD; // 0x20
    ::ALAOCJKOBCN* m_ConditionDesc_k_u_BackingField; // 0x28
    ::System::Int32 m_TargetValue_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JEBPFBNCALB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD75590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JEBPFBNCALB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEBPFBNCALB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConditionDesc = ::ALAOCJKOBCN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionDesc { static constexpr ::std::uintptr_t rva = 0xDD754A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionDesc"; using Fn = Fn_get_ConditionDesc; };
    ::ALAOCJKOBCN* get_ConditionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_GET_CONDITIONDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALAOCJKOBCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_GET_CONDITIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConditionDesc = ::System::Void (*)(void*, ::ALAOCJKOBCN*, const ::MethodInfo*);
    struct Hook_set_ConditionDesc { static constexpr ::std::uintptr_t rva = 0xDD754B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConditionDesc"; using Fn = Fn_set_ConditionDesc; };
    ::System::Void set_ConditionDesc(::ALAOCJKOBCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_SET_CONDITIONDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALAOCJKOBCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_SET_CONDITIONDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDKMIKEMHFO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0xDD754C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::Il2CppObject* LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_LDKMIKEMHFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FENOMPCEFII = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FENOMPCEFII { static constexpr ::std::uintptr_t rva = 0xDD75500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FENOMPCEFII"; using Fn = Fn_FENOMPCEFII; };
    ::Il2CppObject* FENOMPCEFII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_FENOMPCEFII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_FENOMPCEFII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetValue { static constexpr ::std::uintptr_t rva = 0xDD75540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetValue"; using Fn = Fn_get_TargetValue; };
    ::System::Int32 get_TargetValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_GET_TARGETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_GET_TARGETVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLNIHAJCMFH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KLNIHAJCMFH { static constexpr ::std::uintptr_t rva = 0xDD75550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLNIHAJCMFH"; using Fn = Fn_KLNIHAJCMFH; };
    ::Il2CppObject* KLNIHAJCMFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_KLNIHAJCMFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_KLNIHAJCMFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD75E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCKFKJFKLO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCKFKJFKLO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFCKFKJFKLO) == 0x38, "CFCKFKJFKLO size mismatch");
static_assert(offsetof(CFCKFKJFKLO, EJNMGLJJEOO) == 0x10, "CFCKFKJFKLO.EJNMGLJJEOO offset mismatch");
static_assert(offsetof(CFCKFKJFKLO, CCPOGAJHICH) == 0x18, "CFCKFKJFKLO.CCPOGAJHICH offset mismatch");
static_assert(offsetof(CFCKFKJFKLO, INJJGMIGFFD) == 0x20, "CFCKFKJFKLO.INJJGMIGFFD offset mismatch");
static_assert(offsetof(CFCKFKJFKLO, m_ConditionDesc_k_u_BackingField) == 0x28, "CFCKFKJFKLO.m_ConditionDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(CFCKFKJFKLO, m_TargetValue_k_u_BackingField) == 0x30, "CFCKFKJFKLO.m_TargetValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
