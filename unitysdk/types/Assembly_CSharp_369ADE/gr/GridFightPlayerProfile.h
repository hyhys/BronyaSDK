#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPLAYERPROFILE_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D0D60)
#define RPG_CLIENT_GRIDFIGHTPLAYERPROFILE_GET_ISOLDPLAYER_OFFSET UNITYSDK_OFFSET(0xE5D0C90)
#define RPG_CLIENT_GRIDFIGHTPLAYERPROFILE_SET_ISOLDPLAYER_OFFSET UNITYSDK_OFFSET(0xE5D0CA0)
#define RPG_CLIENT_GRIDFIGHTPLAYERPROFILE_GET_ISNEWPLAYER_OFFSET UNITYSDK_OFFSET(0xE5D0CB0)
#define RPG_CLIENT_GRIDFIGHTPLAYERPROFILE_SYNC_OFFSET UNITYSDK_OFFSET(0xE5D0D00)

namespace RPG::Client {
namespace offsets {
struct GridFightPlayerProfile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67936u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsOldPlayer_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D0D60u;
    static constexpr ::std::uintptr_t kRva_get_IsOldPlayer = 0xE5D0C90u;
    static constexpr ::std::uintptr_t kRva_set_IsOldPlayer = 0xE5D0CA0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewPlayer = 0xE5D0CB0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE5D0D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPlayerProfile_TypeDefinitionIndex = 67936u;
#pragma pack(push, 1)
class GridFightPlayerProfile : public ::Il2CppObject {
public:
    ::System::Boolean m_IsOldPlayer_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYERPROFILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYERPROFILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOldPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOldPlayer { static constexpr ::std::uintptr_t rva = 0xE5D0C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOldPlayer"; using Fn = Fn_get_IsOldPlayer; };
    ::System::Boolean get_IsOldPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYERPROFILE_GET_ISOLDPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYERPROFILE_GET_ISOLDPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOldPlayer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOldPlayer { static constexpr ::std::uintptr_t rva = 0xE5D0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOldPlayer"; using Fn = Fn_set_IsOldPlayer; };
    ::System::Void set_IsOldPlayer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYERPROFILE_SET_ISOLDPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYERPROFILE_SET_ISOLDPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewPlayer { static constexpr ::std::uintptr_t rva = 0xE5D0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewPlayer"; using Fn = Fn_get_IsNewPlayer; };
    ::System::Boolean get_IsNewPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYERPROFILE_GET_ISNEWPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYERPROFILE_GET_ISNEWPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CKPOBLIFMGN*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE5D0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CKPOBLIFMGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYERPROFILE_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKPOBLIFMGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYERPROFILE_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPlayerProfile) == 0x18, "GridFightPlayerProfile size mismatch");
static_assert(offsetof(GridFightPlayerProfile, m_IsOldPlayer_k_u_BackingField) == 0x10, "GridFightPlayerProfile.m_IsOldPlayer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
