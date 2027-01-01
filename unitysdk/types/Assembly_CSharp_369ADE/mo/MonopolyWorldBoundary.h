#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOPOLYWORLDBOUNDARY_CTOR_OFFSET UNITYSDK_OFFSET(0xECC05A0)
#define RPG_CLIENT_MONOPOLYWORLDBOUNDARY_START_OFFSET UNITYSDK_OFFSET(0xECC03D0)
#define RPG_CLIENT_MONOPOLYWORLDBOUNDARY_GETWORLDCORNERS_OFFSET UNITYSDK_OFFSET(0xECC0540)

namespace RPG::Client {
namespace offsets {
struct MonopolyWorldBoundary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76155u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFFPODABAEC = 0x18u;
    static constexpr ::std::size_t kField_NKAAOPLPBMN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC05A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xECC03D0u;
    static constexpr ::std::uintptr_t kRva_GetWorldCorners = 0xECC0540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyWorldBoundary_TypeDefinitionIndex = 76155u;
#pragma pack(push, 1)
class MonopolyWorldBoundary : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* OFFPODABAEC; // 0x18
    ::Il2CppArray<::UnityEngine::Vector3>* NKAAOPLPBMN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYWORLDBOUNDARY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYWORLDBOUNDARY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xECC03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYWORLDBOUNDARY_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYWORLDBOUNDARY_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorldCorners = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldCorners { static constexpr ::std::uintptr_t rva = 0xECC0540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldCorners"; using Fn = Fn_GetWorldCorners; };
    ::Il2CppArray<::UnityEngine::Vector3>* GetWorldCorners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYWORLDBOUNDARY_GETWORLDCORNERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYWORLDBOUNDARY_GETWORLDCORNERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyWorldBoundary) == 0x28, "MonopolyWorldBoundary size mismatch");
static_assert(offsetof(MonopolyWorldBoundary, OFFPODABAEC) == 0x18, "MonopolyWorldBoundary.OFFPODABAEC offset mismatch");
static_assert(offsetof(MonopolyWorldBoundary, NKAAOPLPBMN) == 0x20, "MonopolyWorldBoundary.NKAAOPLPBMN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
