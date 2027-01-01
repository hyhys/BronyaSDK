#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMPICAPOOFD.h"

#define GPCFJAFAHIG_CTOR_OFFSET UNITYSDK_OFFSET(0x175ED820)
#define GPCFJAFAHIG_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0x175ED830)
#define GPCFJAFAHIG_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0x175EDCF0)
#define GPCFJAFAHIG_JHEINJLCFDE_OFFSET UNITYSDK_OFFSET(0x175EDC50)

namespace offsets {
struct GPCFJAFAHIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66679u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175ED820u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0x175ED830u;
    static constexpr int kSlot_CLJEBKODGHK = 6;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0x175EDCF0u;
    static constexpr int kSlot_AHEEAFKFALM = 7;
    static constexpr ::std::uintptr_t kRva_JHEINJLCFDE = 0x175EDC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPCFJAFAHIG_TypeDefinitionIndex = 66679u;
#pragma pack(push, 1)
class GPCFJAFAHIG : public ::BMPICAPOOFD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OFKKIMABHJD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175ED820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OFKKIMABHJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCFJAFAHIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFKKIMABHJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCFJAFAHIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0x175ED830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::RPG::Client::FateGameStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCFJAFAHIG_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCFJAFAHIG_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK(::RPG::Client::FateGameStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0x175EDCF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(::RPG::Client::FateGameStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCFJAFAHIG_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCFJAFAHIG_AHEEAFKFALM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM(::RPG::Client::FateGameStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JHEINJLCFDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHEINJLCFDE { static constexpr ::std::uintptr_t rva = 0x175EDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHEINJLCFDE"; using Fn = Fn_JHEINJLCFDE; };
    ::System::Void JHEINJLCFDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPCFJAFAHIG_JHEINJLCFDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPCFJAFAHIG_JHEINJLCFDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPCFJAFAHIG) == 0x18, "GPCFJAFAHIG size mismatch");
UNITYSDK_DIAG_POP
