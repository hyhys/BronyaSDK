#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/ContextObserver.h"

#define NEBMCIOGAID_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD3F80)
#define NEBMCIOGAID_DEACTIVATE_OFFSET UNITYSDK_OFFSET(0xCBD4100)
#define NEBMCIOGAID_ONENTITYCREATED_OFFSET UNITYSDK_OFFSET(0xCBD42A0)
#define NEBMCIOGAID_AAJNAFJEDHB_OFFSET UNITYSDK_OFFSET(0xCBD44E0)

namespace offsets {
struct NEBMCIOGAID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82033u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIHDEEBFGIL = 0x38u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD3F80u;
    static constexpr ::std::uintptr_t kRva_Deactivate = 0xCBD4100u;
    static constexpr int kSlot_Deactivate = 4;
    static constexpr ::std::uintptr_t kRva_onEntityCreated = 0xCBD42A0u;
    static constexpr int kSlot_onEntityCreated = 5;
    static constexpr ::std::uintptr_t kRva_AAJNAFJEDHB = 0xCBD44E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEBMCIOGAID_TypeDefinitionIndex = 82033u;
#pragma pack(push, 1)
class NEBMCIOGAID : public ::Entitas::VisualDebugging::Unity::ContextObserver {
public:
    ::Il2CppDictionary<::Entitas::IEntity*, ::Entitas::VisualDebugging::Unity::EntityBehaviour*>* HIHDEEBFGIL; // 0x38
    ::HDIAALCMDNG* EEFMDEHLLFI; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD3F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Entitas::IContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBMCIOGAID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBMCIOGAID_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Deactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Deactivate { static constexpr ::std::uintptr_t rva = 0xCBD4100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Deactivate"; using Fn = Fn_Deactivate; };
    ::System::Void Deactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBMCIOGAID_DEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBMCIOGAID_DEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Deactivate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_onEntityCreated = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_onEntityCreated { static constexpr ::std::uintptr_t rva = 0xCBD42A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "onEntityCreated"; using Fn = Fn_onEntityCreated; };
    ::System::Void onEntityCreated(::Entitas::IContext* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBMCIOGAID_ONENTITYCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBMCIOGAID_ONENTITYCREATED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_onEntityCreated(::Entitas::IContext* a1, ::Entitas::IEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_AAJNAFJEDHB = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_AAJNAFJEDHB { static constexpr ::std::uintptr_t rva = 0xCBD44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJNAFJEDHB"; using Fn = Fn_AAJNAFJEDHB; };
    ::System::Void AAJNAFJEDHB(::Entitas::IContext* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEBMCIOGAID_AAJNAFJEDHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEBMCIOGAID_AAJNAFJEDHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEBMCIOGAID) == 0x48, "NEBMCIOGAID size mismatch");
static_assert(offsetof(NEBMCIOGAID, HIHDEEBFGIL) == 0x38, "NEBMCIOGAID.HIHDEEBFGIL offset mismatch");
static_assert(offsetof(NEBMCIOGAID, EEFMDEHLLFI) == 0x40, "NEBMCIOGAID.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
