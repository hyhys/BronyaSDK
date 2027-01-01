#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PARKOURSKILL_CTOR_OFFSET UNITYSDK_OFFSET(0xEE94200)
#define RPG_CLIENT_PARKOURSKILL_GET_ID_OFFSET UNITYSDK_OFFSET(0xEE90DE0)
#define RPG_CLIENT_PARKOURSKILL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEE90AE0)
#define RPG_CLIENT_PARKOURSKILL_GET_MINIICONPATH_OFFSET UNITYSDK_OFFSET(0xEE90BE0)
#define RPG_CLIENT_PARKOURSKILL_GET_MINIICONBGPATH_OFFSET UNITYSDK_OFFSET(0xEE90CE0)
#define RPG_CLIENT_PARKOURSKILL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEE90880)
#define RPG_CLIENT_PARKOURSKILL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xEE909C0)
#define RPG_CLIENT_PARKOURSKILL_GET_VIDEOPATH_OFFSET UNITYSDK_OFFSET(0xEE94120)
#define RPG_CLIENT_PARKOURSKILL_GET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xEE94160)
#define RPG_CLIENT_PARKOURSKILL_GET_TUTORIALID_OFFSET UNITYSDK_OFFSET(0xEE941B0)
#define RPG_CLIENT_PARKOURSKILL_CREATE_OFFSET UNITYSDK_OFFSET(0xEE90D30)

namespace RPG::Client {
namespace offsets {
struct ParkourSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64447u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE94200u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEE90DE0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEE90AE0u;
    static constexpr ::std::uintptr_t kRva_get_MiniIconPath = 0xEE90BE0u;
    static constexpr ::std::uintptr_t kRva_get_MiniIconBGPath = 0xEE90CE0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEE90880u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xEE909C0u;
    static constexpr ::std::uintptr_t kRva_get_VideoPath = 0xEE94120u;
    static constexpr ::std::uintptr_t kRva_get_VideoID = 0xEE94160u;
    static constexpr ::std::uintptr_t kRva_get_TutorialID = 0xEE941B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEE90D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourSkill_TypeDefinitionIndex = 64447u;
#pragma pack(push, 1)
class ParkourSkill : public ::Il2CppObject {
public:
    ::RPG::GameCore::ParkourRailBallSkillConfigRow* m_Meta; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ParkourRailBallSkillConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE94200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ParkourRailBallSkillConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ParkourRailBallSkillConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSKILL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEE90DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSKILL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSKILL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEE90AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSKILL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSKILL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniIconPath { static constexpr ::std::uintptr_t rva = 0xEE90BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniIconPath"; using Fn = Fn_get_MiniIconPath; };
    ::System::String* get_MiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSKILL_GET_MINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSKILL_GET_MINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiniIconBGPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniIconBGPath { static constexpr ::std::uintptr_t rva = 0xEE90CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniIconBGPath"; using Fn = Fn_get_MiniIconBGPath; };
    ::System::String* get_MiniIconBGPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSKILL_GET_MINIICONBGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSKILL_GET_MINIICONBGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEE90880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSKILL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSKILL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xEE909C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSKILL_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSKILL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VideoPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoPath { static constexpr ::std::uintptr_t rva = 0xEE94120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoPath"; using Fn = Fn_get_VideoPath; };
    ::System::String* get_VideoPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSKILL_GET_VIDEOPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSKILL_GET_VIDEOPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoID { static constexpr ::std::uintptr_t rva = 0xEE94160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoID"; using Fn = Fn_get_VideoID; };
    ::System::UInt32 get_VideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSKILL_GET_VIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSKILL_GET_VIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialID { static constexpr ::std::uintptr_t rva = 0xEE941B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialID"; using Fn = Fn_get_TutorialID; };
    ::System::UInt32 get_TutorialID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSKILL_GET_TUTORIALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSKILL_GET_TUTORIALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ParkourSkill* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEE90D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ParkourSkill* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURSKILL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourSkill* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURSKILL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourSkill) == 0x18, "ParkourSkill size mismatch");
static_assert(offsetof(ParkourSkill, m_Meta) == 0x10, "ParkourSkill.m_Meta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
