#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_CTOR_OFFSET UNITYSDK_OFFSET(0xF422170)
#define RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_CREATE_OFFSET UNITYSDK_OFFSET(0xF422180)
#define RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xF422230)
#define RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_GET_TOURNMODE_OFFSET UNITYSDK_OFFSET(0xF422330)
#define RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_GET_MIRACLEDISPLAYID_OFFSET UNITYSDK_OFFSET(0xF4223D0)
#define RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_GET_MIRACLEEFFECTID_OFFSET UNITYSDK_OFFSET(0xF422470)
#define RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF4222D0)

namespace RPG::Client {
namespace offsets {
struct RogueTournMiracleRowWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70436u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MiracleID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF422170u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF422180u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0xF422230u;
    static constexpr int kSlot_get_Category = 6;
    static constexpr ::std::uintptr_t kRva_get_TournMode = 0xF422330u;
    static constexpr int kSlot_get_TournMode = 7;
    static constexpr ::std::uintptr_t kRva_get_MiracleDisplayID = 0xF4223D0u;
    static constexpr int kSlot_get_MiracleDisplayID = 4;
    static constexpr ::std::uintptr_t kRva_get_MiracleEffectID = 0xF422470u;
    static constexpr int kSlot_get_MiracleEffectID = 5;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF4222D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournMiracleRowWrap_TypeDefinitionIndex = 70436u;
#pragma pack(push, 1)
class RogueTournMiracleRowWrap : public ::Il2CppObject {
public:
    ::System::UInt32 m_MiracleID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF422170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournMiracleRowWrap* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF422180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournMiracleRowWrap* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournMiracleRowWrap* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Category = ::RPG::GameCore::RogueMiracleCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0xF422230u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::RPG::GameCore::RogueMiracleCategory get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_GET_CATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMiracleCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueMiracleCategory CallVirtual_get_Category() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueMiracleCategory>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_TournMode = ::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TournMode { static constexpr ::std::uintptr_t rva = 0xF422330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TournMode"; using Fn = Fn_get_TournMode; };
    ::RPG::GameCore::RogueTournMode get_TournMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_GET_TOURNMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_GET_TOURNMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueTournMode CallVirtual_get_TournMode() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueTournMode>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_MiracleDisplayID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleDisplayID { static constexpr ::std::uintptr_t rva = 0xF4223D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MiracleDisplayID"; using Fn = Fn_get_MiracleDisplayID; };
    ::System::UInt32 get_MiracleDisplayID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_GET_MIRACLEDISPLAYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_GET_MIRACLEDISPLAYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MiracleDisplayID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MiracleEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleEffectID { static constexpr ::std::uintptr_t rva = 0xF422470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MiracleEffectID"; using Fn = Fn_get_MiracleEffectID; };
    ::System::UInt32 get_MiracleEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_GET_MIRACLEEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_GET_MIRACLEEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MiracleEffectID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueTournMiracleRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF4222D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueTournMiracleRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMiracleRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMIRACLEROWWRAP_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournMiracleRowWrap) == 0x18, "RogueTournMiracleRowWrap size mismatch");
static_assert(offsetof(RogueTournMiracleRowWrap, m_MiracleID) == 0x10, "RogueTournMiracleRowWrap.m_MiracleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
