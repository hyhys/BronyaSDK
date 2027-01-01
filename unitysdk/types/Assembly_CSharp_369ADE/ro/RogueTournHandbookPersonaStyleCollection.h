#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLECOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF4187E0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLECOLLECTION_GETALLUNSEENUNLOCKEDSTYLEIDS_OFFSET UNITYSDK_OFFSET(0xF41D0A0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLECOLLECTION_SETSTYLESEEN_OFFSET UNITYSDK_OFFSET(0xF41D830)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLECOLLECTION_SETALLUNLOCKEDSTYLESEEN_OFFSET UNITYSDK_OFFSET(0xF41D960)

namespace RPG::Client {
namespace offsets {
struct RogueTournHandbookPersonaStyleCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70805u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4187E0u;
    static constexpr ::std::uintptr_t kRva_GetAllUnseenUnlockedStyleIDs = 0xF41D0A0u;
    static constexpr ::std::uintptr_t kRva_SetStyleSeen = 0xF41D830u;
    static constexpr ::std::uintptr_t kRva_SetAllUnlockedStyleSeen = 0xF41D960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHandbookPersonaStyleCollection_TypeDefinitionIndex = 70805u;
#pragma pack(push, 1)
class RogueTournHandbookPersonaStyleCollection : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4187E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLECOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLECOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllUnseenUnlockedStyleIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUnseenUnlockedStyleIDs { static constexpr ::std::uintptr_t rva = 0xF41D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUnseenUnlockedStyleIDs"; using Fn = Fn_GetAllUnseenUnlockedStyleIDs; };
    ::Il2CppList<::System::UInt32>* GetAllUnseenUnlockedStyleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLECOLLECTION_GETALLUNSEENUNLOCKEDSTYLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLECOLLECTION_GETALLUNSEENUNLOCKEDSTYLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStyleSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetStyleSeen { static constexpr ::std::uintptr_t rva = 0xF41D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStyleSeen"; using Fn = Fn_SetStyleSeen; };
    ::System::Void SetStyleSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLECOLLECTION_SETSTYLESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLECOLLECTION_SETSTYLESEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAllUnlockedStyleSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAllUnlockedStyleSeen { static constexpr ::std::uintptr_t rva = 0xF41D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllUnlockedStyleSeen"; using Fn = Fn_SetAllUnlockedStyleSeen; };
    ::System::Void SetAllUnlockedStyleSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLECOLLECTION_SETALLUNLOCKEDSTYLESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLECOLLECTION_SETALLUNLOCKEDSTYLESEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client
