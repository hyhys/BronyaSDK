#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/he/HexDirection.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/he/HexPuzzleItemBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PushHexColor.h"

#define RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF199F30)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_INIT_OFFSET UNITYSDK_OFFSET(0xF197E70)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_ONSELECT_OFFSET UNITYSDK_OFFSET(0xF199E40)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_REFRESHDIRECTION_OFFSET UNITYSDK_OFFSET(0xF198670)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_OMDDHFJGFHD_OFFSET UNITYSDK_OFFSET(0xF199A70)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_FINNPDJCNAI_OFFSET UNITYSDK_OFFSET(0xF199B80)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_BACKUPORIGIN_OFFSET UNITYSDK_OFFSET(0xF199400)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_RECOVERORIGIN_OFFSET UNITYSDK_OFFSET(0xF199640)

namespace RPG::Client::Prop {
namespace offsets {
struct PushHexPuzzleItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83261u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPIMHOCLJKC = 0x30u;
    static constexpr ::std::size_t kField_BLJPEFEGKOL = 0x38u;
    static constexpr ::std::size_t kField_LJNDHOHAAGE = 0x3Cu;
    static constexpr ::std::size_t kField_JPJLJACJBFF = 0x40u;
    static constexpr ::std::size_t kField_ABLHILNDJLE = 0x44u;
    static constexpr ::std::size_t kField_IsResetButtom = 0x48u;
    static constexpr ::std::size_t kField_HasDirection = 0x49u;
    static constexpr ::std::size_t kField_Dir = 0x4Cu;
    static constexpr ::std::size_t kField_Color = 0x50u;
    static constexpr ::std::size_t kField_ColorRed = 0x58u;
    static constexpr ::std::size_t kField_ColorBlue = 0x60u;
    static constexpr ::std::size_t kField_ColorGreen = 0x68u;
    static constexpr ::std::size_t kField_ColorYellow = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF199F30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF197E70u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xF199E40u;
    static constexpr int kSlot_OnSelect = 6;
    static constexpr ::std::uintptr_t kRva_RefreshDirection = 0xF198670u;
    static constexpr ::std::uintptr_t kRva_OMDDHFJGFHD = 0xF199A70u;
    static constexpr ::std::uintptr_t kRva_FINNPDJCNAI = 0xF199B80u;
    static constexpr ::std::uintptr_t kRva_BackupOrigin = 0xF199400u;
    static constexpr ::std::uintptr_t kRva_RecoverOrigin = 0xF199640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PushHexPuzzleItem_TypeDefinitionIndex = 83261u;
#pragma pack(push, 1)
class PushHexPuzzleItem : public ::RPG::Client::Prop::HexPuzzleItemBase {
public:
    ::UnityEngine::GameObject* EPIMHOCLJKC; // 0x30
    ::System::Int32 BLJPEFEGKOL; // 0x38
    ::System::Int32 LJNDHOHAAGE; // 0x3C
    ::System::Boolean JPJLJACJBFF; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::Client::Prop::HexDirection ABLHILNDJLE; // 0x44
    ::System::Boolean IsResetButtom; // 0x48
    ::System::Boolean HasDirection; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::RPG::Client::Prop::HexDirection Dir; // 0x4C
    ::RPG::Client::Prop::PushHexColor Color; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::Material* ColorRed; // 0x58
    ::UnityEngine::Material* ColorBlue; // 0x60
    ::UnityEngine::Material* ColorGreen; // 0x68
    ::UnityEngine::Material* ColorYellow; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF199F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF197E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::Prop::PuzzleBoardBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PuzzleBoardBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::RPG::Client::Prop::PuzzleBoardBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xF199E40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_RefreshDirection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshDirection { static constexpr ::std::uintptr_t rva = 0xF198670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshDirection"; using Fn = Fn_RefreshDirection; };
    ::System::Void RefreshDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_REFRESHDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_REFRESHDIRECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMDDHFJGFHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMDDHFJGFHD { static constexpr ::std::uintptr_t rva = 0xF199A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMDDHFJGFHD"; using Fn = Fn_OMDDHFJGFHD; };
    ::System::Void OMDDHFJGFHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_OMDDHFJGFHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_OMDDHFJGFHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FINNPDJCNAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FINNPDJCNAI { static constexpr ::std::uintptr_t rva = 0xF199B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FINNPDJCNAI"; using Fn = Fn_FINNPDJCNAI; };
    ::System::Void FINNPDJCNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_FINNPDJCNAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_FINNPDJCNAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BackupOrigin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BackupOrigin { static constexpr ::std::uintptr_t rva = 0xF199400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BackupOrigin"; using Fn = Fn_BackupOrigin; };
    ::System::Void BackupOrigin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_BACKUPORIGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_BACKUPORIGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecoverOrigin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecoverOrigin { static constexpr ::std::uintptr_t rva = 0xF199640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverOrigin"; using Fn = Fn_RecoverOrigin; };
    ::System::Void RecoverOrigin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_RECOVERORIGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEITEM_RECOVERORIGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PushHexPuzzleItem) == 0x78, "PushHexPuzzleItem size mismatch");
static_assert(offsetof(PushHexPuzzleItem, EPIMHOCLJKC) == 0x30, "PushHexPuzzleItem.EPIMHOCLJKC offset mismatch");
static_assert(offsetof(PushHexPuzzleItem, BLJPEFEGKOL) == 0x38, "PushHexPuzzleItem.BLJPEFEGKOL offset mismatch");
static_assert(offsetof(PushHexPuzzleItem, LJNDHOHAAGE) == 0x3C, "PushHexPuzzleItem.LJNDHOHAAGE offset mismatch");
static_assert(offsetof(PushHexPuzzleItem, JPJLJACJBFF) == 0x40, "PushHexPuzzleItem.JPJLJACJBFF offset mismatch");
static_assert(offsetof(PushHexPuzzleItem, ABLHILNDJLE) == 0x44, "PushHexPuzzleItem.ABLHILNDJLE offset mismatch");
static_assert(offsetof(PushHexPuzzleItem, IsResetButtom) == 0x48, "PushHexPuzzleItem.IsResetButtom offset mismatch");
static_assert(offsetof(PushHexPuzzleItem, HasDirection) == 0x49, "PushHexPuzzleItem.HasDirection offset mismatch");
static_assert(offsetof(PushHexPuzzleItem, Dir) == 0x4C, "PushHexPuzzleItem.Dir offset mismatch");
static_assert(offsetof(PushHexPuzzleItem, Color) == 0x50, "PushHexPuzzleItem.Color offset mismatch");
static_assert(offsetof(PushHexPuzzleItem, ColorRed) == 0x58, "PushHexPuzzleItem.ColorRed offset mismatch");
static_assert(offsetof(PushHexPuzzleItem, ColorBlue) == 0x60, "PushHexPuzzleItem.ColorBlue offset mismatch");
static_assert(offsetof(PushHexPuzzleItem, ColorGreen) == 0x68, "PushHexPuzzleItem.ColorGreen offset mismatch");
static_assert(offsetof(PushHexPuzzleItem, ColorYellow) == 0x70, "PushHexPuzzleItem.ColorYellow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
