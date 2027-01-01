#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDD324A0)
#define RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD326D0)
#define RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_INITROGUEDLCSURFACES_OFFSET UNITYSDK_OFFSET(0xDD324F0)
#define RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DICEID_OFFSET UNITYSDK_OFFSET(0xDD32760)
#define RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DICEICONPATH_OFFSET UNITYSDK_OFFSET(0xDD327B0)
#define RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DICEMODELPATH_OFFSET UNITYSDK_OFFSET(0xDD32800)
#define RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_EXTRAEFFECT_OFFSET UNITYSDK_OFFSET(0xDD32850)
#define RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_SURFACEROWS_OFFSET UNITYSDK_OFFSET(0xDD328B0)
#define RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DICESTARTEFFECTDESC_OFFSET UNITYSDK_OFFSET(0xDD328F0)
#define RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_STARTDESCPARAM_OFFSET UNITYSDK_OFFSET(0xDD32960)
#define RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DICESHORTDESC_OFFSET UNITYSDK_OFFSET(0xDD329B0)
#define RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DESCPARAM_OFFSET UNITYSDK_OFFSET(0xDD32A20)

namespace RPG::Client {
namespace offsets {
struct ChessRogueAeonDiceDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70083u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SurfaceRows = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD324A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD326D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_InitRogueDLCSurfaces = 0xDD324F0u;
    static constexpr ::std::uintptr_t kRva_get_DiceID = 0xDD32760u;
    static constexpr ::std::uintptr_t kRva_get_DiceIconPath = 0xDD327B0u;
    static constexpr ::std::uintptr_t kRva_get_DiceModelPath = 0xDD32800u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffect = 0xDD32850u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceRows = 0xDD328B0u;
    static constexpr ::std::uintptr_t kRva_get_DiceStartEffectDesc = 0xDD328F0u;
    static constexpr ::std::uintptr_t kRva_get_StartDescParam = 0xDD32960u;
    static constexpr ::std::uintptr_t kRva_get_DiceShortDesc = 0xDD329B0u;
    static constexpr ::std::uintptr_t kRva_get_DescParam = 0xDD32A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueAeonDiceDataItem_TypeDefinitionIndex = 70083u;
#pragma pack(push, 1)
class ChessRogueAeonDiceDataItem : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::RogueDLCAeonDiceSurfaceRow*>* m_SurfaceRows; // 0x10
    ::RPG::GameCore::RogueDLCAeonDiceRow* m_Row; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RogueDLCAeonDiceRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD324A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RogueDLCAeonDiceRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueDLCAeonDiceRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD326D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_InitRogueDLCSurfaces = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRogueDLCSurfaces { static constexpr ::std::uintptr_t rva = 0xDD324F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRogueDLCSurfaces"; using Fn = Fn_m_InitRogueDLCSurfaces; };
    ::System::Void m_InitRogueDLCSurfaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_INITROGUEDLCSURFACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_INITROGUEDLCSURFACES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceID { static constexpr ::std::uintptr_t rva = 0xDD32760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceID"; using Fn = Fn_get_DiceID; };
    ::System::UInt32 get_DiceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceIconPath { static constexpr ::std::uintptr_t rva = 0xDD327B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceIconPath"; using Fn = Fn_get_DiceIconPath; };
    ::System::String* get_DiceIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DICEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DICEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceModelPath { static constexpr ::std::uintptr_t rva = 0xDD32800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceModelPath"; using Fn = Fn_get_DiceModelPath; };
    ::System::String* get_DiceModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DICEMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DICEMODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffect = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffect { static constexpr ::std::uintptr_t rva = 0xDD32850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffect"; using Fn = Fn_get_ExtraEffect; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_EXTRAEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_EXTRAEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurfaceRows = ::Il2CppList<::RPG::GameCore::RogueDLCAeonDiceSurfaceRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceRows { static constexpr ::std::uintptr_t rva = 0xDD328B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceRows"; using Fn = Fn_get_SurfaceRows; };
    ::Il2CppList<::RPG::GameCore::RogueDLCAeonDiceSurfaceRow*>* get_SurfaceRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_SURFACEROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::RogueDLCAeonDiceSurfaceRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_SURFACEROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceStartEffectDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceStartEffectDesc { static constexpr ::std::uintptr_t rva = 0xDD328F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceStartEffectDesc"; using Fn = Fn_get_DiceStartEffectDesc; };
    ::RPG::Client::TextID get_DiceStartEffectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DICESTARTEFFECTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DICESTARTEFFECTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartDescParam = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartDescParam { static constexpr ::std::uintptr_t rva = 0xDD32960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartDescParam"; using Fn = Fn_get_StartDescParam; };
    ::Il2CppArray<::System::UInt32>* get_StartDescParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_STARTDESCPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_STARTDESCPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceShortDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceShortDesc { static constexpr ::std::uintptr_t rva = 0xDD329B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceShortDesc"; using Fn = Fn_get_DiceShortDesc; };
    ::RPG::Client::TextID get_DiceShortDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DICESHORTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DICESHORTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescParam = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParam { static constexpr ::std::uintptr_t rva = 0xDD32A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParam"; using Fn = Fn_get_DescParam; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DESCPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEAEONDICEDATAITEM_GET_DESCPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueAeonDiceDataItem) == 0x20, "ChessRogueAeonDiceDataItem size mismatch");
static_assert(offsetof(ChessRogueAeonDiceDataItem, m_SurfaceRows) == 0x10, "ChessRogueAeonDiceDataItem.m_SurfaceRows offset mismatch");
static_assert(offsetof(ChessRogueAeonDiceDataItem, m_Row) == 0x18, "ChessRogueAeonDiceDataItem.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
