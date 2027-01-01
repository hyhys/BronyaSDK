#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LEVELTURNBASEDMODIFIEREVENTPROCESSOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFBC05C0)
#define RPG_GAMECORE_LEVELTURNBASEDMODIFIEREVENTPROCESSOR_RPG_IREFERENCE_CLEAR_OFFSET UNITYSDK_OFFSET(0xFBC02D0)
#define RPG_GAMECORE_LEVELTURNBASEDMODIFIEREVENTPROCESSOR_EXECUTE_OFFSET UNITYSDK_OFFSET(0xFBC0320)

namespace RPG::GameCore {
namespace offsets {
struct LevelTurnBasedModifierEventProcessor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58566u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBC05C0u;
    static constexpr ::std::uintptr_t kRva_RPG_IReference_Clear = 0xFBC02D0u;
    static constexpr int kSlot_RPG_IReference_Clear = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xFBC0320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelTurnBasedModifierEventProcessor_TypeDefinitionIndex = 58566u;
#pragma pack(push, 1)
class LevelTurnBasedModifierEventProcessor : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBC05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNBASEDMODIFIEREVENTPROCESSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNBASEDMODIFIEREVENTPROCESSOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RPG_IReference_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_IReference_Clear { static constexpr ::std::uintptr_t rva = 0xFBC02D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RPG.IReference.Clear"; using Fn = Fn_RPG_IReference_Clear; };
    ::System::Void RPG_IReference_Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNBASEDMODIFIEREVENTPROCESSOR_RPG_IREFERENCE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNBASEDMODIFIEREVENTPROCESSOR_RPG_IREFERENCE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_IReference_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::KPHINJGCEAO*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xFBC0320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::KPHINJGCEAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNBASEDMODIFIEREVENTPROCESSOR_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPHINJGCEAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNBASEDMODIFIEREVENTPROCESSOR_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::GameCore
