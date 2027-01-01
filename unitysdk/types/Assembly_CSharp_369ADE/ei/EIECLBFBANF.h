#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fp/FPBBBGGNCIF.h"

#define EIECLBFBANF_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB4A30)
#define EIECLBFBANF_DOFHJHJBDJD_OFFSET UNITYSDK_OFFSET(0x16EB4AB0)
#define EIECLBFBANF_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0x16EB4B20)

namespace offsets {
struct EIECLBFBANF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51800u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFAKEMMEMHJ = 0x10u;
    static constexpr ::std::size_t kField_CMEBADKEFKL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB4A30u;
    static constexpr ::std::uintptr_t kRva_DOFHJHJBDJD = 0x16EB4AB0u;
    static constexpr int kSlot_DOFHJHJBDJD = 4;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0x16EB4B20u;
    static constexpr int kSlot_JDEKJLHMPLG = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIECLBFBANF_TypeDefinitionIndex = 51800u;
#pragma pack(push, 1)
class EIECLBFBANF : public ::Il2CppObject {
public:
    ::Il2CppObject* JFAKEMMEMHJ; // 0x10
    ::Il2CppObject* CMEBADKEFKL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB4A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIECLBFBANF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIECLBFBANF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOFHJHJBDJD = ::System::Int32 (*)(void*, ::RPG::Client::TabView*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DOFHJHJBDJD { static constexpr ::std::uintptr_t rva = 0x16EB4AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DOFHJHJBDJD"; using Fn = Fn_DOFHJHJBDJD; };
    ::System::Int32 DOFHJHJBDJD(::RPG::Client::TabView* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIECLBFBANF_DOFHJHJBDJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TabView*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIECLBFBANF_DOFHJHJBDJD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_DOFHJHJBDJD(::RPG::Client::TabView* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_JDEKJLHMPLG = ::System::IDisposable* (*)(void*, ::Sofa::BaseSofaControl*, ::Il2CppObject*, ::FPBBBGGNCIF, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0x16EB4B20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::IDisposable* JDEKJLHMPLG(::Sofa::BaseSofaControl* a1, ::Il2CppObject* a2, ::FPBBBGGNCIF a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIECLBFBANF_JDEKJLHMPLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Sofa::BaseSofaControl*, ::Il2CppObject*, ::FPBBBGGNCIF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIECLBFBANF_JDEKJLHMPLG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_JDEKJLHMPLG(::Sofa::BaseSofaControl* a1, ::Il2CppObject* a2, ::FPBBBGGNCIF a3) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIECLBFBANF) == 0x20, "EIECLBFBANF size mismatch");
static_assert(offsetof(EIECLBFBANF, JFAKEMMEMHJ) == 0x10, "EIECLBFBANF.JFAKEMMEMHJ offset mismatch");
static_assert(offsetof(EIECLBFBANF, CMEBADKEFKL) == 0x18, "EIECLBFBANF.CMEBADKEFKL offset mismatch");
UNITYSDK_DIAG_POP
