#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MAZEAUTOUSEMPITEMHINTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9F43D0)
#define RPG_CLIENT_MAZEAUTOUSEMPITEMHINTDATA_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xE9F4370)
#define RPG_CLIENT_MAZEAUTOUSEMPITEMHINTDATA_GETITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE9F4380)

namespace RPG::Client {
namespace offsets {
struct MazeAutoUseMPItemHintData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64734u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9F43D0u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xE9F4370u;
    static constexpr ::std::uintptr_t kRva_GetItemCount = 0xE9F4380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeAutoUseMPItemHintData_TypeDefinitionIndex = 64734u;
#pragma pack(push, 1)
class MazeAutoUseMPItemHintData : public ::Il2CppObject {
public:
    using ItemEntry = ::RPG::Client::MazeAutoUseMPItemHintData__ItemEntry;
    ::Il2CppList<::RPG::Client::MazeAutoUseMPItemHintData__ItemEntry>* m_Items_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9F43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEAUTOUSEMPITEMHINTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEAUTOUSEMPITEMHINTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppList<::RPG::Client::MazeAutoUseMPItemHintData__ItemEntry>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xE9F4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppList<::RPG::Client::MazeAutoUseMPItemHintData__ItemEntry>* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEAUTOUSEMPITEMHINTDATA_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MazeAutoUseMPItemHintData__ItemEntry>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEAUTOUSEMPITEMHINTDATA_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetItemCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetItemCount { static constexpr ::std::uintptr_t rva = 0xE9F4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemCount"; using Fn = Fn_GetItemCount; };
    ::System::Int32 GetItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEAUTOUSEMPITEMHINTDATA_GETITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEAUTOUSEMPITEMHINTDATA_GETITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeAutoUseMPItemHintData) == 0x18, "MazeAutoUseMPItemHintData size mismatch");
static_assert(offsetof(MazeAutoUseMPItemHintData, m_Items_k_u_BackingField) == 0x10, "MazeAutoUseMPItemHintData.m_Items_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
