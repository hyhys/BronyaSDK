#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ELECTRICCHAINV2_RANDOMUPDATER_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E0A20)
#define RPG_CLIENT_ELECTRICCHAINV2_RANDOMUPDATER_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xE0DCD00)
#define RPG_CLIENT_ELECTRICCHAINV2_RANDOMUPDATER_BMOMBCHEEEI_OFFSET UNITYSDK_OFFSET(0xE0DFD80)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct RandomUpdater_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76941u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_interval = 0x10u;
    static constexpr ::std::size_t kField__accumulatedTime = 0x14u;
    static constexpr ::std::size_t kField__randomGroup = 0x18u;
    static constexpr ::std::size_t kField__index = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E0A20u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xE0DCD00u;
    static constexpr ::std::uintptr_t kRva_BMOMBCHEEEI = 0xE0DFD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomUpdater_TypeDefinitionIndex = 76941u;
#pragma pack(push, 1)
class RandomUpdater : public ::Il2CppObject {
public:
    ::System::Single interval; // 0x10
    ::System::Single _accumulatedTime; // 0x14
    ::Il2CppList<::UnityEngine::Vector3>* _randomGroup; // 0x18
    ::System::Int32 _index; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_RANDOMUPDATER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_RANDOMUPDATER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xE0DCD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Boolean OINBDMGFFJL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_RANDOMUPDATER_OINBDMGFFJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_RANDOMUPDATER_OINBDMGFFJL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMOMBCHEEEI = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_BMOMBCHEEEI { static constexpr ::std::uintptr_t rva = 0xE0DFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMOMBCHEEEI"; using Fn = Fn_BMOMBCHEEEI; };
    ::UnityEngine::Vector3 BMOMBCHEEEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_RANDOMUPDATER_BMOMBCHEEEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_RANDOMUPDATER_BMOMBCHEEEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomUpdater) == 0x28, "RandomUpdater size mismatch");
static_assert(offsetof(RandomUpdater, interval) == 0x10, "RandomUpdater.interval offset mismatch");
static_assert(offsetof(RandomUpdater, _accumulatedTime) == 0x14, "RandomUpdater._accumulatedTime offset mismatch");
static_assert(offsetof(RandomUpdater, _randomGroup) == 0x18, "RandomUpdater._randomGroup offset mismatch");
static_assert(offsetof(RandomUpdater, _index) == 0x20, "RandomUpdater._index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
