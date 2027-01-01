#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_REPLAYCUSTOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2DE850)
#define RPG_CLIENT_REPLAYCUSTOMDATA_GCBMOBCGDPI_OFFSET UNITYSDK_OFFSET(0xF2DE800)

namespace RPG::Client {
namespace offsets {
struct ReplayCustomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63513u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DataVersion = 0x10u;
    static constexpr ::std::size_t kField_GameCoreDataVersion = 0x18u;
    static constexpr ::std::size_t kField_ClientVersion = 0x20u;
    static constexpr ::std::size_t kField_CostTime = 0x28u;
    static constexpr ::std::size_t kField_SimulateTime = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2DE850u;
    static constexpr ::std::uintptr_t kRva_GCBMOBCGDPI = 0xF2DE800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReplayCustomData_TypeDefinitionIndex = 63513u;
#pragma pack(push, 1)
class ReplayCustomData : public ::Il2CppObject {
public:
    ::System::String* DataVersion; // 0x10
    ::System::String* GameCoreDataVersion; // 0x18
    ::System::String* ClientVersion; // 0x20
    ::System::String* CostTime; // 0x28
    ::System::String* SimulateTime; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2DE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLAYCUSTOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLAYCUSTOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCBMOBCGDPI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GCBMOBCGDPI { static constexpr ::std::uintptr_t rva = 0xF2DE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCBMOBCGDPI"; using Fn = Fn_GCBMOBCGDPI; };
    ::System::String* GCBMOBCGDPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLAYCUSTOMDATA_GCBMOBCGDPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLAYCUSTOMDATA_GCBMOBCGDPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReplayCustomData) == 0x38, "ReplayCustomData size mismatch");
static_assert(offsetof(ReplayCustomData, DataVersion) == 0x10, "ReplayCustomData.DataVersion offset mismatch");
static_assert(offsetof(ReplayCustomData, GameCoreDataVersion) == 0x18, "ReplayCustomData.GameCoreDataVersion offset mismatch");
static_assert(offsetof(ReplayCustomData, ClientVersion) == 0x20, "ReplayCustomData.ClientVersion offset mismatch");
static_assert(offsetof(ReplayCustomData, CostTime) == 0x28, "ReplayCustomData.CostTime offset mismatch");
static_assert(offsetof(ReplayCustomData, SimulateTime) == 0x30, "ReplayCustomData.SimulateTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
