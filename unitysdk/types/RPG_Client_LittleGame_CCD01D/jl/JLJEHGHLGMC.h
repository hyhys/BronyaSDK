#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/lh/LHJPMDPJPEC.h"

#define JLJEHGHLGMC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBE9EF0)
#define JLJEHGHLGMC_KHNFOOKHOJF_OFFSET UNITYSDK_OFFSET(0x1EBE9F00)

namespace offsets {
struct JLJEHGHLGMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44778u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBE9EF0u;
    static constexpr ::std::uintptr_t kRva_KHNFOOKHOJF = 0x1EBE9F00u;
    static constexpr int kSlot_KHNFOOKHOJF = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLJEHGHLGMC_TypeDefinitionIndex = 44778u;
#pragma pack(push, 1)
class JLJEHGHLGMC : public ::LHJPMDPJPEC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MarbleByIsKiller*, ::JMOHKKCNCMA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBE9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MarbleByIsKiller* a1, ::JMOHKKCNCMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJEHGHLGMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarbleByIsKiller*, ::JMOHKKCNCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJEHGHLGMC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHNFOOKHOJF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KHNFOOKHOJF { static constexpr ::std::uintptr_t rva = 0x1EBE9F00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHNFOOKHOJF"; using Fn = Fn_KHNFOOKHOJF; };
    ::System::Boolean KHNFOOKHOJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLJEHGHLGMC_KHNFOOKHOJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLJEHGHLGMC_KHNFOOKHOJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KHNFOOKHOJF() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLJEHGHLGMC) == 0x30, "JLJEHGHLGMC size mismatch");
UNITYSDK_DIAG_POP
