#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJIIHJDNILA_CTOR_OFFSET UNITYSDK_OFFSET(0xD3D0FB0)
#define PJIIHJDNILA_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD3D1040)
#define PJIIHJDNILA_HCCOJKINEHH_OFFSET UNITYSDK_OFFSET(0xD3D13F0)

namespace offsets {
struct PJIIHJDNILA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61670u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAJMOHMGFAL = 0x18u;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x20u;
    static constexpr ::std::size_t kField_LKJPDFEIIDA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3D0FB0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xD3D1040u;
    static constexpr int kSlot_Evaluate = 7;
    static constexpr ::std::uintptr_t kRva_HCCOJKINEHH = 0xD3D13F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJIIHJDNILA_TypeDefinitionIndex = 61670u;
#pragma pack(push, 1)
class PJIIHJDNILA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::LPNPMKNMMOK* BAJMOHMGFAL; // 0x18
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x20
    ::Il2CppObject* LKJPDFEIIDA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TargetQuery*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3D0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TargetQuery* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJIIHJDNILA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetQuery*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJIIHJDNILA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xD3D1040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJIIHJDNILA_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJIIHJDNILA_EVALUATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Evaluate(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_HCCOJKINEHH = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HCCOJKINEHH { static constexpr ::std::uintptr_t rva = 0xD3D13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCOJKINEHH"; using Fn = Fn_HCCOJKINEHH; };
    ::System::Boolean HCCOJKINEHH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJIIHJDNILA_HCCOJKINEHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJIIHJDNILA_HCCOJKINEHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJIIHJDNILA) == 0x30, "PJIIHJDNILA size mismatch");
static_assert(offsetof(PJIIHJDNILA, BAJMOHMGFAL) == 0x18, "PJIIHJDNILA.BAJMOHMGFAL offset mismatch");
static_assert(offsetof(PJIIHJDNILA, LLHKOFLJFCH) == 0x20, "PJIIHJDNILA.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(PJIIHJDNILA, LKJPDFEIIDA) == 0x28, "PJIIHJDNILA.LKJPDFEIIDA offset mismatch");
UNITYSDK_DIAG_POP
