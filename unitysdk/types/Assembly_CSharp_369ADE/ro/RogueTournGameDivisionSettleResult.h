#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNGAMEDIVISIONSETTLERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xF412660)
#define RPG_CLIENT_ROGUETOURNGAMEDIVISIONSETTLERESULT_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF412670)
#define RPG_CLIENT_ROGUETOURNGAMEDIVISIONSETTLERESULT_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF412680)
#define RPG_CLIENT_ROGUETOURNGAMEDIVISIONSETTLERESULT_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xF412690)
#define RPG_CLIENT_ROGUETOURNGAMEDIVISIONSETTLERESULT_SET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xF4126A0)

namespace RPG::Client {
namespace offsets {
struct RogueTournGameDivisionSettleResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70989u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF412660u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF412670u;
    static constexpr int kSlot_get_Level = 4;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF412680u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xF412690u;
    static constexpr int kSlot_get_Progress = 5;
    static constexpr ::std::uintptr_t kRva_set_Progress = 0xF4126A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournGameDivisionSettleResult_TypeDefinitionIndex = 70989u;
#pragma pack(push, 1)
class RogueTournGameDivisionSettleResult : public ::Il2CppObject {
public:
    ::System::UInt32 m_Progress_k_u_BackingField; // 0x10
    ::System::UInt32 m_Level_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF412660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEDIVISIONSETTLERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEDIVISIONSETTLERESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF412670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEDIVISIONSETTLERESULT_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEDIVISIONSETTLERESULT_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF412680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEDIVISIONSETTLERESULT_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEDIVISIONSETTLERESULT_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Progress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xF412690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::UInt32 get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEDIVISIONSETTLERESULT_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEDIVISIONSETTLERESULT_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Progress() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Progress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Progress { static constexpr ::std::uintptr_t rva = 0xF4126A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Progress"; using Fn = Fn_set_Progress; };
    ::System::Void set_Progress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMEDIVISIONSETTLERESULT_SET_PROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMEDIVISIONSETTLERESULT_SET_PROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournGameDivisionSettleResult) == 0x18, "RogueTournGameDivisionSettleResult size mismatch");
static_assert(offsetof(RogueTournGameDivisionSettleResult, m_Progress_k_u_BackingField) == 0x10, "RogueTournGameDivisionSettleResult.m_Progress_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournGameDivisionSettleResult, m_Level_k_u_BackingField) == 0x14, "RogueTournGameDivisionSettleResult.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
