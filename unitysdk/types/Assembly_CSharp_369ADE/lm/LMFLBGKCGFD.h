#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMPICAPOOFD.h"

#define LMFLBGKCGFD_CTOR_OFFSET UNITYSDK_OFFSET(0xC789800)
#define LMFLBGKCGFD_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xC789810)
#define LMFLBGKCGFD_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xC789970)
#define LMFLBGKCGFD_OHINFDICPFI_OFFSET UNITYSDK_OFFSET(0xC789A50)

namespace offsets {
struct LMFLBGKCGFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66680u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAJFHDCOEGE = 0x18u;
    static constexpr ::std::size_t kField_NJGMENOFECG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC789800u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xC789810u;
    static constexpr int kSlot_CLJEBKODGHK = 6;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xC789970u;
    static constexpr int kSlot_AHEEAFKFALM = 7;
    static constexpr ::std::uintptr_t kRva_OHINFDICPFI = 0xC789A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMFLBGKCGFD_TypeDefinitionIndex = 66680u;
#pragma pack(push, 1)
class LMFLBGKCGFD : public ::BMPICAPOOFD {
public:
    ::RPG::Client::UIController* FAJFHDCOEGE; // 0x18
    ::RPG::Client::UIController* NJGMENOFECG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OFKKIMABHJD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC789800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OFKKIMABHJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFLBGKCGFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFKKIMABHJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFLBGKCGFD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xC789810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::RPG::Client::FateGameStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFLBGKCGFD_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFLBGKCGFD_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK(::RPG::Client::FateGameStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xC789970u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(::RPG::Client::FateGameStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFLBGKCGFD_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateGameStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFLBGKCGFD_AHEEAFKFALM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM(::RPG::Client::FateGameStateType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OHINFDICPFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OHINFDICPFI { static constexpr ::std::uintptr_t rva = 0xC789A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHINFDICPFI"; using Fn = Fn_OHINFDICPFI; };
    ::System::Void OHINFDICPFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFLBGKCGFD_OHINFDICPFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFLBGKCGFD_OHINFDICPFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMFLBGKCGFD) == 0x28, "LMFLBGKCGFD size mismatch");
static_assert(offsetof(LMFLBGKCGFD, FAJFHDCOEGE) == 0x18, "LMFLBGKCGFD.FAJFHDCOEGE offset mismatch");
static_assert(offsetof(LMFLBGKCGFD, NJGMENOFECG) == 0x20, "LMFLBGKCGFD.NJGMENOFECG offset mismatch");
UNITYSDK_DIAG_POP
