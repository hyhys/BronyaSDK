#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBEKHGCNJFD.h"

#define MOKEKBNKDAM_CTOR_OFFSET UNITYSDK_OFFSET(0xCA8DE80)
#define MOKEKBNKDAM_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0xCA8DE90)
#define MOKEKBNKDAM_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xCA8DEE0)
#define MOKEKBNKDAM_LNHJNGPMHPO_OFFSET UNITYSDK_OFFSET(0xCA8E170)

namespace offsets {
struct MOKEKBNKDAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78609u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APECHCOMKKK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA8DE80u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0xCA8DE90u;
    static constexpr int kSlot_JKOKFFCBJLJ = 13;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xCA8DEE0u;
    static constexpr int kSlot_FFKBFPKEPEN = 14;
    static constexpr ::std::uintptr_t kRva_LNHJNGPMHPO = 0xCA8E170u;
    static constexpr int kSlot_LNHJNGPMHPO = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOKEKBNKDAM_TypeDefinitionIndex = 78609u;
#pragma pack(push, 1)
class MOKEKBNKDAM : public ::NBEKHGCNJFD {
public:
    ::System::Boolean APECHCOMKKK; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA8DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOKEKBNKDAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOKEKBNKDAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::Client::SwordTraining::SwordTrainingGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0xCA8DE90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::Client::SwordTraining::SwordTrainingGameStateType JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOKEKBNKDAM_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTraining::SwordTrainingGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOKEKBNKDAM_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::SwordTraining::SwordTrainingGameStateType CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::SwordTraining::SwordTrainingGameStateType>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xCA8DEE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOKEKBNKDAM_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOKEKBNKDAM_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_LNHJNGPMHPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNHJNGPMHPO { static constexpr ::std::uintptr_t rva = 0xCA8E170u; static constexpr int slot = 16; static constexpr ::std::string_view name = "LNHJNGPMHPO"; using Fn = Fn_LNHJNGPMHPO; };
    ::System::Void LNHJNGPMHPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOKEKBNKDAM_LNHJNGPMHPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOKEKBNKDAM_LNHJNGPMHPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNHJNGPMHPO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOKEKBNKDAM) == 0x30, "MOKEKBNKDAM size mismatch");
static_assert(offsetof(MOKEKBNKDAM, APECHCOMKKK) == 0x28, "MOKEKBNKDAM.APECHCOMKKK offset mismatch");
UNITYSDK_DIAG_POP
