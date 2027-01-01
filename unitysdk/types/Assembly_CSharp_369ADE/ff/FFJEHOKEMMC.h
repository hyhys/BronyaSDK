#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jf/JFMOKAKOEEJ.h"

#define FFJEHOKEMMC_CTOR_OFFSET UNITYSDK_OFFSET(0x1718D130)
#define FFJEHOKEMMC_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0x1718D160)
#define FFJEHOKEMMC_FAPEGNBINEO_OFFSET UNITYSDK_OFFSET(0x1718D260)

namespace offsets {
struct FFJEHOKEMMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68856u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1718D130u;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0x1718D160u;
    static constexpr int kSlot_GNADABFLEFM = 5;
    static constexpr ::std::uintptr_t kRva_FAPEGNBINEO = 0x1718D260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFJEHOKEMMC_TypeDefinitionIndex = 68856u;
#pragma pack(push, 1)
class FFJEHOKEMMC : public ::JFMOKAKOEEJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ItemDisplaySortNewRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1718D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ItemDisplaySortNewRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFJEHOKEMMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemDisplaySortNewRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFJEHOKEMMC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0x1718D160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    ::System::Boolean GNADABFLEFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFJEHOKEMMC_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFJEHOKEMMC_GNADABFLEFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNADABFLEFM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FAPEGNBINEO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FAPEGNBINEO { static constexpr ::std::uintptr_t rva = 0x1718D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAPEGNBINEO"; using Fn = Fn_FAPEGNBINEO; };
    ::System::UInt32 FAPEGNBINEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFJEHOKEMMC_FAPEGNBINEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFJEHOKEMMC_FAPEGNBINEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFJEHOKEMMC) == 0x20, "FFJEHOKEMMC size mismatch");
UNITYSDK_DIAG_POP
