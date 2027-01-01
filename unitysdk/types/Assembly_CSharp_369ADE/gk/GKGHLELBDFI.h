#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKGHLELBDFI_CTOR_OFFSET UNITYSDK_OFFSET(0x17533C70)
#define GKGHLELBDFI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17533CA0)
#define GKGHLELBDFI_GGOBOBEOKME_OFFSET UNITYSDK_OFFSET(0x17533ED0)
#define GKGHLELBDFI_DJFNGICIECG_OFFSET UNITYSDK_OFFSET(0x175340A0)

namespace offsets {
struct GKGHLELBDFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57120u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17533C70u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17533CA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_GGOBOBEOKME = 0x17533ED0u;
    static constexpr ::std::uintptr_t kRva_DJFNGICIECG = 0x175340A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKGHLELBDFI_TypeDefinitionIndex = 57120u;
#pragma pack(push, 1)
class GKGHLELBDFI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddStageAbilityByName*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17533C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AddStageAbilityByName* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKGHLELBDFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddStageAbilityByName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKGHLELBDFI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17533CA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKGHLELBDFI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKGHLELBDFI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GGOBOBEOKME = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent**, ::System::String*, const ::MethodInfo*);
    struct Hook_GGOBOBEOKME { static constexpr ::std::uintptr_t rva = 0x17533ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGOBOBEOKME"; using Fn = Fn_GGOBOBEOKME; };
    ::System::Void GGOBOBEOKME(::RPG::GameCore::TurnBasedAbilityComponent** a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKGHLELBDFI_GGOBOBEOKME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent**, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKGHLELBDFI_GGOBOBEOKME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DJFNGICIECG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DJFNGICIECG { static constexpr ::std::uintptr_t rva = 0x175340A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJFNGICIECG"; using Fn = Fn_DJFNGICIECG; };
    ::Il2CppObject* DJFNGICIECG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKGHLELBDFI_DJFNGICIECG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKGHLELBDFI_DJFNGICIECG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
