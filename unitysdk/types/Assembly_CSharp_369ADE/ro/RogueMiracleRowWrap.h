#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMIRACLEROWWRAP_CTOR_OFFSET UNITYSDK_OFFSET(0xF3B4640)
#define RPG_CLIENT_ROGUEMIRACLEROWWRAP_CREATE_OFFSET UNITYSDK_OFFSET(0xF3B1A40)
#define RPG_CLIENT_ROGUEMIRACLEROWWRAP_GET_MIRACLEDISPLAYID_OFFSET UNITYSDK_OFFSET(0xF3B4650)
#define RPG_CLIENT_ROGUEMIRACLEROWWRAP_GET_MIRACLEEFFECTID_OFFSET UNITYSDK_OFFSET(0xF3B4750)
#define RPG_CLIENT_ROGUEMIRACLEROWWRAP_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF3B46F0)

namespace RPG::Client {
namespace offsets {
struct RogueMiracleRowWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70435u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MiracleID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3B4640u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF3B1A40u;
    static constexpr ::std::uintptr_t kRva_get_MiracleDisplayID = 0xF3B4650u;
    static constexpr int kSlot_get_MiracleDisplayID = 4;
    static constexpr ::std::uintptr_t kRva_get_MiracleEffectID = 0xF3B4750u;
    static constexpr int kSlot_get_MiracleEffectID = 5;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF3B46F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMiracleRowWrap_TypeDefinitionIndex = 70435u;
#pragma pack(push, 1)
class RogueMiracleRowWrap : public ::Il2CppObject {
public:
    ::System::UInt32 m_MiracleID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3B4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEROWWRAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEROWWRAP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueMiracleRowWrap* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF3B1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueMiracleRowWrap* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEROWWRAP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMiracleRowWrap* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEROWWRAP_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MiracleDisplayID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleDisplayID { static constexpr ::std::uintptr_t rva = 0xF3B4650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MiracleDisplayID"; using Fn = Fn_get_MiracleDisplayID; };
    ::System::UInt32 get_MiracleDisplayID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEROWWRAP_GET_MIRACLEDISPLAYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEROWWRAP_GET_MIRACLEDISPLAYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MiracleDisplayID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MiracleEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleEffectID { static constexpr ::std::uintptr_t rva = 0xF3B4750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MiracleEffectID"; using Fn = Fn_get_MiracleEffectID; };
    ::System::UInt32 get_MiracleEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEROWWRAP_GET_MIRACLEEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEROWWRAP_GET_MIRACLEEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MiracleEffectID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueMiracleRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF3B46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueMiracleRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLEROWWRAP_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMiracleRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLEROWWRAP_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMiracleRowWrap) == 0x18, "RogueMiracleRowWrap size mismatch");
static_assert(offsetof(RogueMiracleRowWrap, m_MiracleID) == 0x10, "RogueMiracleRowWrap.m_MiracleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
