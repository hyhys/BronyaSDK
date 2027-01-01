#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AirshipSubwayEmitter__SubPrefab.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYEMITTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF5F52D0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYEMITTER_CREATEMANAGER_OFFSET UNITYSDK_OFFSET(0xF5F4DA0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYEMITTER_ALLOC_OFFSET UNITYSDK_OFFSET(0xF5F4E50)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYEMITTER_RANDOMSUBPREFAB_OFFSET UNITYSDK_OFFSET(0xF5F5030)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYEMITTER_RELEASE_OFFSET UNITYSDK_OFFSET(0xF5F5250)

namespace RPG::Client::Subway {
namespace offsets {
struct AirshipSubwayEmitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88441u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Timetable = 0x18u;
    static constexpr ::std::size_t kField_Prefab = 0x20u;
    static constexpr ::std::size_t kField_SubPrefabs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5F52D0u;
    static constexpr ::std::uintptr_t kRva_CreateManager = 0xF5F4DA0u;
    static constexpr int kSlot_CreateManager = 4;
    static constexpr ::std::uintptr_t kRva_Alloc = 0xF5F4E50u;
    static constexpr ::std::uintptr_t kRva_RandomSubPrefab = 0xF5F5030u;
    static constexpr ::std::uintptr_t kRva_Release = 0xF5F5250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipSubwayEmitter_TypeDefinitionIndex = 88441u;
#pragma pack(push, 1)
class AirshipSubwayEmitter : public ::UnityEngine::MonoBehaviour {
public:
    using SubPrefab = ::RPG::Client::Subway::AirshipSubwayEmitter__SubPrefab;
    using SubData = ::RPG::Client::Subway::AirshipSubwayEmitter__SubData;
    ::RPG::Client::Subway::AirshipSubwayTimetable* Timetable; // 0x18
    ::RPG::Client::Subway::AirshipSubway* Prefab; // 0x20
    ::Il2CppArray<::RPG::Client::Subway::AirshipSubwayEmitter__SubPrefab>* SubPrefabs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5F52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYEMITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYEMITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateManager = ::CBABAAOHGHH* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateManager { static constexpr ::std::uintptr_t rva = 0xF5F4DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateManager"; using Fn = Fn_CreateManager; };
    ::CBABAAOHGHH* CreateManager(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYEMITTER_CREATEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBABAAOHGHH* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYEMITTER_CREATEMANAGER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::CBABAAOHGHH* CallVirtual_CreateManager(::System::UInt32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::CBABAAOHGHH*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Alloc = ::IBMCNLIKBKL* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Alloc { static constexpr ::std::uintptr_t rva = 0xF5F4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alloc"; using Fn = Fn_Alloc; };
    ::IBMCNLIKBKL* Alloc(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYEMITTER_ALLOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBMCNLIKBKL* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYEMITTER_ALLOC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RandomSubPrefab = ::RPG::Client::Subway::AirshipSubwayEmitter__SubPrefab (*)(void*, const ::MethodInfo*);
    struct Hook_RandomSubPrefab { static constexpr ::std::uintptr_t rva = 0xF5F5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomSubPrefab"; using Fn = Fn_RandomSubPrefab; };
    ::RPG::Client::Subway::AirshipSubwayEmitter__SubPrefab RandomSubPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYEMITTER_RANDOMSUBPREFAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Subway::AirshipSubwayEmitter__SubPrefab (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYEMITTER_RANDOMSUBPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, ::IBMCNLIKBKL*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xF5F5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::IBMCNLIKBKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYEMITTER_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBMCNLIKBKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAYEMITTER_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipSubwayEmitter) == 0x30, "AirshipSubwayEmitter size mismatch");
static_assert(offsetof(AirshipSubwayEmitter, Timetable) == 0x18, "AirshipSubwayEmitter.Timetable offset mismatch");
static_assert(offsetof(AirshipSubwayEmitter, Prefab) == 0x20, "AirshipSubwayEmitter.Prefab offset mismatch");
static_assert(offsetof(AirshipSubwayEmitter, SubPrefabs) == 0x28, "AirshipSubwayEmitter.SubPrefabs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Subway
