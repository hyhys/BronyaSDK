#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCOMIBOIAPN_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F6AE0)
#define LCOMIBOIAPN_CCTOR_OFFSET UNITYSDK_OFFSET(0xC5F6BA0)
#define LCOMIBOIAPN_BHLEPGPACGM_OFFSET UNITYSDK_OFFSET(0xC5F62F0)
#define LCOMIBOIAPN_KOAGINAEBGO_OFFSET UNITYSDK_OFFSET(0xC5F6960)
#define LCOMIBOIAPN_NFDCJEIHOJH_OFFSET UNITYSDK_OFFSET(0xC5F6A20)
#define LCOMIBOIAPN_PEJCNLBKIGN_OFFSET UNITYSDK_OFFSET(0xC5F6420)

namespace offsets {
struct LCOMIBOIAPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56722u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFLDGELNJJL = 0x10u;
    static constexpr ::std::size_t kField_MLMOKAFJPOF = 0x18u;
    static constexpr ::std::uint32_t kStatic_FFLJMCNLHFH = 0xA1D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F6AE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC5F6BA0u;
    static constexpr ::std::uintptr_t kRva_BHLEPGPACGM = 0xC5F62F0u;
    static constexpr ::std::uintptr_t kRva_KOAGINAEBGO = 0xC5F6960u;
    static constexpr ::std::uintptr_t kRva_NFDCJEIHOJH = 0xC5F6A20u;
    static constexpr ::std::uintptr_t kRva_PEJCNLBKIGN = 0xC5F6420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCOMIBOIAPN_TypeDefinitionIndex = 56722u;
#pragma pack(push, 1)
class LCOMIBOIAPN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* EFLDGELNJJL; // 0x10
    ::Il2CppList<::RPG::GameCore::ModifierBehaviorVisual*>* MLMOKAFJPOF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LCOMIBOIAPN** StaticGet_FFLJMCNLHFH() noexcept {
        return reinterpret_cast<::LCOMIBOIAPN**>(::Il2CppClass::GetStaticFieldFromIndex(LCOMIBOIAPN_TypeDefinitionIndex, 0xA1D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCOMIBOIAPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCOMIBOIAPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC5F6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCOMIBOIAPN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCOMIBOIAPN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BHLEPGPACGM = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ModifierBehaviorVisual*>*, const ::MethodInfo*);
    struct Hook_BHLEPGPACGM { static constexpr ::std::uintptr_t rva = 0xC5F62F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHLEPGPACGM"; using Fn = Fn_BHLEPGPACGM; };
    ::System::Void BHLEPGPACGM(::Il2CppArray<::RPG::GameCore::ModifierBehaviorVisual*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCOMIBOIAPN_BHLEPGPACGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ModifierBehaviorVisual*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCOMIBOIAPN_BHLEPGPACGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOAGINAEBGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOAGINAEBGO { static constexpr ::std::uintptr_t rva = 0xC5F6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOAGINAEBGO"; using Fn = Fn_KOAGINAEBGO; };
    ::System::Void KOAGINAEBGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCOMIBOIAPN_KOAGINAEBGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCOMIBOIAPN_KOAGINAEBGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFDCJEIHOJH = ::RPG::GameCore::ModifierBehaviorVisual* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NFDCJEIHOJH { static constexpr ::std::uintptr_t rva = 0xC5F6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDCJEIHOJH"; using Fn = Fn_NFDCJEIHOJH; };
    ::RPG::GameCore::ModifierBehaviorVisual* NFDCJEIHOJH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCOMIBOIAPN_NFDCJEIHOJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierBehaviorVisual* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCOMIBOIAPN_NFDCJEIHOJH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEJCNLBKIGN = ::System::Void (*)(void*, ::RPG::GameCore::ModifierBehaviorVisual*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEJCNLBKIGN { static constexpr ::std::uintptr_t rva = 0xC5F6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEJCNLBKIGN"; using Fn = Fn_PEJCNLBKIGN; };
    ::System::Void PEJCNLBKIGN(::RPG::GameCore::ModifierBehaviorVisual* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCOMIBOIAPN_PEJCNLBKIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifierBehaviorVisual*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCOMIBOIAPN_PEJCNLBKIGN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCOMIBOIAPN) == 0x20, "LCOMIBOIAPN size mismatch");
static_assert(offsetof(LCOMIBOIAPN, EFLDGELNJJL) == 0x10, "LCOMIBOIAPN.EFLDGELNJJL offset mismatch");
static_assert(offsetof(LCOMIBOIAPN, MLMOKAFJPOF) == 0x18, "LCOMIBOIAPN.MLMOKAFJPOF offset mismatch");
UNITYSDK_DIAG_POP
