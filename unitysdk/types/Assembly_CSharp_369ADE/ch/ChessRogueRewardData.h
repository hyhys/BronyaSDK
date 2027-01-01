#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD98850)
#define RPG_CLIENT_CHESSROGUEREWARDDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDD98AB0)
#define RPG_CLIENT_CHESSROGUEREWARDDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD99540)
#define RPG_CLIENT_CHESSROGUEREWARDDATA_GETLONGTERMREWARDQUESTDATA_OFFSET UNITYSDK_OFFSET(0xDDA5D00)
#define RPG_CLIENT_CHESSROGUEREWARDDATA_GETLONGTERMREWARDQUESTSORTVALUE_OFFSET UNITYSDK_OFFSET(0xDDA5F00)
#define RPG_CLIENT_CHESSROGUEREWARDDATA_ISANYLONGTERMREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xDDA60F0)

namespace RPG::Client {
namespace offsets {
struct ChessRogueRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70080u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LongTermInfo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD98850u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDD98AB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD99540u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetLongTermRewardQuestData = 0xDDA5D00u;
    static constexpr ::std::uintptr_t kRva_GetLongTermRewardQuestSortValue = 0xDDA5F00u;
    static constexpr ::std::uintptr_t kRva_IsAnyLongTermRewardAvailable = 0xDDA60F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueRewardData_TypeDefinitionIndex = 70080u;
#pragma pack(push, 1)
class ChessRogueRewardData : public ::Il2CppObject {
public:
    ::HDKFEAFGBEF* LongTermInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD98850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDD98AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREWARDDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREWARDDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD99540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREWARDDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREWARDDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetLongTermRewardQuestData = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLongTermRewardQuestData { static constexpr ::std::uintptr_t rva = 0xDDA5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLongTermRewardQuestData"; using Fn = Fn_GetLongTermRewardQuestData; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetLongTermRewardQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREWARDDATA_GETLONGTERMREWARDQUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREWARDDATA_GETLONGTERMREWARDQUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLongTermRewardQuestSortValue = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLongTermRewardQuestSortValue { static constexpr ::std::uintptr_t rva = 0xDDA5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLongTermRewardQuestSortValue"; using Fn = Fn_GetLongTermRewardQuestSortValue; };
    ::Il2CppList<::System::UInt32>* GetLongTermRewardQuestSortValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREWARDDATA_GETLONGTERMREWARDQUESTSORTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREWARDDATA_GETLONGTERMREWARDQUESTSORTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnyLongTermRewardAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyLongTermRewardAvailable { static constexpr ::std::uintptr_t rva = 0xDDA60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyLongTermRewardAvailable"; using Fn = Fn_IsAnyLongTermRewardAvailable; };
    ::System::Boolean IsAnyLongTermRewardAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREWARDDATA_ISANYLONGTERMREWARDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREWARDDATA_ISANYLONGTERMREWARDAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueRewardData) == 0x18, "ChessRogueRewardData size mismatch");
static_assert(offsetof(ChessRogueRewardData, LongTermInfo) == 0x10, "ChessRogueRewardData.LongTermInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
