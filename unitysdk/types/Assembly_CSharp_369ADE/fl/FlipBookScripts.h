#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_FLIPBOOKSCRIPTS_CTOR_OFFSET UNITYSDK_OFFSET(0xF964940)
#define RPG_FLIPBOOKSCRIPTS_START_OFFSET UNITYSDK_OFFSET(0xF964710)
#define RPG_FLIPBOOKSCRIPTS_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF9647D0)
#define RPG_FLIPBOOKSCRIPTS_UPDATE_OFFSET UNITYSDK_OFFSET(0xF964820)
#define RPG_FLIPBOOKSCRIPTS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF9648F0)

namespace RPG {
namespace offsets {
struct FlipBookScripts_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53883u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UVMoveMat = 0x18u;
    static constexpr ::std::size_t kField_FlipNum = 0x20u;
    static constexpr ::std::size_t kField_MaxNum = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF964940u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF964710u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF9647D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF964820u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF9648F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlipBookScripts_TypeDefinitionIndex = 53883u;
#pragma pack(push, 1)
class FlipBookScripts : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Material* UVMoveMat; // 0x18
    ::System::Single FlipNum; // 0x20
    ::System::Single MaxNum; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF964940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_FLIPBOOKSCRIPTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_FLIPBOOKSCRIPTS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF964710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_FLIPBOOKSCRIPTS_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_FLIPBOOKSCRIPTS_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF9647D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_FLIPBOOKSCRIPTS_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_FLIPBOOKSCRIPTS_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF964820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_FLIPBOOKSCRIPTS_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_FLIPBOOKSCRIPTS_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF9648F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_FLIPBOOKSCRIPTS_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_FLIPBOOKSCRIPTS_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlipBookScripts) == 0x28, "FlipBookScripts size mismatch");
static_assert(offsetof(FlipBookScripts, UVMoveMat) == 0x18, "FlipBookScripts.UVMoveMat offset mismatch");
static_assert(offsetof(FlipBookScripts, FlipNum) == 0x20, "FlipBookScripts.FlipNum offset mismatch");
static_assert(offsetof(FlipBookScripts, MaxNum) == 0x24, "FlipBookScripts.MaxNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
