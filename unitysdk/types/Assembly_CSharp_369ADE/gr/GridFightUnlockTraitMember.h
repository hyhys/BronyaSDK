#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_CTOR_OFFSET UNITYSDK_OFFSET(0xE69B920)
#define RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE69B930)
#define RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_GET_UNLOCKTRAITID_OFFSET UNITYSDK_OFFSET(0xE69B980)
#define RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_GET_UNLOCKROLEIDS_OFFSET UNITYSDK_OFFSET(0xE69BA20)
#define RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_GET_NEEDHIDETRAITDISPLAY_OFFSET UNITYSDK_OFFSET(0xE69BAC0)
#define RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_GET_SPOTLIGHTID_OFFSET UNITYSDK_OFFSET(0xE69BB60)

namespace RPG::Client {
namespace offsets {
struct GridFightUnlockTraitMember_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67828u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE69B920u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE69B930u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_get_UnlockTraitID = 0xE69B980u;
    static constexpr ::std::uintptr_t kRva_get_UnlockRoleIDs = 0xE69BA20u;
    static constexpr ::std::uintptr_t kRva_get_NeedHideTraitDisplay = 0xE69BAC0u;
    static constexpr ::std::uintptr_t kRva_get_SpotLightID = 0xE69BB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUnlockTraitMember_TypeDefinitionIndex = 67828u;
#pragma pack(push, 1)
class GridFightUnlockTraitMember : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE69B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE69B930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_UnlockTraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockTraitID { static constexpr ::std::uintptr_t rva = 0xE69B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockTraitID"; using Fn = Fn_get_UnlockTraitID; };
    ::System::UInt32 get_UnlockTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_GET_UNLOCKTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_GET_UNLOCKTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockRoleIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockRoleIDs { static constexpr ::std::uintptr_t rva = 0xE69BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockRoleIDs"; using Fn = Fn_get_UnlockRoleIDs; };
    ::Il2CppObject* get_UnlockRoleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_GET_UNLOCKROLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_GET_UNLOCKROLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedHideTraitDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedHideTraitDisplay { static constexpr ::std::uintptr_t rva = 0xE69BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedHideTraitDisplay"; using Fn = Fn_get_NeedHideTraitDisplay; };
    ::System::Boolean get_NeedHideTraitDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_GET_NEEDHIDETRAITDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_GET_NEEDHIDETRAITDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpotLightID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpotLightID { static constexpr ::std::uintptr_t rva = 0xE69BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightID"; using Fn = Fn_get_SpotLightID; };
    ::System::UInt32 get_SpotLightID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_GET_SPOTLIGHTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUNLOCKTRAITMEMBER_GET_SPOTLIGHTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUnlockTraitMember) == 0x28, "GridFightUnlockTraitMember size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
