#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CYCLESCORESYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDE9C730)
#define RPG_CLIENT_CYCLESCORESYSTEM_GETSCORESERVICE_OFFSET UNITYSDK_OFFSET(0xDE9C6B0)
#define RPG_CLIENT_CYCLESCORESYSTEM_GETCURRENTCYCLESCORE_OFFSET UNITYSDK_OFFSET(0xDE9B450)

namespace RPG::Client {
namespace offsets {
struct CycleScoreSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66174u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE9C730u;
    static constexpr ::std::uintptr_t kRva_GetScoreService = 0xDE9C6B0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentCycleScore = 0xDE9B450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CycleScoreSystem_TypeDefinitionIndex = 66174u;
#pragma pack(push, 1)
class CycleScoreSystem : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE9C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESYSTEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScoreService = ::RPG::Client::CycleScoreService* (*)(const ::MethodInfo*);
    struct Hook_GetScoreService { static constexpr ::std::uintptr_t rva = 0xDE9C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScoreService"; using Fn = Fn_GetScoreService; };
    static ::RPG::Client::CycleScoreService* GetScoreService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESYSTEM_GETSCORESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CycleScoreService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESYSTEM_GETSCORESERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentCycleScore = ::RPG::Client::CycleScore* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentCycleScore { static constexpr ::std::uintptr_t rva = 0xDE9B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentCycleScore"; using Fn = Fn_GetCurrentCycleScore; };
    static ::RPG::Client::CycleScore* GetCurrentCycleScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CYCLESCORESYSTEM_GETCURRENTCYCLESCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CycleScore* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CYCLESCORESYSTEM_GETCURRENTCYCLESCORE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CycleScoreSystem) == 0x10, "CycleScoreSystem size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
