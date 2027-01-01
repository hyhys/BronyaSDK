#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define BOEGKAIICMG_CTOR_OFFSET UNITYSDK_OFFSET(0xD13F080)
#define BOEGKAIICMG_START_OFFSET UNITYSDK_OFFSET(0xD13EB10)
#define BOEGKAIICMG_MJNOADLKLGD_OFFSET UNITYSDK_OFFSET(0xD13EC40)
#define BOEGKAIICMG_AGJGFNGGALL_OFFSET UNITYSDK_OFFSET(0xD13ED10)
#define BOEGKAIICMG_MPPBLAAAGKN_OFFSET UNITYSDK_OFFSET(0xD13EDE0)
#define BOEGKAIICMG_NGJJKNEOLGB_OFFSET UNITYSDK_OFFSET(0xD13EFC0)
#define BOEGKAIICMG_STOP_OFFSET UNITYSDK_OFFSET(0xD13F010)
#define BOEGKAIICMG_GET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET UNITYSDK_OFFSET(0xD13F060)
#define BOEGKAIICMG_SET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET UNITYSDK_OFFSET(0xD13F070)

namespace offsets {
struct BOEGKAIICMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64476u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerReturnTrialAvatarInfoProvider_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD13F080u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD13EB10u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_MJNOADLKLGD = 0xD13EC40u;
    static constexpr ::std::uintptr_t kRva_AGJGFNGGALL = 0xD13ED10u;
    static constexpr ::std::uintptr_t kRva_MPPBLAAAGKN = 0xD13EDE0u;
    static constexpr ::std::uintptr_t kRva_NGJJKNEOLGB = 0xD13EFC0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xD13F010u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_get_PlayerReturnTrialAvatarInfoProvider = 0xD13F060u;
    static constexpr ::std::uintptr_t kRva_set_PlayerReturnTrialAvatarInfoProvider = 0xD13F070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOEGKAIICMG_TypeDefinitionIndex = 64476u;
#pragma pack(push, 1)
class BOEGKAIICMG : public ::BHPMNMMGLHI {
public:
    ::MGODMMLBALG* m_PlayerReturnTrialAvatarInfoProvider_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD13F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOEGKAIICMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOEGKAIICMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD13EB10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOEGKAIICMG_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOEGKAIICMG_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MJNOADLKLGD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MJNOADLKLGD { static constexpr ::std::uintptr_t rva = 0xD13EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJNOADLKLGD"; using Fn = Fn_MJNOADLKLGD; };
    ::System::Void MJNOADLKLGD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOEGKAIICMG_MJNOADLKLGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOEGKAIICMG_MJNOADLKLGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGJGFNGGALL = ::System::Void (*)(void*, ::System::UInt16, ::KFFEEDHEOOH*, const ::MethodInfo*);
    struct Hook_AGJGFNGGALL { static constexpr ::std::uintptr_t rva = 0xD13ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGJGFNGGALL"; using Fn = Fn_AGJGFNGGALL; };
    ::System::Void AGJGFNGGALL(::System::UInt16 a1, ::KFFEEDHEOOH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOEGKAIICMG_AGJGFNGGALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::KFFEEDHEOOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOEGKAIICMG_AGJGFNGGALL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MPPBLAAAGKN = ::System::Void (*)(void*, ::System::UInt16, ::EBCEGDPGHLE*, const ::MethodInfo*);
    struct Hook_MPPBLAAAGKN { static constexpr ::std::uintptr_t rva = 0xD13EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPPBLAAAGKN"; using Fn = Fn_MPPBLAAAGKN; };
    ::System::Void MPPBLAAAGKN(::System::UInt16 a1, ::EBCEGDPGHLE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOEGKAIICMG_MPPBLAAAGKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::EBCEGDPGHLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOEGKAIICMG_MPPBLAAAGKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGJJKNEOLGB = ::System::Void (*)(void*, ::System::UInt16, ::CNCFCDJAFOJ*, const ::MethodInfo*);
    struct Hook_NGJJKNEOLGB { static constexpr ::std::uintptr_t rva = 0xD13EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGJJKNEOLGB"; using Fn = Fn_NGJJKNEOLGB; };
    ::System::Void NGJJKNEOLGB(::System::UInt16 a1, ::CNCFCDJAFOJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOEGKAIICMG_NGJJKNEOLGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::CNCFCDJAFOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOEGKAIICMG_NGJJKNEOLGB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xD13F010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOEGKAIICMG_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOEGKAIICMG_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PlayerReturnTrialAvatarInfoProvider = ::MGODMMLBALG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerReturnTrialAvatarInfoProvider { static constexpr ::std::uintptr_t rva = 0xD13F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerReturnTrialAvatarInfoProvider"; using Fn = Fn_get_PlayerReturnTrialAvatarInfoProvider; };
    ::MGODMMLBALG* get_PlayerReturnTrialAvatarInfoProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOEGKAIICMG_GET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MGODMMLBALG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOEGKAIICMG_GET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerReturnTrialAvatarInfoProvider = ::System::Void (*)(void*, ::MGODMMLBALG*, const ::MethodInfo*);
    struct Hook_set_PlayerReturnTrialAvatarInfoProvider { static constexpr ::std::uintptr_t rva = 0xD13F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerReturnTrialAvatarInfoProvider"; using Fn = Fn_set_PlayerReturnTrialAvatarInfoProvider; };
    ::System::Void set_PlayerReturnTrialAvatarInfoProvider(::MGODMMLBALG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOEGKAIICMG_SET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGODMMLBALG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOEGKAIICMG_SET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOEGKAIICMG) == 0x28, "BOEGKAIICMG size mismatch");
static_assert(offsetof(BOEGKAIICMG, m_PlayerReturnTrialAvatarInfoProvider_k_u_BackingField) == 0x20, "BOEGKAIICMG.m_PlayerReturnTrialAvatarInfoProvider_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
