#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0xF7854F0)
#define RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_SYNC_OFFSET UNITYSDK_OFFSET(0xF785500)
#define RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_GET_BUFFROW_OFFSET UNITYSDK_OFFSET(0xF787410)
#define RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_GET_BUFFVALUE_OFFSET UNITYSDK_OFFSET(0xF787480)
#define RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_SET_BUFFVALUE_OFFSET UNITYSDK_OFFSET(0xF787490)
#define RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_GET_BUFFLEVEL_OFFSET UNITYSDK_OFFSET(0xF7874A0)
#define RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_SET_BUFFLEVEL_OFFSET UNITYSDK_OFFSET(0xF7874B0)
#define RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_GET_BUFFTYPE_OFFSET UNITYSDK_OFFSET(0xF7874C0)

namespace RPG::Client {
namespace offsets {
struct TreasureDungeonGridBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71338u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffRow = 0x10u;
    static constexpr ::std::size_t kField_m_BuffLevel_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BuffValue_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_BuffID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7854F0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF785500u;
    static constexpr ::std::uintptr_t kRva_get_BuffRow = 0xF787410u;
    static constexpr ::std::uintptr_t kRva_get_BuffValue = 0xF787480u;
    static constexpr ::std::uintptr_t kRva_set_BuffValue = 0xF787490u;
    static constexpr ::std::uintptr_t kRva_get_BuffLevel = 0xF7874A0u;
    static constexpr ::std::uintptr_t kRva_set_BuffLevel = 0xF7874B0u;
    static constexpr ::std::uintptr_t kRva_get_BuffType = 0xF7874C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonGridBuff_TypeDefinitionIndex = 71338u;
#pragma pack(push, 1)
class TreasureDungeonGridBuff : public ::Il2CppObject {
public:
    ::RPG::GameCore::TreasureDungeonGridBuffConfigRow* m_BuffRow; // 0x10
    ::System::UInt32 m_BuffLevel_k_u_BackingField; // 0x18
    ::System::UInt32 m_BuffValue_k_u_BackingField; // 0x1C
    ::System::UInt32 m_BuffID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7854F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::KMCCCOKIOFD*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF785500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::KMCCCOKIOFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KMCCCOKIOFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffRow = ::RPG::GameCore::TreasureDungeonGridBuffConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffRow { static constexpr ::std::uintptr_t rva = 0xF787410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffRow"; using Fn = Fn_get_BuffRow; };
    ::RPG::GameCore::TreasureDungeonGridBuffConfigRow* get_BuffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_GET_BUFFROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TreasureDungeonGridBuffConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_GET_BUFFROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffValue { static constexpr ::std::uintptr_t rva = 0xF787480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffValue"; using Fn = Fn_get_BuffValue; };
    ::System::UInt32 get_BuffValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_GET_BUFFVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_GET_BUFFVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuffValue { static constexpr ::std::uintptr_t rva = 0xF787490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffValue"; using Fn = Fn_set_BuffValue; };
    ::System::Void set_BuffValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_SET_BUFFVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_SET_BUFFVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffLevel { static constexpr ::std::uintptr_t rva = 0xF7874A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffLevel"; using Fn = Fn_get_BuffLevel; };
    ::System::UInt32 get_BuffLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_GET_BUFFLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_GET_BUFFLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuffLevel { static constexpr ::std::uintptr_t rva = 0xF7874B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffLevel"; using Fn = Fn_set_BuffLevel; };
    ::System::Void set_BuffLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_SET_BUFFLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_SET_BUFFLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffType = ::RPG::GameCore::TreasureDungeonGridBuffType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffType { static constexpr ::std::uintptr_t rva = 0xF7874C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffType"; using Fn = Fn_get_BuffType; };
    ::RPG::GameCore::TreasureDungeonGridBuffType get_BuffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_GET_BUFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TreasureDungeonGridBuffType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONGRIDBUFF_GET_BUFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonGridBuff) == 0x28, "TreasureDungeonGridBuff size mismatch");
static_assert(offsetof(TreasureDungeonGridBuff, m_BuffRow) == 0x10, "TreasureDungeonGridBuff.m_BuffRow offset mismatch");
static_assert(offsetof(TreasureDungeonGridBuff, m_BuffLevel_k_u_BackingField) == 0x18, "TreasureDungeonGridBuff.m_BuffLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonGridBuff, m_BuffValue_k_u_BackingField) == 0x1C, "TreasureDungeonGridBuff.m_BuffValue_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonGridBuff, m_BuffID) == 0x20, "TreasureDungeonGridBuff.m_BuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
