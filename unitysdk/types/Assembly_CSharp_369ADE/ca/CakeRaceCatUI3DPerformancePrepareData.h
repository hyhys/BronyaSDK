#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB8CB10)
#define RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_GET_CATVIEW_OFFSET UNITYSDK_OFFSET(0xDB8C9F0)
#define RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_SET_CATVIEW_OFFSET UNITYSDK_OFFSET(0xDB8CA00)
#define RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_GET_TALKBUBBLE_OFFSET UNITYSDK_OFFSET(0xDB8CA10)
#define RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_SET_TALKBUBBLE_OFFSET UNITYSDK_OFFSET(0xDB8CA20)
#define RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_GET_CATANIMDELAY_OFFSET UNITYSDK_OFFSET(0xDB8CA30)
#define RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_SET_CATANIMDELAY_OFFSET UNITYSDK_OFFSET(0xDB8CA40)
#define RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xDB8CA50)
#define RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_SET_RANK_OFFSET UNITYSDK_OFFSET(0xDB8CA60)
#define RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDB8CA70)

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceCatUI3DPerformancePrepareData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80044u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalkBubble_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CatView_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CatAnimDelay_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB8CB10u;
    static constexpr ::std::uintptr_t kRva_get_CatView = 0xDB8C9F0u;
    static constexpr ::std::uintptr_t kRva_set_CatView = 0xDB8CA00u;
    static constexpr ::std::uintptr_t kRva_get_TalkBubble = 0xDB8CA10u;
    static constexpr ::std::uintptr_t kRva_set_TalkBubble = 0xDB8CA20u;
    static constexpr ::std::uintptr_t kRva_get_CatAnimDelay = 0xDB8CA30u;
    static constexpr ::std::uintptr_t kRva_set_CatAnimDelay = 0xDB8CA40u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xDB8CA50u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xDB8CA60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDB8CA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceCatUI3DPerformancePrepareData_TypeDefinitionIndex = 80044u;
#pragma pack(push, 1)
class CakeRaceCatUI3DPerformancePrepareData : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView* m_TalkBubble_k_u_BackingField; // 0x10
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* m_CatView_k_u_BackingField; // 0x18
    ::System::Single m_CatAnimDelay_k_u_BackingField; // 0x20
    ::System::Int32 m_Rank_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB8CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatView = ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatView { static constexpr ::std::uintptr_t rva = 0xDB8C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatView"; using Fn = Fn_get_CatView; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* get_CatView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_GET_CATVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_GET_CATVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CatView = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, const ::MethodInfo*);
    struct Hook_set_CatView { static constexpr ::std::uintptr_t rva = 0xDB8CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CatView"; using Fn = Fn_set_CatView; };
    ::System::Void set_CatView(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_SET_CATVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_SET_CATVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkBubble = ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkBubble { static constexpr ::std::uintptr_t rva = 0xDB8CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkBubble"; using Fn = Fn_get_TalkBubble; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView* get_TalkBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_GET_TALKBUBBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_GET_TALKBUBBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkBubble = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView*, const ::MethodInfo*);
    struct Hook_set_TalkBubble { static constexpr ::std::uintptr_t rva = 0xDB8CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkBubble"; using Fn = Fn_set_TalkBubble; };
    ::System::Void set_TalkBubble(::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_SET_TALKBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_SET_TALKBUBBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CatAnimDelay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatAnimDelay { static constexpr ::std::uintptr_t rva = 0xDB8CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatAnimDelay"; using Fn = Fn_get_CatAnimDelay; };
    ::System::Single get_CatAnimDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_GET_CATANIMDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_GET_CATANIMDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CatAnimDelay = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CatAnimDelay { static constexpr ::std::uintptr_t rva = 0xDB8CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CatAnimDelay"; using Fn = Fn_set_CatAnimDelay; };
    ::System::Void set_CatAnimDelay(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_SET_CATANIMDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_SET_CATANIMDELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xDB8CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::Int32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xDB8CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRace::CakeRaceCatUI3DPerformancePrepareData* (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDB8CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRace::CakeRaceCatUI3DPerformancePrepareData* Create(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* a1, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView* a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceCatUI3DPerformancePrepareData* (*)(::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView*, ::RPG::Client::LittleGame::CakeRace::CakeRaceTalkBubbleMonoView*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACECATUI3DPERFORMANCEPREPAREDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceCatUI3DPerformancePrepareData) == 0x28, "CakeRaceCatUI3DPerformancePrepareData size mismatch");
static_assert(offsetof(CakeRaceCatUI3DPerformancePrepareData, m_TalkBubble_k_u_BackingField) == 0x10, "CakeRaceCatUI3DPerformancePrepareData.m_TalkBubble_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceCatUI3DPerformancePrepareData, m_CatView_k_u_BackingField) == 0x18, "CakeRaceCatUI3DPerformancePrepareData.m_CatView_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceCatUI3DPerformancePrepareData, m_CatAnimDelay_k_u_BackingField) == 0x20, "CakeRaceCatUI3DPerformancePrepareData.m_CatAnimDelay_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceCatUI3DPerformancePrepareData, m_Rank_k_u_BackingField) == 0x24, "CakeRaceCatUI3DPerformancePrepareData.m_Rank_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
