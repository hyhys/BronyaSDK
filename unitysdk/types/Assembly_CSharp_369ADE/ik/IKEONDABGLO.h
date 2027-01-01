#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBEKHGCNJFD.h"

#define IKEONDABGLO_CTOR_OFFSET UNITYSDK_OFFSET(0xBE2BF10)
#define IKEONDABGLO_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0xBE2BA20)
#define IKEONDABGLO_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xBE2BA70)
#define IKEONDABGLO_FOMAFCBLGLE_OFFSET UNITYSDK_OFFSET(0xBE2BB10)
#define IKEONDABGLO_JJDAIHONLOB_OFFSET UNITYSDK_OFFSET(0xBE2BE40)

namespace offsets {
struct IKEONDABGLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78624u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE2BF10u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0xBE2BA20u;
    static constexpr int kSlot_JKOKFFCBJLJ = 13;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xBE2BA70u;
    static constexpr int kSlot_FFKBFPKEPEN = 14;
    static constexpr ::std::uintptr_t kRva_FOMAFCBLGLE = 0xBE2BB10u;
    static constexpr ::std::uintptr_t kRva_JJDAIHONLOB = 0xBE2BE40u;
    static constexpr int kSlot_JJDAIHONLOB = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKEONDABGLO_TypeDefinitionIndex = 78624u;
#pragma pack(push, 1)
class IKEONDABGLO : public ::NBEKHGCNJFD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE2BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEONDABGLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEONDABGLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::Client::SwordTraining::SwordTrainingGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0xBE2BA20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::Client::SwordTraining::SwordTrainingGameStateType JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEONDABGLO_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTraining::SwordTrainingGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEONDABGLO_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::SwordTraining::SwordTrainingGameStateType CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::SwordTraining::SwordTrainingGameStateType>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xBE2BA70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEONDABGLO_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEONDABGLO_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_FOMAFCBLGLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOMAFCBLGLE { static constexpr ::std::uintptr_t rva = 0xBE2BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOMAFCBLGLE"; using Fn = Fn_FOMAFCBLGLE; };
    ::System::Void FOMAFCBLGLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEONDABGLO_FOMAFCBLGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEONDABGLO_FOMAFCBLGLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJDAIHONLOB = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_JJDAIHONLOB { static constexpr ::std::uintptr_t rva = 0xBE2BE40u; static constexpr int slot = 17; static constexpr ::std::string_view name = "JJDAIHONLOB"; using Fn = Fn_JJDAIHONLOB; };
    ::System::Void JJDAIHONLOB(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEONDABGLO_JJDAIHONLOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEONDABGLO_JJDAIHONLOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JJDAIHONLOB(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKEONDABGLO) == 0x28, "IKEONDABGLO size mismatch");
UNITYSDK_DIAG_POP
