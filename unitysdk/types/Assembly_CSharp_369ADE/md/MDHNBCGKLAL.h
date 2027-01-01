#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMPICAPOOFD.h"

#define MDHNBCGKLAL_CTOR_OFFSET UNITYSDK_OFFSET(0xC8DB9B0)
#define MDHNBCGKLAL_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xC8DB9C0)
#define MDHNBCGKLAL_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xC8DBB70)

namespace offsets {
struct MDHNBCGKLAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66683u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGKKAEDGOCA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8DB9B0u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xC8DB9C0u;
    static constexpr int kSlot_CLJEBKODGHK = 6;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xC8DBB70u;
    static constexpr int kSlot_AHEEAFKFALM = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDHNBCGKLAL_TypeDefinitionIndex = 66683u;
#pragma pack(push, 1)
class MDHNBCGKLAL : public ::BMPICAPOOFD {
public:
    ::RPG::Client::UIController* KGKKAEDGOCA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OFKKIMABHJD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8DB9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OFKKIMABHJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHNBCGKLAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFKKIMABHJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHNBCGKLAL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xC8DB9C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::RPG::Client::FateGameStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHNBCGKLAL_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHNBCGKLAL_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK(::RPG::Client::FateGameStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xC8DBB70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(::RPG::Client::FateGameStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHNBCGKLAL_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHNBCGKLAL_AHEEAFKFALM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM(::RPG::Client::FateGameStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDHNBCGKLAL) == 0x20, "MDHNBCGKLAL size mismatch");
static_assert(offsetof(MDHNBCGKLAL, KGKKAEDGOCA) == 0x18, "MDHNBCGKLAL.KGKKAEDGOCA offset mismatch");
UNITYSDK_DIAG_POP
