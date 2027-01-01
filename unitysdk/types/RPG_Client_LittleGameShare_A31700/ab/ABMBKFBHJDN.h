#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ki/KIGLHBEPNOG.h"

#define ABMBKFBHJDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E545860)
#define ABMBKFBHJDN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E5457B0)
#define ABMBKFBHJDN_JJJJGFJDKOJ_OFFSET UNITYSDK_OFFSET(0x1E545870)
#define ABMBKFBHJDN_JDBBDLNMBCA_OFFSET UNITYSDK_OFFSET(0x1E545970)

namespace offsets {
struct ABMBKFBHJDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38952u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E545860u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E5457B0u;
    static constexpr ::std::uintptr_t kRva_JJJJGFJDKOJ = 0x1E545870u;
    static constexpr int kSlot_JJJJGFJDKOJ = 5;
    static constexpr ::std::uintptr_t kRva_JDBBDLNMBCA = 0x1E545970u;
    static constexpr int kSlot_JDBBDLNMBCA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABMBKFBHJDN_TypeDefinitionIndex = 38952u;
#pragma pack(push, 1)
class ABMBKFBHJDN : public ::KIGLHBEPNOG {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E545860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceAbilityConfig* a2, ::PBGNKMMDBGD* a3, ::LBGIDBFBHEF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMBKFBHJDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMBKFBHJDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ABMBKFBHJDN* (*)(::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E5457B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ABMBKFBHJDN* BPLPBPMEODA(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceAbilityConfig* a2, ::PBGNKMMDBGD* a3, ::LBGIDBFBHEF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMBKFBHJDN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABMBKFBHJDN* (*)(::IFBFJDCECML*, ::RPG::GameCore::CakeRaceAbilityConfig*, ::PBGNKMMDBGD*, ::LBGIDBFBHEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMBKFBHJDN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JJJJGFJDKOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJJJGFJDKOJ { static constexpr ::std::uintptr_t rva = 0x1E545870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JJJJGFJDKOJ"; using Fn = Fn_JJJJGFJDKOJ; };
    ::System::Void JJJJGFJDKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMBKFBHJDN_JJJJGFJDKOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMBKFBHJDN_JJJJGFJDKOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JJJJGFJDKOJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JDBBDLNMBCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDBBDLNMBCA { static constexpr ::std::uintptr_t rva = 0x1E545970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JDBBDLNMBCA"; using Fn = Fn_JDBBDLNMBCA; };
    ::System::Void JDBBDLNMBCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMBKFBHJDN_JDBBDLNMBCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMBKFBHJDN_JDBBDLNMBCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JDBBDLNMBCA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABMBKFBHJDN) == 0x58, "ABMBKFBHJDN size mismatch");
UNITYSDK_DIAG_POP
