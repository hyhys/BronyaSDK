#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYBUFFINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEC8D5A0)
#define RPG_CLIENT_MONOPOLYBUFFINFO_INIT_OFFSET UNITYSDK_OFFSET(0xEC8C3E0)
#define RPG_CLIENT_MONOPOLYBUFFINFO_UNINIT_OFFSET UNITYSDK_OFFSET(0xEC8C6E0)
#define RPG_CLIENT_MONOPOLYBUFFINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEC8C720)
#define RPG_CLIENT_MONOPOLYBUFFINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xEC8C860)
#define RPG_CLIENT_MONOPOLYBUFFINFO_MODIFY_OFFSET UNITYSDK_OFFSET(0xEC8CE20)
#define RPG_CLIENT_MONOPOLYBUFFINFO_ADDBUFF_OFFSET UNITYSDK_OFFSET(0xEC8CCA0)
#define RPG_CLIENT_MONOPOLYBUFFINFO_REMOVEBUFF_OFFSET UNITYSDK_OFFSET(0xEC8D060)
#define RPG_CLIENT_MONOPOLYBUFFINFO_REFRESHBUFFTURN_OFFSET UNITYSDK_OFFSET(0xEC8D1F0)
#define RPG_CLIENT_MONOPOLYBUFFINFO_GET_BUFFMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xEC8D3C0)
#define RPG_CLIENT_MONOPOLYBUFFINFO_GET_EMPTYPERMANENTBUFF_OFFSET UNITYSDK_OFFSET(0xEC8D520)

namespace RPG::Client {
namespace offsets {
struct MonopolyBuffInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69346u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffList = 0x10u;
    static constexpr ::std::size_t kField_BuffDict = 0x18u;
    static constexpr ::std::size_t kField_ActivatedBuff = 0x20u;
    static constexpr ::std::size_t kField_m_EmptyPermanentBuff = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC8D5A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC8C3E0u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEC8C6E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEC8C720u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEC8C860u;
    static constexpr ::std::uintptr_t kRva_Modify = 0xEC8CE20u;
    static constexpr ::std::uintptr_t kRva_m_AddBuff = 0xEC8CCA0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveBuff = 0xEC8D060u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBuffTurn = 0xEC8D1F0u;
    static constexpr ::std::uintptr_t kRva_get_BuffMultiplier = 0xEC8D3C0u;
    static constexpr ::std::uintptr_t kRva_get_EmptyPermanentBuff = 0xEC8D520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyBuffInfo_TypeDefinitionIndex = 69346u;
#pragma pack(push, 1)
class MonopolyBuffInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MonopolyBuffDataItem*>* BuffList; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MonopolyBuffDataItem*>* BuffDict; // 0x18
    ::Il2CppList<::RPG::Client::MonopolyBuffDataItem*>* ActivatedBuff; // 0x20
    ::RPG::Client::MonopolyBuffDataItem* m_EmptyPermanentBuff; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC8D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBUFFINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBUFFINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC8C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBUFFINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBUFFINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEC8C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBUFFINFO_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBUFFINFO_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEC8C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBUFFINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBUFFINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::INGKNDHECNF*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEC8C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::INGKNDHECNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBUFFINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INGKNDHECNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBUFFINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Modify = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook_Modify { static constexpr ::std::uintptr_t rva = 0xEC8CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Modify"; using Fn = Fn_Modify; };
    ::System::Void Modify(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBUFFINFO_MODIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBUFFINFO_MODIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddBuff = ::System::Void (*)(void*, ::GNNGLBEGIKB*, const ::MethodInfo*);
    struct Hook_m_AddBuff { static constexpr ::std::uintptr_t rva = 0xEC8CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBuff"; using Fn = Fn_m_AddBuff; };
    ::System::Void m_AddBuff(::GNNGLBEGIKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBUFFINFO_ADDBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNNGLBEGIKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBUFFINFO_ADDBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveBuff = ::System::Void (*)(void*, ::GNNGLBEGIKB*, const ::MethodInfo*);
    struct Hook_m_RemoveBuff { static constexpr ::std::uintptr_t rva = 0xEC8D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveBuff"; using Fn = Fn_m_RemoveBuff; };
    ::System::Void m_RemoveBuff(::GNNGLBEGIKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBUFFINFO_REMOVEBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNNGLBEGIKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBUFFINFO_REMOVEBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshBuffTurn = ::System::Void (*)(void*, ::GNNGLBEGIKB*, const ::MethodInfo*);
    struct Hook_m_RefreshBuffTurn { static constexpr ::std::uintptr_t rva = 0xEC8D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBuffTurn"; using Fn = Fn_m_RefreshBuffTurn; };
    ::System::Void m_RefreshBuffTurn(::GNNGLBEGIKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBUFFINFO_REFRESHBUFFTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNNGLBEGIKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBUFFINFO_REFRESHBUFFTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffMultiplier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffMultiplier { static constexpr ::std::uintptr_t rva = 0xEC8D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffMultiplier"; using Fn = Fn_get_BuffMultiplier; };
    ::System::UInt32 get_BuffMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBUFFINFO_GET_BUFFMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBUFFINFO_GET_BUFFMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmptyPermanentBuff = ::RPG::Client::MonopolyBuffDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmptyPermanentBuff { static constexpr ::std::uintptr_t rva = 0xEC8D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmptyPermanentBuff"; using Fn = Fn_get_EmptyPermanentBuff; };
    ::RPG::Client::MonopolyBuffDataItem* get_EmptyPermanentBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYBUFFINFO_GET_EMPTYPERMANENTBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyBuffDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYBUFFINFO_GET_EMPTYPERMANENTBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyBuffInfo) == 0x30, "MonopolyBuffInfo size mismatch");
static_assert(offsetof(MonopolyBuffInfo, BuffList) == 0x10, "MonopolyBuffInfo.BuffList offset mismatch");
static_assert(offsetof(MonopolyBuffInfo, BuffDict) == 0x18, "MonopolyBuffInfo.BuffDict offset mismatch");
static_assert(offsetof(MonopolyBuffInfo, ActivatedBuff) == 0x20, "MonopolyBuffInfo.ActivatedBuff offset mismatch");
static_assert(offsetof(MonopolyBuffInfo, m_EmptyPermanentBuff) == 0x28, "MonopolyBuffInfo.m_EmptyPermanentBuff offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
