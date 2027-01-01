#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GAMEOBJECTPOOLSTATISTICS_BEGINPRELOADPOOLRECORD_OFFSET UNITYSDK_OFFSET(0xE3B82D0)
#define RPG_CLIENT_GAMEOBJECTPOOLSTATISTICS_ENDPRELOADPOOLRECORD_OFFSET UNITYSDK_OFFSET(0xE3B8370)

namespace RPG::Client {
namespace offsets {
struct GameObjectPoolStatistics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61784u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BeginPreloadPoolRecord = 0xE3B82D0u;
    static constexpr ::std::uintptr_t kRva_EndPreloadPoolRecord = 0xE3B8370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameObjectPoolStatistics_TypeDefinitionIndex = 61784u;
#pragma pack(push, 1)
class GameObjectPoolStatistics : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BeginPreloadPoolRecord = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BeginPreloadPoolRecord { static constexpr ::std::uintptr_t rva = 0xE3B82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginPreloadPoolRecord"; using Fn = Fn_BeginPreloadPoolRecord; };
    static ::System::Void BeginPreloadPoolRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTPOOLSTATISTICS_BEGINPRELOADPOOLRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTPOOLSTATISTICS_BEGINPRELOADPOOLRECORD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EndPreloadPoolRecord = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_EndPreloadPoolRecord { static constexpr ::std::uintptr_t rva = 0xE3B8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndPreloadPoolRecord"; using Fn = Fn_EndPreloadPoolRecord; };
    static ::System::String* EndPreloadPoolRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTPOOLSTATISTICS_ENDPRELOADPOOLRECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTPOOLSTATISTICS_ENDPRELOADPOOLRECORD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameObjectPoolStatistics) == 0x10, "GameObjectPoolStatistics size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
