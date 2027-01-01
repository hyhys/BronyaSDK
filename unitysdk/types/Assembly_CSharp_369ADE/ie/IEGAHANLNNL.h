#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define IEGAHANLNNL_CTOR_OFFSET UNITYSDK_OFFSET(0x179E9C90)
#define IEGAHANLNNL_PLPJCPLIMIK_OFFSET UNITYSDK_OFFSET(0x179E9C80)
#define IEGAHANLNNL_KHJGJAMNILF_OFFSET UNITYSDK_OFFSET(0x179E9CA0)
#define IEGAHANLNNL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x179E9D30)
#define IEGAHANLNNL_JBLBEFCKIOI_OFFSET UNITYSDK_OFFSET(0x179E9D90)

namespace offsets {
struct IEGAHANLNNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59311u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179E9C90u;
    static constexpr ::std::uintptr_t kRva_PLPJCPLIMIK = 0x179E9C80u;
    static constexpr int kSlot_PLPJCPLIMIK = 4;
    static constexpr ::std::uintptr_t kRva_KHJGJAMNILF = 0x179E9CA0u;
    static constexpr int kSlot_KHJGJAMNILF = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x179E9D30u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_JBLBEFCKIOI = 0x179E9D90u;
    static constexpr int kSlot_JBLBEFCKIOI = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEGAHANLNNL_TypeDefinitionIndex = 59311u;
#pragma pack(push, 1)
class IEGAHANLNNL : public ::Il2CppObject {
public:
    ::RPG::GameCore::TransformComponent* PDJGEDNLBKJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179E9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TransformComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEGAHANLNNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEGAHANLNNL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLPJCPLIMIK = ::RPG::GameCore::CharacterMovementTiming (*)(void*, const ::MethodInfo*);
    struct Hook_PLPJCPLIMIK { static constexpr ::std::uintptr_t rva = 0x179E9C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PLPJCPLIMIK"; using Fn = Fn_PLPJCPLIMIK; };
    ::RPG::GameCore::CharacterMovementTiming PLPJCPLIMIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEGAHANLNNL_PLPJCPLIMIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterMovementTiming (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEGAHANLNNL_PLPJCPLIMIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CharacterMovementTiming CallVirtual_PLPJCPLIMIK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CharacterMovementTiming>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHJGJAMNILF = ::System::Void (*)(void*, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook_KHJGJAMNILF { static constexpr ::std::uintptr_t rva = 0x179E9CA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHJGJAMNILF"; using Fn = Fn_KHJGJAMNILF; };
    ::System::Void KHJGJAMNILF(::RPG::MVector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEGAHANLNNL_KHJGJAMNILF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEGAHANLNNL_KHJGJAMNILF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KHJGJAMNILF(::RPG::MVector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x179E9D30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEGAHANLNNL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEGAHANLNNL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JBLBEFCKIOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBLBEFCKIOI { static constexpr ::std::uintptr_t rva = 0x179E9D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JBLBEFCKIOI"; using Fn = Fn_JBLBEFCKIOI; };
    ::System::Void JBLBEFCKIOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEGAHANLNNL_JBLBEFCKIOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEGAHANLNNL_JBLBEFCKIOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JBLBEFCKIOI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEGAHANLNNL) == 0x18, "IEGAHANLNNL size mismatch");
static_assert(offsetof(IEGAHANLNNL, PDJGEDNLBKJ) == 0x10, "IEGAHANLNNL.PDJGEDNLBKJ offset mismatch");
UNITYSDK_DIAG_POP
