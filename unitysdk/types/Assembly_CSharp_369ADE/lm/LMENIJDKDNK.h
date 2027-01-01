#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMENIJDKDNK_CTOR_OFFSET UNITYSDK_OFFSET(0xC788B30)
#define LMENIJDKDNK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC788B60)
#define LMENIJDKDNK_EIBCDACOEMC_OFFSET UNITYSDK_OFFSET(0xC788E00)
#define LMENIJDKDNK_FKKCHANAABO_OFFSET UNITYSDK_OFFSET(0xC788D70)

namespace offsets {
struct LMENIJDKDNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57927u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC788B30u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC788B60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_EIBCDACOEMC = 0xC788E00u;
    static constexpr ::std::uintptr_t kRva_FKKCHANAABO = 0xC788D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMENIJDKDNK_TypeDefinitionIndex = 57927u;
#pragma pack(push, 1)
class LMENIJDKDNK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EJLHBEGHAME*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC788B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::EJLHBEGHAME* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMENIJDKDNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EJLHBEGHAME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMENIJDKDNK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC788B60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMENIJDKDNK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMENIJDKDNK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EIBCDACOEMC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EIBCDACOEMC { static constexpr ::std::uintptr_t rva = 0xC788E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIBCDACOEMC"; using Fn = Fn_EIBCDACOEMC; };
    ::System::Void EIBCDACOEMC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMENIJDKDNK_EIBCDACOEMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMENIJDKDNK_EIBCDACOEMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKKCHANAABO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FKKCHANAABO { static constexpr ::std::uintptr_t rva = 0xC788D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKCHANAABO"; using Fn = Fn_FKKCHANAABO; };
    ::System::Void FKKCHANAABO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMENIJDKDNK_FKKCHANAABO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMENIJDKDNK_FKKCHANAABO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
