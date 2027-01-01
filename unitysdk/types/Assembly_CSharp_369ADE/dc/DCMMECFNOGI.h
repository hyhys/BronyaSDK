#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DCMMECFNOGI_CTOR_OFFSET UNITYSDK_OFFSET(0xF873E50)
#define DCMMECFNOGI_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xF873B90)
#define DCMMECFNOGI_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF873BA0)
#define DCMMECFNOGI_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF873BB0)
#define DCMMECFNOGI_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xF873BC0)
#define DCMMECFNOGI_GET_TOTALNODECOUNT_OFFSET UNITYSDK_OFFSET(0xF873BD0)
#define DCMMECFNOGI_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xF873BE0)
#define DCMMECFNOGI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF873BF0)
#define DCMMECFNOGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF873E80)
#define DCMMECFNOGI_EEDBFFPIEPE_OFFSET UNITYSDK_OFFSET(0xF873F20)

namespace offsets {
struct DCMMECFNOGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86022u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TotalNodeCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF873E50u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xF873B90u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF873BA0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF873BB0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIconPath = 0xF873BC0u;
    static constexpr ::std::uintptr_t kRva_get_TotalNodeCount = 0xF873BD0u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xF873BE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF873BF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF873E80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EEDBFFPIEPE = 0xF873F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCMMECFNOGI_TypeDefinitionIndex = 86022u;
#pragma pack(push, 1)
class DCMMECFNOGI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass18_0 = ::DCMMECFNOGI__u_u_c_u_DisplayClass18_0;
    ::System::String* m_AvatarIconPath_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Progress_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x20
    ::System::Int32 m_TotalNodeCount_k_u_BackingField; // 0x30
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x34
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, ::System::UInt32, ::System::String*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF873E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::TextID a2, ::System::UInt32 a3, ::System::String* a4, ::System::Int32 a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMMECFNOGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, ::System::UInt32, ::System::String*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMMECFNOGI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xF873B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMMECFNOGI_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMMECFNOGI_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF873BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMMECFNOGI_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMMECFNOGI_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF873BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMMECFNOGI_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMMECFNOGI_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0xF873BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIconPath"; using Fn = Fn_get_AvatarIconPath; };
    ::System::String* get_AvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMMECFNOGI_GET_AVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMMECFNOGI_GET_AVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalNodeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalNodeCount { static constexpr ::std::uintptr_t rva = 0xF873BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalNodeCount"; using Fn = Fn_get_TotalNodeCount; };
    ::System::Int32 get_TotalNodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMMECFNOGI_GET_TOTALNODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMMECFNOGI_GET_TOTALNODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xF873BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::Il2CppObject* get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMMECFNOGI_GET_PROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMMECFNOGI_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DCMMECFNOGI* (*)(::FKIAKJIEDFP*, ::JDJIDCGFMNA*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF873BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DCMMECFNOGI* BPLPBPMEODA(::FKIAKJIEDFP* a1, ::JDJIDCGFMNA* a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMMECFNOGI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCMMECFNOGI* (*)(::FKIAKJIEDFP*, ::JDJIDCGFMNA*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMMECFNOGI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF873E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMMECFNOGI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMMECFNOGI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EEDBFFPIEPE = ::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress (*)(::BOGALJJMKCM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EEDBFFPIEPE { static constexpr ::std::uintptr_t rva = 0xF873F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEDBFFPIEPE"; using Fn = Fn_EEDBFFPIEPE; };
    static ::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress EEDBFFPIEPE(::BOGALJJMKCM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMMECFNOGI_EEDBFFPIEPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonStoryLevelProgress (*)(::BOGALJJMKCM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMMECFNOGI_EEDBFFPIEPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCMMECFNOGI) == 0x40, "DCMMECFNOGI size mismatch");
static_assert(offsetof(DCMMECFNOGI, m_AvatarIconPath_k_u_BackingField) == 0x10, "DCMMECFNOGI.m_AvatarIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DCMMECFNOGI, m_Progress_k_u_BackingField) == 0x18, "DCMMECFNOGI.m_Progress_k_u_BackingField offset mismatch");
static_assert(offsetof(DCMMECFNOGI, m_Name_k_u_BackingField) == 0x20, "DCMMECFNOGI.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(DCMMECFNOGI, m_TotalNodeCount_k_u_BackingField) == 0x30, "DCMMECFNOGI.m_TotalNodeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(DCMMECFNOGI, m_AvatarID_k_u_BackingField) == 0x34, "DCMMECFNOGI.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(DCMMECFNOGI, m_LevelID_k_u_BackingField) == 0x38, "DCMMECFNOGI.m_LevelID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
