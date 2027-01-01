#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKICLOGOIHC_CTOR_OFFSET UNITYSDK_OFFSET(0x110553A0)
#define DKICLOGOIHC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x110553D0)
#define DKICLOGOIHC_BIJPEOHBGKA_OFFSET UNITYSDK_OFFSET(0x11055730)
#define DKICLOGOIHC_KIADNFBKOCM_OFFSET UNITYSDK_OFFSET(0x11055600)

namespace offsets {
struct DKICLOGOIHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58113u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x110553A0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x110553D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BIJPEOHBGKA = 0x11055730u;
    static constexpr ::std::uintptr_t kRva_KIADNFBKOCM = 0x11055600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKICLOGOIHC_TypeDefinitionIndex = 58113u;
#pragma pack(push, 1)
class DKICLOGOIHC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BIKKDNAMGMG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x110553A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BIKKDNAMGMG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKICLOGOIHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BIKKDNAMGMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKICLOGOIHC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x110553D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKICLOGOIHC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKICLOGOIHC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BIJPEOHBGKA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BIJPEOHBGKA { static constexpr ::std::uintptr_t rva = 0x11055730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIJPEOHBGKA"; using Fn = Fn_BIJPEOHBGKA; };
    ::System::Void BIJPEOHBGKA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKICLOGOIHC_BIJPEOHBGKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKICLOGOIHC_BIJPEOHBGKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIADNFBKOCM = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_KIADNFBKOCM { static constexpr ::std::uintptr_t rva = 0x11055600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIADNFBKOCM"; using Fn = Fn_KIADNFBKOCM; };
    ::Il2CppArray<::System::String*>* KIADNFBKOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKICLOGOIHC_KIADNFBKOCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKICLOGOIHC_KIADNFBKOCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
