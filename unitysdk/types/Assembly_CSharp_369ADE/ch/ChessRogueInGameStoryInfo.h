#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD96DE0)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDD966D0)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD967D0)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GETTRIGGEREDSUBSTORYID_OFFSET UNITYSDK_OFFSET(0xDD968A0)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GETRECOMMENDEDSUBSTORYID_OFFSET UNITYSDK_OFFSET(0xDD96920)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDD8FD80)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xDD8FF40)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SYNC_OFFSET_3 UNITYSDK_OFFSET(0xDD969A0)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SYNC_OFFSET_4 UNITYSDK_OFFSET(0xDD96A10)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SYNC_OFFSET_5 UNITYSDK_OFFSET(0xDD96BC0)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_CURMAINSTORYID_OFFSET UNITYSDK_OFFSET(0xDD96C50)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SET_CURMAINSTORYID_OFFSET UNITYSDK_OFFSET(0xDD96C60)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_CURSUBSTORYID_OFFSET UNITYSDK_OFFSET(0xDD96C70)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SET_CURSUBSTORYID_OFFSET UNITYSDK_OFFSET(0xDD96C80)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_HASUNFINISHEDSUBSTORY_OFFSET UNITYSDK_OFFSET(0xDD96C90)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_WAITINGSUBSTORYFINISHLAYERINDEX_OFFSET UNITYSDK_OFFSET(0xDD96CF0)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_SUBSTORYSELECTEDOPTIONDIALOGUEEVENTIDS_OFFSET UNITYSDK_OFFSET(0xDD96D80)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SET_SUBSTORYSELECTEDOPTIONDIALOGUEEVENTIDS_OFFSET UNITYSDK_OFFSET(0xDD96D90)
#define RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_RECOMMENDEDSUBSTORYIDS_OFFSET UNITYSDK_OFFSET(0xDD96DA0)

namespace RPG::Client {
namespace offsets {
struct ChessRogueInGameStoryInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70119u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubStorySelectedOptionDialogueEventIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TriggeredSubStoryIDs = 0x18u;
    static constexpr ::std::size_t kField_m_RecommendedSubStoryIDs = 0x20u;
    static constexpr ::std::size_t kField_m_CurSubStoryID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurMainStoryID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_WaitingSubStoryFinishLayerIndex = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD96DE0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDD966D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD967D0u;
    static constexpr ::std::uintptr_t kRva_GetTriggeredSubStoryID = 0xDD968A0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendedSubStoryID = 0xDD96920u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDD8FD80u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xDD8FF40u;
    static constexpr ::std::uintptr_t kRva_Sync_3 = 0xDD969A0u;
    static constexpr ::std::uintptr_t kRva_Sync_4 = 0xDD96A10u;
    static constexpr ::std::uintptr_t kRva_Sync_5 = 0xDD96BC0u;
    static constexpr ::std::uintptr_t kRva_get_CurMainStoryID = 0xDD96C50u;
    static constexpr ::std::uintptr_t kRva_set_CurMainStoryID = 0xDD96C60u;
    static constexpr ::std::uintptr_t kRva_get_CurSubStoryID = 0xDD96C70u;
    static constexpr ::std::uintptr_t kRva_set_CurSubStoryID = 0xDD96C80u;
    static constexpr ::std::uintptr_t kRva_get_HasUnfinishedSubStory = 0xDD96C90u;
    static constexpr ::std::uintptr_t kRva_get_WaitingSubStoryFinishLayerIndex = 0xDD96CF0u;
    static constexpr ::std::uintptr_t kRva_get_SubStorySelectedOptionDialogueEventIDs = 0xDD96D80u;
    static constexpr ::std::uintptr_t kRva_set_SubStorySelectedOptionDialogueEventIDs = 0xDD96D90u;
    static constexpr ::std::uintptr_t kRva_get_RecommendedSubStoryIDs = 0xDD96DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueInGameStoryInfo_TypeDefinitionIndex = 70119u;
#pragma pack(push, 1)
class ChessRogueInGameStoryInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* m_SubStorySelectedOptionDialogueEventIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_TriggeredSubStoryIDs; // 0x18
    ::Il2CppList<::System::UInt32>* m_RecommendedSubStoryIDs; // 0x20
    ::System::UInt32 m_CurSubStoryID_k_u_BackingField; // 0x28
    ::System::UInt32 m_CurMainStoryID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_WaitingSubStoryFinishLayerIndex; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD96DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDD966D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD967D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTriggeredSubStoryID = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTriggeredSubStoryID { static constexpr ::std::uintptr_t rva = 0xDD968A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTriggeredSubStoryID"; using Fn = Fn_GetTriggeredSubStoryID; };
    ::System::UInt32 GetTriggeredSubStoryID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GETTRIGGEREDSUBSTORYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GETTRIGGEREDSUBSTORYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendedSubStoryID = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRecommendedSubStoryID { static constexpr ::std::uintptr_t rva = 0xDD96920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendedSubStoryID"; using Fn = Fn_GetRecommendedSubStoryID; };
    ::System::UInt32 GetRecommendedSubStoryID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GETRECOMMENDEDSUBSTORYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GETRECOMMENDEDSUBSTORYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DLCNDCKCIPC*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDD8FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DLCNDCKCIPC* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLCNDCKCIPC*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::MOIOKCDLNHE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xDD8FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::MOIOKCDLNHE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOIOKCDLNHE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SYNC_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sync_3 = ::System::Void (*)(void*, ::NLMIDIGAMEL*, const ::MethodInfo*);
    struct Hook_Sync_3 { static constexpr ::std::uintptr_t rva = 0xDD969A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_3; };
    ::System::Void Sync_3(::NLMIDIGAMEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SYNC_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLMIDIGAMEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SYNC_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_4 = ::System::Void (*)(void*, ::NNAGIDCACGI*, const ::MethodInfo*);
    struct Hook_Sync_4 { static constexpr ::std::uintptr_t rva = 0xDD96A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_4; };
    ::System::Void Sync_4(::NNAGIDCACGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SYNC_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNAGIDCACGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SYNC_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_5 = ::System::Void (*)(void*, ::OGHPKFMNNHL*, const ::MethodInfo*);
    struct Hook_Sync_5 { static constexpr ::std::uintptr_t rva = 0xDD96BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_5; };
    ::System::Void Sync_5(::OGHPKFMNNHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SYNC_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGHPKFMNNHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SYNC_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurMainStoryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurMainStoryID { static constexpr ::std::uintptr_t rva = 0xDD96C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurMainStoryID"; using Fn = Fn_get_CurMainStoryID; };
    ::System::UInt32 get_CurMainStoryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_CURMAINSTORYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_CURMAINSTORYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurMainStoryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurMainStoryID { static constexpr ::std::uintptr_t rva = 0xDD96C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurMainStoryID"; using Fn = Fn_set_CurMainStoryID; };
    ::System::Void set_CurMainStoryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SET_CURMAINSTORYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SET_CURMAINSTORYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurSubStoryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSubStoryID { static constexpr ::std::uintptr_t rva = 0xDD96C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSubStoryID"; using Fn = Fn_get_CurSubStoryID; };
    ::System::UInt32 get_CurSubStoryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_CURSUBSTORYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_CURSUBSTORYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurSubStoryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurSubStoryID { static constexpr ::std::uintptr_t rva = 0xDD96C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurSubStoryID"; using Fn = Fn_set_CurSubStoryID; };
    ::System::Void set_CurSubStoryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SET_CURSUBSTORYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SET_CURSUBSTORYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasUnfinishedSubStory = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUnfinishedSubStory { static constexpr ::std::uintptr_t rva = 0xDD96C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUnfinishedSubStory"; using Fn = Fn_get_HasUnfinishedSubStory; };
    ::System::Boolean get_HasUnfinishedSubStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_HASUNFINISHEDSUBSTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_HASUNFINISHEDSUBSTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaitingSubStoryFinishLayerIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitingSubStoryFinishLayerIndex { static constexpr ::std::uintptr_t rva = 0xDD96CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitingSubStoryFinishLayerIndex"; using Fn = Fn_get_WaitingSubStoryFinishLayerIndex; };
    ::System::UInt32 get_WaitingSubStoryFinishLayerIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_WAITINGSUBSTORYFINISHLAYERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_WAITINGSUBSTORYFINISHLAYERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubStorySelectedOptionDialogueEventIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubStorySelectedOptionDialogueEventIDs { static constexpr ::std::uintptr_t rva = 0xDD96D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubStorySelectedOptionDialogueEventIDs"; using Fn = Fn_get_SubStorySelectedOptionDialogueEventIDs; };
    ::Il2CppObject* get_SubStorySelectedOptionDialogueEventIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_SUBSTORYSELECTEDOPTIONDIALOGUEEVENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_SUBSTORYSELECTEDOPTIONDIALOGUEEVENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubStorySelectedOptionDialogueEventIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SubStorySelectedOptionDialogueEventIDs { static constexpr ::std::uintptr_t rva = 0xDD96D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubStorySelectedOptionDialogueEventIDs"; using Fn = Fn_set_SubStorySelectedOptionDialogueEventIDs; };
    ::System::Void set_SubStorySelectedOptionDialogueEventIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SET_SUBSTORYSELECTEDOPTIONDIALOGUEEVENTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_SET_SUBSTORYSELECTEDOPTIONDIALOGUEEVENTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendedSubStoryIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendedSubStoryIDs { static constexpr ::std::uintptr_t rva = 0xDD96DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendedSubStoryIDs"; using Fn = Fn_get_RecommendedSubStoryIDs; };
    ::Il2CppList<::System::UInt32>* get_RecommendedSubStoryIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_RECOMMENDEDSUBSTORYIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEINGAMESTORYINFO_GET_RECOMMENDEDSUBSTORYIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueInGameStoryInfo) == 0x38, "ChessRogueInGameStoryInfo size mismatch");
static_assert(offsetof(ChessRogueInGameStoryInfo, m_SubStorySelectedOptionDialogueEventIDs_k_u_BackingField) == 0x10, "ChessRogueInGameStoryInfo.m_SubStorySelectedOptionDialogueEventIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueInGameStoryInfo, m_TriggeredSubStoryIDs) == 0x18, "ChessRogueInGameStoryInfo.m_TriggeredSubStoryIDs offset mismatch");
static_assert(offsetof(ChessRogueInGameStoryInfo, m_RecommendedSubStoryIDs) == 0x20, "ChessRogueInGameStoryInfo.m_RecommendedSubStoryIDs offset mismatch");
static_assert(offsetof(ChessRogueInGameStoryInfo, m_CurSubStoryID_k_u_BackingField) == 0x28, "ChessRogueInGameStoryInfo.m_CurSubStoryID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueInGameStoryInfo, m_CurMainStoryID_k_u_BackingField) == 0x2C, "ChessRogueInGameStoryInfo.m_CurMainStoryID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueInGameStoryInfo, m_WaitingSubStoryFinishLayerIndex) == 0x30, "ChessRogueInGameStoryInfo.m_WaitingSubStoryFinishLayerIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
