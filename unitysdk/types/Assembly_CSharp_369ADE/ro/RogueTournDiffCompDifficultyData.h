#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF409A50)
#define RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_CREATEDATA_OFFSET UNITYSDK_OFFSET(0xF409AA0)
#define RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xF409CB0)
#define RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF409D40)
#define RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF40A070)
#define RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_DIFFCOMPS_OFFSET UNITYSDK_OFFSET(0xF409E00)
#define RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_ISHARD_OFFSET UNITYSDK_OFFSET(0xF40A0C0)
#define RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_ROMANNUMBER_OFFSET UNITYSDK_OFFSET(0xF40A100)
#define RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_HASSUBLEVEL_OFFSET UNITYSDK_OFFSET(0xF40A1B0)
#define RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_SUBLEVELNUMBER_OFFSET UNITYSDK_OFFSET(0xF40A1F0)

namespace RPG::Client {
namespace offsets {
struct RogueTournDiffCompDifficultyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70725u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiffComps = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF409A50u;
    static constexpr ::std::uintptr_t kRva_CreateData = 0xF409AA0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xF409CB0u;
    static constexpr int kSlot_CompareTo = 9;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF409D40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xF40A070u;
    static constexpr int kSlot_get_Difficulty = 4;
    static constexpr ::std::uintptr_t kRva_get_DiffComps = 0xF409E00u;
    static constexpr int kSlot_get_DiffComps = 10;
    static constexpr ::std::uintptr_t kRva_get_IsHard = 0xF40A0C0u;
    static constexpr int kSlot_get_IsHard = 5;
    static constexpr ::std::uintptr_t kRva_get_RomanNumber = 0xF40A100u;
    static constexpr int kSlot_get_RomanNumber = 6;
    static constexpr ::std::uintptr_t kRva_get_HasSubLevel = 0xF40A1B0u;
    static constexpr int kSlot_get_HasSubLevel = 7;
    static constexpr ::std::uintptr_t kRva_get_SubLevelNumber = 0xF40A1F0u;
    static constexpr int kSlot_get_SubLevelNumber = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournDiffCompDifficultyData_TypeDefinitionIndex = 70725u;
#pragma pack(push, 1)
class RogueTournDiffCompDifficultyData : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::RogueTournDiffCompDifficultyData__u_u_O;
    ::Il2CppList<::RPG::Client::RogueTournDifficultyCompData*>* m_DiffComps; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF409A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateData = ::RPG::Client::RogueTournDiffCompDifficultyData* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateData { static constexpr ::std::uintptr_t rva = 0xF409AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateData"; using Fn = Fn_CreateData; };
    static ::RPG::Client::RogueTournDiffCompDifficultyData* CreateData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_CREATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournDiffCompDifficultyData* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_CREATEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xF409CB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::IRogueTournDifficulty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::IRogueTournDifficulty* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF409D40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_Difficulty = ::RPG::GameCore::RogueTournDifficultyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xF40A070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::RPG::GameCore::RogueTournDifficultyType get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournDifficultyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueTournDifficultyType CallVirtual_get_Difficulty() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueTournDifficultyType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DiffComps = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiffComps { static constexpr ::std::uintptr_t rva = 0xF409E00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_DiffComps"; using Fn = Fn_get_DiffComps; };
    ::Il2CppObject* get_DiffComps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_DIFFCOMPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_DIFFCOMPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_DiffComps() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IsHard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHard { static constexpr ::std::uintptr_t rva = 0xF40A0C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsHard"; using Fn = Fn_get_IsHard; };
    ::System::Boolean get_IsHard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_ISHARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_ISHARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsHard() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_RomanNumber = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RomanNumber { static constexpr ::std::uintptr_t rva = 0xF40A100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_RomanNumber"; using Fn = Fn_get_RomanNumber; };
    ::RPG::Client::TextID get_RomanNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_ROMANNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_ROMANNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_RomanNumber() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_HasSubLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSubLevel { static constexpr ::std::uintptr_t rva = 0xF40A1B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_HasSubLevel"; using Fn = Fn_get_HasSubLevel; };
    ::System::Boolean get_HasSubLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_HASSUBLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_HASSUBLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasSubLevel() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SubLevelNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubLevelNumber { static constexpr ::std::uintptr_t rva = 0xF40A1F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SubLevelNumber"; using Fn = Fn_get_SubLevelNumber; };
    ::System::UInt32 get_SubLevelNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_SUBLEVELNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFCOMPDIFFICULTYDATA_GET_SUBLEVELNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SubLevelNumber() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournDiffCompDifficultyData) == 0x18, "RogueTournDiffCompDifficultyData size mismatch");
static_assert(offsetof(RogueTournDiffCompDifficultyData, m_DiffComps) == 0x10, "RogueTournDiffCompDifficultyData.m_DiffComps offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
