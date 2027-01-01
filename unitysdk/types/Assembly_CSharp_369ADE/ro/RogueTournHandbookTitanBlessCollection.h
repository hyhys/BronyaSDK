#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF41F010)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSCOLLECTION_SYNCUNLOCKEDIDS_OFFSET UNITYSDK_OFFSET(0xF41E9F0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSCOLLECTION_SYNCUNLOCKEDID_OFFSET UNITYSDK_OFFSET(0xF41EEA0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSCOLLECTION_ISTITANBLESSHANDBOOKLOCKED_OFFSET UNITYSDK_OFFSET(0xF41EF30)

namespace RPG::Client {
namespace offsets {
struct RogueTournHandbookTitanBlessCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70804u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF41F010u;
    static constexpr ::std::uintptr_t kRva_SyncUnlockedIDs = 0xF41E9F0u;
    static constexpr ::std::uintptr_t kRva_SyncUnlockedID = 0xF41EEA0u;
    static constexpr ::std::uintptr_t kRva_IsTitanBlessHandbookLocked = 0xF41EF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHandbookTitanBlessCollection_TypeDefinitionIndex = 70804u;
#pragma pack(push, 1)
class RogueTournHandbookTitanBlessCollection : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF41F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncUnlockedIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncUnlockedIDs { static constexpr ::std::uintptr_t rva = 0xF41E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnlockedIDs"; using Fn = Fn_SyncUnlockedIDs; };
    ::System::Void SyncUnlockedIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSCOLLECTION_SYNCUNLOCKEDIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSCOLLECTION_SYNCUNLOCKEDIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUnlockedID = ::System::Void (*)(void*, ::KPPBBOJOMDB*, const ::MethodInfo*);
    struct Hook_SyncUnlockedID { static constexpr ::std::uintptr_t rva = 0xF41EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnlockedID"; using Fn = Fn_SyncUnlockedID; };
    ::System::Void SyncUnlockedID(::KPPBBOJOMDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSCOLLECTION_SYNCUNLOCKEDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPPBBOJOMDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSCOLLECTION_SYNCUNLOCKEDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTitanBlessHandbookLocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTitanBlessHandbookLocked { static constexpr ::std::uintptr_t rva = 0xF41EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTitanBlessHandbookLocked"; using Fn = Fn_IsTitanBlessHandbookLocked; };
    ::System::Boolean IsTitanBlessHandbookLocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSCOLLECTION_ISTITANBLESSHANDBOOKLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKTITANBLESSCOLLECTION_ISTITANBLESSHANDBOOKLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client
