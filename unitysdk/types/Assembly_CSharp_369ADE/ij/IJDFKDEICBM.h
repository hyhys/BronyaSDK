#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJDFKDEICBM_CTOR_OFFSET UNITYSDK_OFFSET(0xBDEAB40)
#define IJDFKDEICBM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBDEAB70)
#define IJDFKDEICBM_KGFKJJLOMJI_OFFSET UNITYSDK_OFFSET(0xBDEABC0)
#define IJDFKDEICBM_MNONPFEGMPH_OFFSET UNITYSDK_OFFSET(0xBDEAEB0)

namespace offsets {
struct IJDFKDEICBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60582u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDEAB40u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBDEAB70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_KGFKJJLOMJI = 0xBDEABC0u;
    static constexpr ::std::uintptr_t kRva_MNONPFEGMPH = 0xBDEAEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJDFKDEICBM_TypeDefinitionIndex = 60582u;
#pragma pack(push, 1)
class IJDFKDEICBM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LittleGameAbilityPixAirTriggerPlaneAnim*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDEAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::LittleGameAbilityPixAirTriggerPlaneAnim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDFKDEICBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LittleGameAbilityPixAirTriggerPlaneAnim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDFKDEICBM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBDEAB70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDFKDEICBM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDFKDEICBM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KGFKJJLOMJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGFKJJLOMJI { static constexpr ::std::uintptr_t rva = 0xBDEABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGFKJJLOMJI"; using Fn = Fn_KGFKJJLOMJI; };
    ::System::Void KGFKJJLOMJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDFKDEICBM_KGFKJJLOMJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDFKDEICBM_KGFKJJLOMJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNONPFEGMPH = ::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, const ::MethodInfo*);
    struct Hook_MNONPFEGMPH { static constexpr ::std::uintptr_t rva = 0xBDEAEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNONPFEGMPH"; using Fn = Fn_MNONPFEGMPH; };
    ::Il2CppObject* MNONPFEGMPH(::IOGNBKGNPFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJDFKDEICBM_MNONPFEGMPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJDFKDEICBM_MNONPFEGMPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
