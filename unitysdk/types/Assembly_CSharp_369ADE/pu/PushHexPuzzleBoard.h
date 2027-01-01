#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/he/HexPuzzleBoardBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBCAOOBFHEA.h"

#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF1996A0)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_INITITEMS_OFFSET UNITYSDK_OFFSET(0xF1978E0)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_INITITEMSPOSITION_OFFSET UNITYSDK_OFFSET(0xF197F80)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_REFRESHITEMDIRECTION_OFFSET UNITYSDK_OFFSET(0xF198550)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_REFRESHITEMSPOSITION_OFFSET UNITYSDK_OFFSET(0xF1988D0)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_FLDBHIJIBFI_OFFSET UNITYSDK_OFFSET(0xF198B80)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_OMPBJOPLCOA_OFFSET UNITYSDK_OFFSET(0xF198D10)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_JOAPJMMGOFO_OFFSET UNITYSDK_OFFSET(0xF198E00)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_NODOEOADLIL_OFFSET UNITYSDK_OFFSET(0xF198FB0)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_EKHODMINGJA_OFFSET UNITYSDK_OFFSET(0xF1990A0)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_FICCIEOANPC_OFFSET UNITYSDK_OFFSET(0xF198F20)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_FHHMCEJMHAM_OFFSET UNITYSDK_OFFSET(0xF198C50)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_MOVEITEM_OFFSET UNITYSDK_OFFSET(0xF199190)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_START_OFFSET UNITYSDK_OFFSET(0xF199220)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_MBOKGMAIAJG_OFFSET UNITYSDK_OFFSET(0xF199280)
#define RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_RECOVERORIGIN_OFFSET UNITYSDK_OFFSET(0xF199460)

namespace RPG::Client::Prop {
namespace offsets {
struct PushHexPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83258u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Items = 0xE8u;
    static constexpr ::std::size_t kField_Arrows = 0xF0u;
    static constexpr ::std::size_t kField_Frames = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1996A0u;
    static constexpr ::std::uintptr_t kRva_InitItems = 0xF1978E0u;
    static constexpr ::std::uintptr_t kRva_InitItemsPosition = 0xF197F80u;
    static constexpr ::std::uintptr_t kRva_RefreshItemDirection = 0xF198550u;
    static constexpr ::std::uintptr_t kRva_RefreshItemsPosition = 0xF1988D0u;
    static constexpr ::std::uintptr_t kRva_FLDBHIJIBFI = 0xF198B80u;
    static constexpr ::std::uintptr_t kRva_OMPBJOPLCOA = 0xF198D10u;
    static constexpr ::std::uintptr_t kRva_JOAPJMMGOFO = 0xF198E00u;
    static constexpr ::std::uintptr_t kRva_NODOEOADLIL = 0xF198FB0u;
    static constexpr ::std::uintptr_t kRva_EKHODMINGJA = 0xF1990A0u;
    static constexpr ::std::uintptr_t kRva_FICCIEOANPC = 0xF198F20u;
    static constexpr ::std::uintptr_t kRva_FHHMCEJMHAM = 0xF198C50u;
    static constexpr ::std::uintptr_t kRva_MoveItem = 0xF199190u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF199220u;
    static constexpr ::std::uintptr_t kRva_MBOKGMAIAJG = 0xF199280u;
    static constexpr ::std::uintptr_t kRva_RecoverOrigin = 0xF199460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PushHexPuzzleBoard_TypeDefinitionIndex = 83258u;
#pragma pack(push, 1)
class PushHexPuzzleBoard : public ::RPG::Client::Prop::HexPuzzleBoardBase {
public:
    ::Il2CppList<::RPG::Client::Prop::PushHexPuzzleItem*>* Items; // 0xE8
    ::Il2CppList<::RPG::Client::Prop::PushHexPuzzleArrow*>* Arrows; // 0xF0
    ::Il2CppList<::RPG::Client::Prop::PushHexPuzzleFrame*>* Frames; // 0xF8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1996A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitItems { static constexpr ::std::uintptr_t rva = 0xF1978E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitItems"; using Fn = Fn_InitItems; };
    ::System::Void InitItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_INITITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_INITITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitItemsPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitItemsPosition { static constexpr ::std::uintptr_t rva = 0xF197F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitItemsPosition"; using Fn = Fn_InitItemsPosition; };
    ::System::Void InitItemsPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_INITITEMSPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_INITITEMSPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshItemDirection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshItemDirection { static constexpr ::std::uintptr_t rva = 0xF198550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshItemDirection"; using Fn = Fn_RefreshItemDirection; };
    ::System::Void RefreshItemDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_REFRESHITEMDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_REFRESHITEMDIRECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshItemsPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshItemsPosition { static constexpr ::std::uintptr_t rva = 0xF1988D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshItemsPosition"; using Fn = Fn_RefreshItemsPosition; };
    ::System::Void RefreshItemsPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_REFRESHITEMSPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_REFRESHITEMSPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLDBHIJIBFI = ::NBCAOOBFHEA (*)(void*, ::RPG::Client::Prop::PushHexPuzzleItem*, ::RPG::Client::Prop::HexDirection, const ::MethodInfo*);
    struct Hook_FLDBHIJIBFI { static constexpr ::std::uintptr_t rva = 0xF198B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLDBHIJIBFI"; using Fn = Fn_FLDBHIJIBFI; };
    ::NBCAOOBFHEA FLDBHIJIBFI(::RPG::Client::Prop::PushHexPuzzleItem* a1, ::RPG::Client::Prop::HexDirection a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_FLDBHIJIBFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NBCAOOBFHEA (*)(void*, ::RPG::Client::Prop::PushHexPuzzleItem*, ::RPG::Client::Prop::HexDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_FLDBHIJIBFI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OMPBJOPLCOA = ::System::Void (*)(void*, ::RPG::Client::Prop::PushHexPuzzleItem*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OMPBJOPLCOA { static constexpr ::std::uintptr_t rva = 0xF198D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMPBJOPLCOA"; using Fn = Fn_OMPBJOPLCOA; };
    ::System::Void OMPBJOPLCOA(::RPG::Client::Prop::PushHexPuzzleItem* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_OMPBJOPLCOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PushHexPuzzleItem*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_OMPBJOPLCOA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JOAPJMMGOFO = ::System::Int32 (*)(void*, ::RPG::Client::Prop::PushHexPuzzleItem*, const ::MethodInfo*);
    struct Hook_JOAPJMMGOFO { static constexpr ::std::uintptr_t rva = 0xF198E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOAPJMMGOFO"; using Fn = Fn_JOAPJMMGOFO; };
    ::System::Int32 JOAPJMMGOFO(::RPG::Client::Prop::PushHexPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_JOAPJMMGOFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::Prop::PushHexPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_JOAPJMMGOFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NODOEOADLIL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NODOEOADLIL { static constexpr ::std::uintptr_t rva = 0xF198FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NODOEOADLIL"; using Fn = Fn_NODOEOADLIL; };
    ::System::Boolean NODOEOADLIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_NODOEOADLIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_NODOEOADLIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKHODMINGJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKHODMINGJA { static constexpr ::std::uintptr_t rva = 0xF1990A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKHODMINGJA"; using Fn = Fn_EKHODMINGJA; };
    ::System::Void EKHODMINGJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_EKHODMINGJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_EKHODMINGJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FICCIEOANPC = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FICCIEOANPC { static constexpr ::std::uintptr_t rva = 0xF198F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FICCIEOANPC"; using Fn = Fn_FICCIEOANPC; };
    ::System::Boolean FICCIEOANPC(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_FICCIEOANPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_FICCIEOANPC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FHHMCEJMHAM = ::RPG::Client::Prop::PushHexPuzzleItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FHHMCEJMHAM { static constexpr ::std::uintptr_t rva = 0xF198C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHHMCEJMHAM"; using Fn = Fn_FHHMCEJMHAM; };
    ::RPG::Client::Prop::PushHexPuzzleItem* FHHMCEJMHAM(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_FHHMCEJMHAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::PushHexPuzzleItem* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_FHHMCEJMHAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MoveItem = ::System::Void (*)(void*, ::RPG::Client::Prop::PushHexPuzzleItem*, const ::MethodInfo*);
    struct Hook_MoveItem { static constexpr ::std::uintptr_t rva = 0xF199190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveItem"; using Fn = Fn_MoveItem; };
    ::System::Void MoveItem(::RPG::Client::Prop::PushHexPuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_MOVEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PushHexPuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_MOVEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF199220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBOKGMAIAJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBOKGMAIAJG { static constexpr ::std::uintptr_t rva = 0xF199280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBOKGMAIAJG"; using Fn = Fn_MBOKGMAIAJG; };
    ::System::Void MBOKGMAIAJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_MBOKGMAIAJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_MBOKGMAIAJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecoverOrigin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecoverOrigin { static constexpr ::std::uintptr_t rva = 0xF199460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverOrigin"; using Fn = Fn_RecoverOrigin; };
    ::System::Void RecoverOrigin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_RECOVERORIGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUSHHEXPUZZLEBOARD_RECOVERORIGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PushHexPuzzleBoard) == 0x100, "PushHexPuzzleBoard size mismatch");
static_assert(offsetof(PushHexPuzzleBoard, Items) == 0xE8, "PushHexPuzzleBoard.Items offset mismatch");
static_assert(offsetof(PushHexPuzzleBoard, Arrows) == 0xF0, "PushHexPuzzleBoard.Arrows offset mismatch");
static_assert(offsetof(PushHexPuzzleBoard, Frames) == 0xF8, "PushHexPuzzleBoard.Frames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
