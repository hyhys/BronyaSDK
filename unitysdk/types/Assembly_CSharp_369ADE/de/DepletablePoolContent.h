#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA8420)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GETPRIZE_OFFSET UNITYSDK_OFFSET(0xDEA6840)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_TRYGETPRIZE_OFFSET UNITYSDK_OFFSET(0xDEA6960)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GETREMAINPRIZERATE_OFFSET UNITYSDK_OFFSET(0xDEA8760)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GETREMAINPRIZEDISPLAYRATEUNITS_OFFSET UNITYSDK_OFFSET(0xDEA87C0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GETREMAINPRIZEDISPLAYRATETEXT_OFFSET UNITYSDK_OFFSET(0xDEA8880)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_APPLYNEXTDRAWDISPLAYRATES_OFFSET UNITYSDK_OFFSET(0xDEA7230)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_APPLYTAKENCONTENTIDS_OFFSET UNITYSDK_OFFSET(0xDEA6B20)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_APPLYDRAWRESULT_OFFSET UNITYSDK_OFFSET(0xDEA7FE0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GET_PRIZES_OFFSET UNITYSDK_OFFSET(0xDEA89E0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GET_GRANDPRIZE_OFFSET UNITYSDK_OFFSET(0xDEA89F0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_SET_GRANDPRIZE_OFFSET UNITYSDK_OFFSET(0xDEA8A00)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GET_TAKENCOUNT_OFFSET UNITYSDK_OFFSET(0xDEA81F0)

namespace RPG::Client::DepletablePool {
namespace offsets {
struct DepletablePoolContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78218u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrizeByContentId = 0x10u;
    static constexpr ::std::size_t kField_m_Prizes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DisplayRateByContentId = 0x20u;
    static constexpr ::std::size_t kField_m_GrandPrize_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA8420u;
    static constexpr ::std::uintptr_t kRva_GetPrize = 0xDEA6840u;
    static constexpr ::std::uintptr_t kRva_TryGetPrize = 0xDEA6960u;
    static constexpr ::std::uintptr_t kRva_GetRemainPrizeRate = 0xDEA8760u;
    static constexpr ::std::uintptr_t kRva_GetRemainPrizeDisplayRateUnits = 0xDEA87C0u;
    static constexpr ::std::uintptr_t kRva_GetRemainPrizeDisplayRateText = 0xDEA8880u;
    static constexpr ::std::uintptr_t kRva_ApplyNextDrawDisplayRates = 0xDEA7230u;
    static constexpr ::std::uintptr_t kRva_ApplyTakenContentIds = 0xDEA6B20u;
    static constexpr ::std::uintptr_t kRva_ApplyDrawResult = 0xDEA7FE0u;
    static constexpr ::std::uintptr_t kRva_get_Prizes = 0xDEA89E0u;
    static constexpr ::std::uintptr_t kRva_get_GrandPrize = 0xDEA89F0u;
    static constexpr ::std::uintptr_t kRva_set_GrandPrize = 0xDEA8A00u;
    static constexpr ::std::uintptr_t kRva_get_TakenCount = 0xDEA81F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DepletablePoolContent_TypeDefinitionIndex = 78218u;
#pragma pack(push, 1)
class DepletablePoolContent : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DepletablePool::DepletablePoolContent__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::DepletablePool::DepletablePoolPrize*>* m_PrizeByContentId; // 0x10
    ::Il2CppList<::RPG::Client::DepletablePool::DepletablePoolPrize*>* m_Prizes_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_DisplayRateByContentId; // 0x20
    ::RPG::Client::DepletablePool::DepletablePoolPrize* m_GrandPrize_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPrize = ::RPG::Client::DepletablePool::DepletablePoolPrize* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPrize { static constexpr ::std::uintptr_t rva = 0xDEA6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrize"; using Fn = Fn_GetPrize; };
    ::RPG::Client::DepletablePool::DepletablePoolPrize* GetPrize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GETPRIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DepletablePool::DepletablePoolPrize* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GETPRIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetPrize = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::DepletablePool::DepletablePoolPrize**, const ::MethodInfo*);
    struct Hook_TryGetPrize { static constexpr ::std::uintptr_t rva = 0xDEA6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPrize"; using Fn = Fn_TryGetPrize; };
    ::System::Boolean TryGetPrize(::System::UInt32 a1, ::RPG::Client::DepletablePool::DepletablePoolPrize** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_TRYGETPRIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::DepletablePool::DepletablePoolPrize**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_TRYGETPRIZE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRemainPrizeRate = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRemainPrizeRate { static constexpr ::std::uintptr_t rva = 0xDEA8760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemainPrizeRate"; using Fn = Fn_GetRemainPrizeRate; };
    ::System::Single GetRemainPrizeRate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GETREMAINPRIZERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GETREMAINPRIZERATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRemainPrizeDisplayRateUnits = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRemainPrizeDisplayRateUnits { static constexpr ::std::uintptr_t rva = 0xDEA87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemainPrizeDisplayRateUnits"; using Fn = Fn_GetRemainPrizeDisplayRateUnits; };
    ::System::Int32 GetRemainPrizeDisplayRateUnits(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GETREMAINPRIZEDISPLAYRATEUNITS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GETREMAINPRIZEDISPLAYRATEUNITS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRemainPrizeDisplayRateText = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRemainPrizeDisplayRateText { static constexpr ::std::uintptr_t rva = 0xDEA8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemainPrizeDisplayRateText"; using Fn = Fn_GetRemainPrizeDisplayRateText; };
    ::System::String* GetRemainPrizeDisplayRateText(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GETREMAINPRIZEDISPLAYRATETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GETREMAINPRIZEDISPLAYRATETEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyNextDrawDisplayRates = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ApplyNextDrawDisplayRates { static constexpr ::std::uintptr_t rva = 0xDEA7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyNextDrawDisplayRates"; using Fn = Fn_ApplyNextDrawDisplayRates; };
    ::System::Void ApplyNextDrawDisplayRates(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_APPLYNEXTDRAWDISPLAYRATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_APPLYNEXTDRAWDISPLAYRATES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyTakenContentIds = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ApplyTakenContentIds { static constexpr ::std::uintptr_t rva = 0xDEA6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyTakenContentIds"; using Fn = Fn_ApplyTakenContentIds; };
    ::System::Boolean ApplyTakenContentIds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_APPLYTAKENCONTENTIDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_APPLYTAKENCONTENTIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyDrawResult = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ApplyDrawResult { static constexpr ::std::uintptr_t rva = 0xDEA7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyDrawResult"; using Fn = Fn_ApplyDrawResult; };
    ::System::Boolean ApplyDrawResult(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_APPLYDRAWRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_APPLYDRAWRESULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Prizes = ::Il2CppList<::RPG::Client::DepletablePool::DepletablePoolPrize*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prizes { static constexpr ::std::uintptr_t rva = 0xDEA89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Prizes"; using Fn = Fn_get_Prizes; };
    ::Il2CppList<::RPG::Client::DepletablePool::DepletablePoolPrize*>* get_Prizes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GET_PRIZES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DepletablePool::DepletablePoolPrize*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GET_PRIZES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GrandPrize = ::RPG::Client::DepletablePool::DepletablePoolPrize* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GrandPrize { static constexpr ::std::uintptr_t rva = 0xDEA89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GrandPrize"; using Fn = Fn_get_GrandPrize; };
    ::RPG::Client::DepletablePool::DepletablePoolPrize* get_GrandPrize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GET_GRANDPRIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DepletablePool::DepletablePoolPrize* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GET_GRANDPRIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GrandPrize = ::System::Void (*)(void*, ::RPG::Client::DepletablePool::DepletablePoolPrize*, const ::MethodInfo*);
    struct Hook_set_GrandPrize { static constexpr ::std::uintptr_t rva = 0xDEA8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GrandPrize"; using Fn = Fn_set_GrandPrize; };
    ::System::Void set_GrandPrize(::RPG::Client::DepletablePool::DepletablePoolPrize* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_SET_GRANDPRIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DepletablePool::DepletablePoolPrize*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_SET_GRANDPRIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TakenCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TakenCount { static constexpr ::std::uintptr_t rva = 0xDEA81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TakenCount"; using Fn = Fn_get_TakenCount; };
    ::System::Int32 get_TakenCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GET_TAKENCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLCONTENT_GET_TAKENCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DepletablePoolContent) == 0x30, "DepletablePoolContent size mismatch");
static_assert(offsetof(DepletablePoolContent, m_PrizeByContentId) == 0x10, "DepletablePoolContent.m_PrizeByContentId offset mismatch");
static_assert(offsetof(DepletablePoolContent, m_Prizes_k_u_BackingField) == 0x18, "DepletablePoolContent.m_Prizes_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePoolContent, m_DisplayRateByContentId) == 0x20, "DepletablePoolContent.m_DisplayRateByContentId offset mismatch");
static_assert(offsetof(DepletablePoolContent, m_GrandPrize_k_u_BackingField) == 0x28, "DepletablePoolContent.m_GrandPrize_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DepletablePool
