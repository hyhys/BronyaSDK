#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriMonoBehaviour.h"

#define CRIWARE_CRIMANAMOVIEPLAYERHOLDER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E6D920)
#define CRIWARE_CRIMANAMOVIEPLAYERHOLDER_SET_PLAYER_OFFSET UNITYSDK_OFFSET(0x17E6D8D0)
#define CRIWARE_CRIMANAMOVIEPLAYERHOLDER_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E6D8E0)
#define CRIWARE_CRIMANAMOVIEPLAYERHOLDER_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E6D8F0)
#define CRIWARE_CRIMANAMOVIEPLAYERHOLDER_CRIINTERNALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17E6D900)
#define CRIWARE_CRIMANAMOVIEPLAYERHOLDER_START_OFFSET UNITYSDK_OFFSET(0x17E6D910)

namespace CriWare {
namespace offsets {
struct CriManaMoviePlayerHolder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41768u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__player = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E6D920u;
    static constexpr ::std::uintptr_t kRva_set_player = 0x17E6D8D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E6D8E0u;
    static constexpr ::std::uintptr_t kRva_CriInternalUpdate = 0x17E6D8F0u;
    static constexpr int kSlot_CriInternalUpdate = 6;
    static constexpr ::std::uintptr_t kRva_CriInternalLateUpdate = 0x17E6D900u;
    static constexpr int kSlot_CriInternalLateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_Start = 0x17E6D910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriManaMoviePlayerHolder_TypeDefinitionIndex = 41768u;
#pragma pack(push, 1)
class CriManaMoviePlayerHolder : public ::CriWare::CriMonoBehaviour {
public:
    ::CriWare::CriMana::Player* _player; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E6D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEPLAYERHOLDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEPLAYERHOLDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_player = ::System::Void (*)(void*, ::CriWare::CriMana::Player*, const ::MethodInfo*);
    struct Hook_set_player { static constexpr ::std::uintptr_t rva = 0x17E6D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_player"; using Fn = Fn_set_player; };
    ::System::Void set_player(::CriWare::CriMana::Player* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEPLAYERHOLDER_SET_PLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriMana::Player*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEPLAYERHOLDER_SET_PLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E6D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEPLAYERHOLDER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEPLAYERHOLDER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CriInternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalUpdate { static constexpr ::std::uintptr_t rva = 0x17E6D8F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CriInternalUpdate"; using Fn = Fn_CriInternalUpdate; };
    ::System::Void CriInternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEPLAYERHOLDER_CRIINTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEPLAYERHOLDER_CRIINTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CriInternalLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalLateUpdate { static constexpr ::std::uintptr_t rva = 0x17E6D900u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CriInternalLateUpdate"; using Fn = Fn_CriInternalLateUpdate; };
    ::System::Void CriInternalLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEPLAYERHOLDER_CRIINTERNALLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEPLAYERHOLDER_CRIINTERNALLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17E6D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAMOVIEPLAYERHOLDER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAMOVIEPLAYERHOLDER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriManaMoviePlayerHolder) == 0x30, "CriManaMoviePlayerHolder size mismatch");
static_assert(offsetof(CriManaMoviePlayerHolder, _player) == 0x28, "CriManaMoviePlayerHolder._player offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
