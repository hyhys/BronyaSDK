#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INKNLLODDHF_CTOR_OFFSET UNITYSDK_OFFSET(0xBEAF130)
#define INKNLLODDHF_GET_MODEL_OFFSET UNITYSDK_OFFSET(0xBEAEF70)
#define INKNLLODDHF_GET_CONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xBEAEF80)
#define INKNLLODDHF_SET_CONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xBEAEF90)
#define INKNLLODDHF_GET_REWARDCOINCOUNT_OFFSET UNITYSDK_OFFSET(0xBEAEFA0)
#define INKNLLODDHF_SET_REWARDCOINCOUNT_OFFSET UNITYSDK_OFFSET(0xBEAEFB0)
#define INKNLLODDHF_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0xBEAEFC0)
#define INKNLLODDHF_MKBLEILBPHI_OFFSET UNITYSDK_OFFSET(0xBEAF000)
#define INKNLLODDHF_ADD_ONISFINISHEDCHANGED_OFFSET UNITYSDK_OFFSET(0xBEAF070)
#define INKNLLODDHF_REMOVE_ONISFINISHEDCHANGED_OFFSET UNITYSDK_OFFSET(0xBEAF0D0)
#define INKNLLODDHF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBEAF210)
#define INKNLLODDHF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEAF370)
#define INKNLLODDHF_PCPJBFMLKEP_OFFSET UNITYSDK_OFFSET(0xBEAF480)
#define INKNLLODDHF_LEEEAMMHPFM_OFFSET UNITYSDK_OFFSET(0xBEAF260)

namespace offsets {
struct INKNLLODDHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84260u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnIsFinishedChanged = 0x10u;
    static constexpr ::std::size_t kField_m_ConditionDesc_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Model_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x28u;
    static constexpr ::std::size_t kField_m_RewardCoinCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEAF130u;
    static constexpr ::std::uintptr_t kRva_get_Model = 0xBEAEF70u;
    static constexpr ::std::uintptr_t kRva_get_ConditionDesc = 0xBEAEF80u;
    static constexpr ::std::uintptr_t kRva_set_ConditionDesc = 0xBEAEF90u;
    static constexpr ::std::uintptr_t kRva_get_RewardCoinCount = 0xBEAEFA0u;
    static constexpr ::std::uintptr_t kRva_set_RewardCoinCount = 0xBEAEFB0u;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0xBEAEFC0u;
    static constexpr ::std::uintptr_t kRva_MKBLEILBPHI = 0xBEAF000u;
    static constexpr ::std::uintptr_t kRva_add_OnIsFinishedChanged = 0xBEAF070u;
    static constexpr ::std::uintptr_t kRva_remove_OnIsFinishedChanged = 0xBEAF0D0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBEAF210u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBEAF370u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PCPJBFMLKEP = 0xBEAF480u;
    static constexpr ::std::uintptr_t kRva_LEEEAMMHPFM = 0xBEAF260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INKNLLODDHF_TypeDefinitionIndex = 84260u;
#pragma pack(push, 1)
class INKNLLODDHF : public ::Il2CppObject {
public:
    using ALOOGNCAMKM = ::INKNLLODDHF__ALOOGNCAMKM;
    ::System::Action* OnIsFinishedChanged; // 0x10
    ::ALAOCJKOBCN* m_ConditionDesc_k_u_BackingField; // 0x18
    ::POIONNNNCMJ* m_Model_k_u_BackingField; // 0x20
    ::System::Boolean INJJGMIGFFD; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 m_RewardCoinCount_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::POIONNNNCMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEAF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::POIONNNNCMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POIONNNNCMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Model = ::POIONNNNCMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Model { static constexpr ::std::uintptr_t rva = 0xBEAEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Model"; using Fn = Fn_get_Model; };
    ::POIONNNNCMJ* get_Model(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_GET_MODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POIONNNNCMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_GET_MODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionDesc = ::ALAOCJKOBCN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionDesc { static constexpr ::std::uintptr_t rva = 0xBEAEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionDesc"; using Fn = Fn_get_ConditionDesc; };
    ::ALAOCJKOBCN* get_ConditionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_GET_CONDITIONDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALAOCJKOBCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_GET_CONDITIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConditionDesc = ::System::Void (*)(void*, ::ALAOCJKOBCN*, const ::MethodInfo*);
    struct Hook_set_ConditionDesc { static constexpr ::std::uintptr_t rva = 0xBEAEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConditionDesc"; using Fn = Fn_set_ConditionDesc; };
    ::System::Void set_ConditionDesc(::ALAOCJKOBCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_SET_CONDITIONDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALAOCJKOBCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_SET_CONDITIONDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardCoinCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardCoinCount { static constexpr ::std::uintptr_t rva = 0xBEAEFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardCoinCount"; using Fn = Fn_get_RewardCoinCount; };
    ::System::Int32 get_RewardCoinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_GET_REWARDCOINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_GET_REWARDCOINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardCoinCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RewardCoinCount { static constexpr ::std::uintptr_t rva = 0xBEAEFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardCoinCount"; using Fn = Fn_set_RewardCoinCount; };
    ::System::Void set_RewardCoinCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_SET_REWARDCOINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_SET_REWARDCOINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDKMIKEMHFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0xBEAEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::System::Boolean LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_LDKMIKEMHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKBLEILBPHI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MKBLEILBPHI { static constexpr ::std::uintptr_t rva = 0xBEAF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKBLEILBPHI"; using Fn = Fn_MKBLEILBPHI; };
    ::System::Void MKBLEILBPHI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_MKBLEILBPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_MKBLEILBPHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnIsFinishedChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnIsFinishedChanged { static constexpr ::std::uintptr_t rva = 0xBEAF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnIsFinishedChanged"; using Fn = Fn_add_OnIsFinishedChanged; };
    ::System::Void add_OnIsFinishedChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_ADD_ONISFINISHEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_ADD_ONISFINISHEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnIsFinishedChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnIsFinishedChanged { static constexpr ::std::uintptr_t rva = 0xBEAF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnIsFinishedChanged"; using Fn = Fn_remove_OnIsFinishedChanged; };
    ::System::Void remove_OnIsFinishedChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_REMOVE_ONISFINISHEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_REMOVE_ONISFINISHEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBEAF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBEAF370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PCPJBFMLKEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCPJBFMLKEP { static constexpr ::std::uintptr_t rva = 0xBEAF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCPJBFMLKEP"; using Fn = Fn_PCPJBFMLKEP; };
    ::System::Void PCPJBFMLKEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_PCPJBFMLKEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_PCPJBFMLKEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEEEAMMHPFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEEEAMMHPFM { static constexpr ::std::uintptr_t rva = 0xBEAF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEEAMMHPFM"; using Fn = Fn_LEEEAMMHPFM; };
    ::System::Void LEEEAMMHPFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INKNLLODDHF_LEEEAMMHPFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INKNLLODDHF_LEEEAMMHPFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INKNLLODDHF) == 0x30, "INKNLLODDHF size mismatch");
static_assert(offsetof(INKNLLODDHF, OnIsFinishedChanged) == 0x10, "INKNLLODDHF.OnIsFinishedChanged offset mismatch");
static_assert(offsetof(INKNLLODDHF, m_ConditionDesc_k_u_BackingField) == 0x18, "INKNLLODDHF.m_ConditionDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(INKNLLODDHF, m_Model_k_u_BackingField) == 0x20, "INKNLLODDHF.m_Model_k_u_BackingField offset mismatch");
static_assert(offsetof(INKNLLODDHF, INJJGMIGFFD) == 0x28, "INKNLLODDHF.INJJGMIGFFD offset mismatch");
static_assert(offsetof(INKNLLODDHF, m_RewardCoinCount_k_u_BackingField) == 0x2C, "INKNLLODDHF.m_RewardCoinCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
