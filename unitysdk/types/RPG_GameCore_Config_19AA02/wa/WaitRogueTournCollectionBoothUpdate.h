#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"

#define RPG_GAMECORE_WAITROGUETOURNCOLLECTIONBOOTHUPDATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD5CFB0)
#define RPG_GAMECORE_WAITROGUETOURNCOLLECTIONBOOTHUPDATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD5CF70)
#define RPG_GAMECORE_WAITROGUETOURNCOLLECTIONBOOTHUPDATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD5CFC0)

namespace RPG::GameCore {
namespace offsets {
struct WaitRogueTournCollectionBoothUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23162u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BoothID = 0x20u;
    static constexpr ::std::size_t kField_OnEvent = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD5CFB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD5CF70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD5CFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitRogueTournCollectionBoothUpdate_TypeDefinitionIndex = 23162u;
#pragma pack(push, 1)
class WaitRogueTournCollectionBoothUpdate : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::RPG::GameCore::DynamicFloat* BoothID; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEvent; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD5CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITROGUETOURNCOLLECTIONBOOTHUPDATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITROGUETOURNCOLLECTIONBOOTHUPDATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitRogueTournCollectionBoothUpdate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD5CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitRogueTournCollectionBoothUpdate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITROGUETOURNCOLLECTIONBOOTHUPDATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitRogueTournCollectionBoothUpdate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITROGUETOURNCOLLECTIONBOOTHUPDATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitRogueTournCollectionBoothUpdate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD5CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitRogueTournCollectionBoothUpdate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITROGUETOURNCOLLECTIONBOOTHUPDATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitRogueTournCollectionBoothUpdate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITROGUETOURNCOLLECTIONBOOTHUPDATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitRogueTournCollectionBoothUpdate) == 0x30, "WaitRogueTournCollectionBoothUpdate size mismatch");
static_assert(offsetof(WaitRogueTournCollectionBoothUpdate, BoothID) == 0x20, "WaitRogueTournCollectionBoothUpdate.BoothID offset mismatch");
static_assert(offsetof(WaitRogueTournCollectionBoothUpdate, OnEvent) == 0x28, "WaitRogueTournCollectionBoothUpdate.OnEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
