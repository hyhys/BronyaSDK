#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBEKHGCNJFD.h"

#define MKDPKDOJIGB_CTOR_OFFSET UNITYSDK_OFFSET(0xC9D9DE0)
#define MKDPKDOJIGB_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0xC9D9B40)
#define MKDPKDOJIGB_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xC9D9B90)
#define MKDPKDOJIGB_LNHJNGPMHPO_OFFSET UNITYSDK_OFFSET(0xC9D9D00)

namespace offsets {
struct MKDPKDOJIGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78607u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9D9DE0u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0xC9D9B40u;
    static constexpr int kSlot_JKOKFFCBJLJ = 13;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xC9D9B90u;
    static constexpr int kSlot_FFKBFPKEPEN = 14;
    static constexpr ::std::uintptr_t kRva_LNHJNGPMHPO = 0xC9D9D00u;
    static constexpr int kSlot_LNHJNGPMHPO = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKDPKDOJIGB_TypeDefinitionIndex = 78607u;
#pragma pack(push, 1)
class MKDPKDOJIGB : public ::NBEKHGCNJFD {
public:
    using u_u_c_u_DisplayClass2_0 = ::MKDPKDOJIGB__u_u_c_u_DisplayClass2_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9D9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDPKDOJIGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDPKDOJIGB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::Client::SwordTraining::SwordTrainingGameStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0xC9D9B40u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::Client::SwordTraining::SwordTrainingGameStateType JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDPKDOJIGB_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTraining::SwordTrainingGameStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDPKDOJIGB_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::SwordTraining::SwordTrainingGameStateType CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::SwordTraining::SwordTrainingGameStateType>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xC9D9B90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDPKDOJIGB_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDPKDOJIGB_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_LNHJNGPMHPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNHJNGPMHPO { static constexpr ::std::uintptr_t rva = 0xC9D9D00u; static constexpr int slot = 16; static constexpr ::std::string_view name = "LNHJNGPMHPO"; using Fn = Fn_LNHJNGPMHPO; };
    ::System::Void LNHJNGPMHPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDPKDOJIGB_LNHJNGPMHPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDPKDOJIGB_LNHJNGPMHPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNHJNGPMHPO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKDPKDOJIGB) == 0x28, "MKDPKDOJIGB size mismatch");
UNITYSDK_DIAG_POP
