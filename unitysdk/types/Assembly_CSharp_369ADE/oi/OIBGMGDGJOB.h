#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBEKHGCNJFD.h"

#define OIBGMGDGJOB_CTOR_OFFSET UNITYSDK_OFFSET(0xCF5B8E0)
#define OIBGMGDGJOB_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0xCF5B810)
#define OIBGMGDGJOB_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xCF5B860)

namespace offsets {
struct OIBGMGDGJOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78612u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF5B8E0u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0xCF5B810u;
    static constexpr int kSlot_JKOKFFCBJLJ = 13;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xCF5B860u;
    static constexpr int kSlot_FFKBFPKEPEN = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIBGMGDGJOB_TypeDefinitionIndex = 78612u;
#pragma pack(push, 1)
class OIBGMGDGJOB : public ::NBEKHGCNJFD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF5B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIBGMGDGJOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIBGMGDGJOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::Client::SwordTraining::SwordTrainingGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0xCF5B810u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::Client::SwordTraining::SwordTrainingGameStateType JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIBGMGDGJOB_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTraining::SwordTrainingGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIBGMGDGJOB_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::SwordTraining::SwordTrainingGameStateType CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::SwordTraining::SwordTrainingGameStateType>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xCF5B860u; static constexpr int slot = 14; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIBGMGDGJOB_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIBGMGDGJOB_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIBGMGDGJOB) == 0x28, "OIBGMGDGJOB size mismatch");
UNITYSDK_DIAG_POP
