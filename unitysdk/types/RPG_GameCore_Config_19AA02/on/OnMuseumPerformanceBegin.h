#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ONMUSEUMPERFORMANCEBEGIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A38D0)
#define RPG_GAMECORE_ONMUSEUMPERFORMANCEBEGIN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A38A0)
#define RPG_GAMECORE_ONMUSEUMPERFORMANCEBEGIN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9A38E0)

namespace RPG::GameCore {
namespace offsets {
struct OnMuseumPerformanceBegin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21890u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnPerformanceBegin = 0x18u;
    static constexpr ::std::size_t kField_AreaID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A38D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A38A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9A38E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnMuseumPerformanceBegin_TypeDefinitionIndex = 21890u;
#pragma pack(push, 1)
class OnMuseumPerformanceBegin : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPerformanceBegin; // 0x18
    ::System::UInt32 AreaID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ONMUSEUMPERFORMANCEBEGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ONMUSEUMPERFORMANCEBEGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OnMuseumPerformanceBegin**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OnMuseumPerformanceBegin** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ONMUSEUMPERFORMANCEBEGIN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OnMuseumPerformanceBegin**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ONMUSEUMPERFORMANCEBEGIN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OnMuseumPerformanceBegin*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9A38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::OnMuseumPerformanceBegin* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ONMUSEUMPERFORMANCEBEGIN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OnMuseumPerformanceBegin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ONMUSEUMPERFORMANCEBEGIN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnMuseumPerformanceBegin) == 0x28, "OnMuseumPerformanceBegin size mismatch");
static_assert(offsetof(OnMuseumPerformanceBegin, OnPerformanceBegin) == 0x18, "OnMuseumPerformanceBegin.OnPerformanceBegin offset mismatch");
static_assert(offsetof(OnMuseumPerformanceBegin, AreaID) == 0x20, "OnMuseumPerformanceBegin.AreaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
