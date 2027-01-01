#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETALENTUNLOCKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3E1410)
#define RPG_CLIENT_ROGUETALENTUNLOCKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF3E1350)
#define RPG_CLIENT_ROGUETALENTUNLOCKDATA_UPDATESRVDATA_OFFSET UNITYSDK_OFFSET(0xF3E0AB0)
#define RPG_CLIENT_ROGUETALENTUNLOCKDATA_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xF3E1420)
#define RPG_CLIENT_ROGUETALENTUNLOCKDATA_GETUNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xF3E1520)
#define RPG_CLIENT_ROGUETALENTUNLOCKDATA_GETPROGRESS_OFFSET UNITYSDK_OFFSET(0xF3E15D0)

namespace RPG::Client {
namespace offsets {
struct RogueTalentUnlockData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70619u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Proto = 0x10u;
    static constexpr ::std::size_t kField_m_TalentDataItem = 0x18u;
    static constexpr ::std::size_t kField_UnlockID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3E1410u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF3E1350u;
    static constexpr ::std::uintptr_t kRva_UpdateSrvData = 0xF3E0AB0u;
    static constexpr ::std::uintptr_t kRva_IsFinished = 0xF3E1420u;
    static constexpr ::std::uintptr_t kRva_GetUnlockDesc = 0xF3E1520u;
    static constexpr ::std::uintptr_t kRva_GetProgress = 0xF3E15D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTalentUnlockData_TypeDefinitionIndex = 70619u;
#pragma pack(push, 1)
class RogueTalentUnlockData : public ::Il2CppObject {
public:
    ::GKFGIMIBBHF* m_Proto; // 0x10
    ::RPG::Client::RogueTalentDataItem* m_TalentDataItem; // 0x18
    ::System::UInt32 UnlockID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3E1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTUNLOCKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTUNLOCKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTalentUnlockData* (*)(::RPG::Client::RogueTalentDataItem*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF3E1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTalentUnlockData* Create(::RPG::Client::RogueTalentDataItem* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTUNLOCKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTalentUnlockData* (*)(::RPG::Client::RogueTalentDataItem*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTUNLOCKDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateSrvData = ::System::Void (*)(void*, ::GKFGIMIBBHF*, const ::MethodInfo*);
    struct Hook_UpdateSrvData { static constexpr ::std::uintptr_t rva = 0xF3E0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSrvData"; using Fn = Fn_UpdateSrvData; };
    ::System::Void UpdateSrvData(::GKFGIMIBBHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTUNLOCKDATA_UPDATESRVDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKFGIMIBBHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTUNLOCKDATA_UPDATESRVDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinished { static constexpr ::std::uintptr_t rva = 0xF3E1420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinished"; using Fn = Fn_IsFinished; };
    ::System::Boolean IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTUNLOCKDATA_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTUNLOCKDATA_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockDesc { static constexpr ::std::uintptr_t rva = 0xF3E1520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockDesc"; using Fn = Fn_GetUnlockDesc; };
    ::RPG::Client::TextID GetUnlockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTUNLOCKDATA_GETUNLOCKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTUNLOCKDATA_GETUNLOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetProgress { static constexpr ::std::uintptr_t rva = 0xF3E15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgress"; using Fn = Fn_GetProgress; };
    ::System::UInt32 GetProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTUNLOCKDATA_GETPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTUNLOCKDATA_GETPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTalentUnlockData) == 0x28, "RogueTalentUnlockData size mismatch");
static_assert(offsetof(RogueTalentUnlockData, m_Proto) == 0x10, "RogueTalentUnlockData.m_Proto offset mismatch");
static_assert(offsetof(RogueTalentUnlockData, m_TalentDataItem) == 0x18, "RogueTalentUnlockData.m_TalentDataItem offset mismatch");
static_assert(offsetof(RogueTalentUnlockData, UnlockID) == 0x20, "RogueTalentUnlockData.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
