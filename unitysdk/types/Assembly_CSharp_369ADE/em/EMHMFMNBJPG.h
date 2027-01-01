#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RedDotType.h"

#define EMHMFMNBJPG_CTOR_OFFSET UNITYSDK_OFFSET(0x16F4A010)
#define EMHMFMNBJPG_CLONE_OFFSET UNITYSDK_OFFSET(0x16F49FC0)
#define EMHMFMNBJPG_FLUSH_OFFSET UNITYSDK_OFFSET(0x16F4A020)
#define EMHMFMNBJPG_OKINNGPHENJ_OFFSET UNITYSDK_OFFSET(0x16F4A0A0)

namespace offsets {
struct EMHMFMNBJPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83852u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJCDEINGADN = 0x10u;
    static constexpr ::std::size_t kField_MOOODBAJBJG = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F4A010u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x16F49FC0u;
    static constexpr int kSlot_Clone = 4;
    static constexpr ::std::uintptr_t kRva_Flush = 0x16F4A020u;
    static constexpr int kSlot_Flush = 5;
    static constexpr ::std::uintptr_t kRva_OKINNGPHENJ = 0x16F4A0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMHMFMNBJPG_TypeDefinitionIndex = 83852u;
#pragma pack(push, 1)
class EMHMFMNBJPG : public ::Il2CppObject {
public:
    ::System::Boolean IJCDEINGADN; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::RedDotType MOOODBAJBJG; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F4A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHMFMNBJPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHMFMNBJPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::EMHMFMNBJPG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x16F49FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EMHMFMNBJPG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHMFMNBJPG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMHMFMNBJPG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHMFMNBJPG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EMHMFMNBJPG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EMHMFMNBJPG*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Flush = ::System::Void (*)(void*, ::GMGOEKLIILL*, ::ELENICENJKP*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x16F4A020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(::GMGOEKLIILL* a1, ::ELENICENJKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHMFMNBJPG_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMGOEKLIILL*, ::ELENICENJKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHMFMNBJPG_FLUSH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush(::GMGOEKLIILL* a1, ::ELENICENJKP* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_OKINNGPHENJ = ::RPG::GameCore::RedDotType (*)(void*, ::GMGOEKLIILL*, ::ELENICENJKP*, const ::MethodInfo*);
    struct Hook_OKINNGPHENJ { static constexpr ::std::uintptr_t rva = 0x16F4A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKINNGPHENJ"; using Fn = Fn_OKINNGPHENJ; };
    ::RPG::GameCore::RedDotType OKINNGPHENJ(::GMGOEKLIILL* a1, ::ELENICENJKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHMFMNBJPG_OKINNGPHENJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RedDotType (*)(void*, ::GMGOEKLIILL*, ::ELENICENJKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHMFMNBJPG_OKINNGPHENJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMHMFMNBJPG) == 0x18, "EMHMFMNBJPG size mismatch");
static_assert(offsetof(EMHMFMNBJPG, IJCDEINGADN) == 0x10, "EMHMFMNBJPG.IJCDEINGADN offset mismatch");
static_assert(offsetof(EMHMFMNBJPG, MOOODBAJBJG) == 0x14, "EMHMFMNBJPG.MOOODBAJBJG offset mismatch");
UNITYSDK_DIAG_POP
