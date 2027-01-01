#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xF36B240)
#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_CREATE_OFFSET UNITYSDK_OFFSET(0xF36B1B0)
#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SYNC_OFFSET UNITYSDK_OFFSET(0xF36B250)
#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_CLONE_OFFSET UNITYSDK_OFFSET(0xF36B2D0)
#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF36B340)
#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xF36B380)
#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xF36B390)
#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_EXTRASCORE_OFFSET UNITYSDK_OFFSET(0xF36B3A0)
#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SET_EXTRASCORE_OFFSET UNITYSDK_OFFSET(0xF36B3B0)
#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_LAYER_OFFSET UNITYSDK_OFFSET(0xF36B3C0)
#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SET_LAYER_OFFSET UNITYSDK_OFFSET(0xF36B3D0)
#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_LEFTROUNDCNT_OFFSET UNITYSDK_OFFSET(0xF36B3E0)
#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SET_LEFTROUNDCNT_OFFSET UNITYSDK_OFFSET(0xF36B3F0)
#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_BASESCORE_OFFSET UNITYSDK_OFFSET(0xF36B400)
#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_ISNEWSCORERECORD_OFFSET UNITYSDK_OFFSET(0xF36B450)
#define RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SET_ISNEWSCORERECORD_OFFSET UNITYSDK_OFFSET(0xF36B460)

namespace RPG::Client {
namespace offsets {
struct RogueEndlessBattleResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70589u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Layer_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_IsNewScoreRecord_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExtraScore_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_LeftRoundCnt_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF36B240u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF36B1B0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF36B250u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF36B2D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF36B340u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xF36B380u;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xF36B390u;
    static constexpr ::std::uintptr_t kRva_get_ExtraScore = 0xF36B3A0u;
    static constexpr ::std::uintptr_t kRva_set_ExtraScore = 0xF36B3B0u;
    static constexpr ::std::uintptr_t kRva_get_Layer = 0xF36B3C0u;
    static constexpr ::std::uintptr_t kRva_set_Layer = 0xF36B3D0u;
    static constexpr ::std::uintptr_t kRva_get_LeftRoundCnt = 0xF36B3E0u;
    static constexpr ::std::uintptr_t kRva_set_LeftRoundCnt = 0xF36B3F0u;
    static constexpr ::std::uintptr_t kRva_get_BaseScore = 0xF36B400u;
    static constexpr ::std::uintptr_t kRva_get_IsNewScoreRecord = 0xF36B450u;
    static constexpr ::std::uintptr_t kRva_set_IsNewScoreRecord = 0xF36B460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueEndlessBattleResult_TypeDefinitionIndex = 70589u;
#pragma pack(push, 1)
class RogueEndlessBattleResult : public ::Il2CppObject {
public:
    ::System::UInt32 m_Layer_k_u_BackingField; // 0x10
    ::System::UInt32 m_Score_k_u_BackingField; // 0x14
    ::System::Boolean m_IsNewScoreRecord_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_ExtraScore_k_u_BackingField; // 0x1C
    ::System::UInt32 m_LeftRoundCnt_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF36B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueEndlessBattleResult* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF36B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueEndlessBattleResult* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueEndlessBattleResult* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::AJNOEKPLPCL*, ::RPG::Client::RogueEndlessBattleResult*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF36B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::AJNOEKPLPCL* a1, ::RPG::Client::RogueEndlessBattleResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJNOEKPLPCL*, ::RPG::Client::RogueEndlessBattleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::System::Void (*)(void*, ::RPG::Client::RogueEndlessBattleResult*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF36B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Void Clone(::RPG::Client::RogueEndlessBattleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_CLONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueEndlessBattleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_CLONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF36B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xF36B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xF36B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraScore { static constexpr ::std::uintptr_t rva = 0xF36B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraScore"; using Fn = Fn_get_ExtraScore; };
    ::System::UInt32 get_ExtraScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_EXTRASCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_EXTRASCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExtraScore { static constexpr ::std::uintptr_t rva = 0xF36B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraScore"; using Fn = Fn_set_ExtraScore; };
    ::System::Void set_ExtraScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SET_EXTRASCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SET_EXTRASCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Layer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Layer { static constexpr ::std::uintptr_t rva = 0xF36B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Layer"; using Fn = Fn_get_Layer; };
    ::System::UInt32 get_Layer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_LAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_LAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Layer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Layer { static constexpr ::std::uintptr_t rva = 0xF36B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Layer"; using Fn = Fn_set_Layer; };
    ::System::Void set_Layer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SET_LAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SET_LAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftRoundCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftRoundCnt { static constexpr ::std::uintptr_t rva = 0xF36B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftRoundCnt"; using Fn = Fn_get_LeftRoundCnt; };
    ::System::UInt32 get_LeftRoundCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_LEFTROUNDCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_LEFTROUNDCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftRoundCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LeftRoundCnt { static constexpr ::std::uintptr_t rva = 0xF36B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftRoundCnt"; using Fn = Fn_set_LeftRoundCnt; };
    ::System::Void set_LeftRoundCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SET_LEFTROUNDCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SET_LEFTROUNDCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseScore { static constexpr ::std::uintptr_t rva = 0xF36B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseScore"; using Fn = Fn_get_BaseScore; };
    ::System::UInt32 get_BaseScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_BASESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_BASESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNewScoreRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewScoreRecord { static constexpr ::std::uintptr_t rva = 0xF36B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewScoreRecord"; using Fn = Fn_get_IsNewScoreRecord; };
    ::System::Boolean get_IsNewScoreRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_ISNEWSCORERECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_GET_ISNEWSCORERECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewScoreRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewScoreRecord { static constexpr ::std::uintptr_t rva = 0xF36B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewScoreRecord"; using Fn = Fn_set_IsNewScoreRecord; };
    ::System::Void set_IsNewScoreRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SET_ISNEWSCORERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEENDLESSBATTLERESULT_SET_ISNEWSCORERECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueEndlessBattleResult) == 0x28, "RogueEndlessBattleResult size mismatch");
static_assert(offsetof(RogueEndlessBattleResult, m_Layer_k_u_BackingField) == 0x10, "RogueEndlessBattleResult.m_Layer_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessBattleResult, m_Score_k_u_BackingField) == 0x14, "RogueEndlessBattleResult.m_Score_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessBattleResult, m_IsNewScoreRecord_k_u_BackingField) == 0x18, "RogueEndlessBattleResult.m_IsNewScoreRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessBattleResult, m_ExtraScore_k_u_BackingField) == 0x1C, "RogueEndlessBattleResult.m_ExtraScore_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueEndlessBattleResult, m_LeftRoundCnt_k_u_BackingField) == 0x20, "RogueEndlessBattleResult.m_LeftRoundCnt_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
