#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOCURVEOBJECTLOGIC_LOAD_CTOR_OFFSET UNITYSDK_OFFSET(0xEB81EF0)
#define RPG_CLIENT_MONOCURVEOBJECTLOGIC_LOAD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEB877D0)
#define RPG_CLIENT_MONOCURVEOBJECTLOGIC_LOAD_OIBKPJEGPOK_OFFSET UNITYSDK_OFFSET(0xEB87830)
#define RPG_CLIENT_MONOCURVEOBJECTLOGIC_LOAD_KGJKEJANMPD_OFFSET UNITYSDK_OFFSET(0xEB81D70)
#define RPG_CLIENT_MONOCURVEOBJECTLOGIC_LOAD_CAGCHKJHMPD_OFFSET UNITYSDK_OFFSET(0xEB81E70)

namespace RPG::Client {
namespace offsets {
struct MonoCurveObjectLogic_Load_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71691u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_loadedState = 0x10u;
    static constexpr ::std::size_t kField_targetLoadedState = 0x11u;
    static constexpr ::std::size_t kField_loadGameObject = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB81EF0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEB877D0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_OIBKPJEGPOK = 0xEB87830u;
    static constexpr int kSlot_OIBKPJEGPOK = 5;
    static constexpr ::std::uintptr_t kRva_KGJKEJANMPD = 0xEB81D70u;
    static constexpr int kSlot_KGJKEJANMPD = 6;
    static constexpr ::std::uintptr_t kRva_CAGCHKJHMPD = 0xEB81E70u;
    static constexpr int kSlot_CAGCHKJHMPD = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveObjectLogic_Load_TypeDefinitionIndex = 71691u;
#pragma pack(push, 1)
class MonoCurveObjectLogic_Load : public ::Il2CppObject {
public:
    ::System::Boolean loadedState; // 0x10
    ::System::Boolean targetLoadedState; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::UnityEngine::GameObject* loadGameObject; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB81EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEOBJECTLOGIC_LOAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEOBJECTLOGIC_LOAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEB877D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEOBJECTLOGIC_LOAD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEOBJECTLOGIC_LOAD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OIBKPJEGPOK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OIBKPJEGPOK { static constexpr ::std::uintptr_t rva = 0xEB87830u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OIBKPJEGPOK"; using Fn = Fn_OIBKPJEGPOK; };
    ::System::Void OIBKPJEGPOK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEOBJECTLOGIC_LOAD_OIBKPJEGPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEOBJECTLOGIC_LOAD_OIBKPJEGPOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBKPJEGPOK(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KGJKEJANMPD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KGJKEJANMPD { static constexpr ::std::uintptr_t rva = 0xEB81D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KGJKEJANMPD"; using Fn = Fn_KGJKEJANMPD; };
    ::System::Boolean KGJKEJANMPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEOBJECTLOGIC_LOAD_KGJKEJANMPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEOBJECTLOGIC_LOAD_KGJKEJANMPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KGJKEJANMPD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CAGCHKJHMPD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CAGCHKJHMPD { static constexpr ::std::uintptr_t rva = 0xEB81E70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CAGCHKJHMPD"; using Fn = Fn_CAGCHKJHMPD; };
    ::System::Boolean CAGCHKJHMPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEOBJECTLOGIC_LOAD_CAGCHKJHMPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEOBJECTLOGIC_LOAD_CAGCHKJHMPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CAGCHKJHMPD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveObjectLogic_Load) == 0x20, "MonoCurveObjectLogic_Load size mismatch");
static_assert(offsetof(MonoCurveObjectLogic_Load, loadedState) == 0x10, "MonoCurveObjectLogic_Load.loadedState offset mismatch");
static_assert(offsetof(MonoCurveObjectLogic_Load, targetLoadedState) == 0x11, "MonoCurveObjectLogic_Load.targetLoadedState offset mismatch");
static_assert(offsetof(MonoCurveObjectLogic_Load, loadGameObject) == 0x18, "MonoCurveObjectLogic_Load.loadGameObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
