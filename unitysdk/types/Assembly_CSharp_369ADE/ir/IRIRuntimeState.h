#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_IRIRUNTIMESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xE715B00)
#define RPG_CLIENT_IRIRUNTIMESTATE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE715980)
#define RPG_CLIENT_IRIRUNTIMESTATE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE7159E0)
#define RPG_CLIENT_IRIRUNTIMESTATE_INIT_OFFSET UNITYSDK_OFFSET(0xE715A40)
#define RPG_CLIENT_IRIRUNTIMESTATE_UNINIT_OFFSET UNITYSDK_OFFSET(0xE715AB0)

namespace RPG::Client {
namespace offsets {
struct IRIRuntimeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72048u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHHAMGJHDON = 0x18u;
    static constexpr ::std::size_t kField_GCHGILECIEC = 0x20u;
    static constexpr ::std::size_t kField_FKBJADHDHFO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE715B00u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE715980u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE7159E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE715A40u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xE715AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRIRuntimeState_TypeDefinitionIndex = 72048u;
#pragma pack(push, 1)
class IRIRuntimeState : public ::UnityEngine::MonoBehaviour {
public:
    ::CHLIAIJFBJF* BHHAMGJHDON; // 0x18
    ::RPG::Client::OpenWorld::StreamingItemData* GCHGILECIEC; // 0x20
    ::KLEFGGIHGMI* FKBJADHDHFO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE715B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIRUNTIMESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIRUNTIMESTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE715980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIRUNTIMESTATE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIRUNTIMESTATE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE7159E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIRUNTIMESTATE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIRUNTIMESTATE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::CHLIAIJFBJF*, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE715A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::OpenWorld::StreamingItemData* a1, ::CHLIAIJFBJF* a2, ::KLEFGGIHGMI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIRUNTIMESTATE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::CHLIAIJFBJF*, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIRUNTIMESTATE_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xE715AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRIRUNTIMESTATE_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRIRUNTIMESTATE_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRIRuntimeState) == 0x30, "IRIRuntimeState size mismatch");
static_assert(offsetof(IRIRuntimeState, BHHAMGJHDON) == 0x18, "IRIRuntimeState.BHHAMGJHDON offset mismatch");
static_assert(offsetof(IRIRuntimeState, GCHGILECIEC) == 0x20, "IRIRuntimeState.GCHGILECIEC offset mismatch");
static_assert(offsetof(IRIRuntimeState, FKBJADHDHFO) == 0x28, "IRIRuntimeState.FKBJADHDHFO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
