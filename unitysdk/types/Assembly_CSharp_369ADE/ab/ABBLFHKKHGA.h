#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABBLFHKKHGA_CTOR_OFFSET UNITYSDK_OFFSET(0xBA970B0)
#define ABBLFHKKHGA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBA970E0)
#define ABBLFHKKHGA_OJDEICKALEK_OFFSET UNITYSDK_OFFSET(0xBA97450)

namespace offsets {
struct ABBLFHKKHGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57983u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA970B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBA970E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OJDEICKALEK = 0xBA97450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABBLFHKKHGA_TypeDefinitionIndex = 57983u;
#pragma pack(push, 1)
class ABBLFHKKHGA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StackWeakness*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA970B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StackWeakness* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBLFHKKHGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StackWeakness*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBLFHKKHGA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBA970E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBLFHKKHGA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBLFHKKHGA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OJDEICKALEK = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_OJDEICKALEK { static constexpr ::std::uintptr_t rva = 0xBA97450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJDEICKALEK"; using Fn = Fn_OJDEICKALEK; };
    ::System::Void OJDEICKALEK(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::GameEntityList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABBLFHKKHGA_OJDEICKALEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABBLFHKKHGA_OJDEICKALEK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
