#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/on/ONNMFEFHFMD.h"

#define LEFDLIDEHNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC635770)
#define LEFDLIDEHNA_IHCMPLNLICP_OFFSET UNITYSDK_OFFSET(0xC635780)

namespace offsets {
struct LEFDLIDEHNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78175u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC635770u;
    static constexpr ::std::uintptr_t kRva_IHCMPLNLICP = 0xC635780u;
    static constexpr int kSlot_IHCMPLNLICP = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEFDLIDEHNA_TypeDefinitionIndex = 78175u;
#pragma pack(push, 1)
class LEFDLIDEHNA : public ::ONNMFEFHFMD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC635770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::DLNGPHPNPAN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEFDLIDEHNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DLNGPHPNPAN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEFDLIDEHNA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHCMPLNLICP = ::RPG::Client::GamePlayLockTarget (*)(void*, const ::MethodInfo*);
    struct Hook_IHCMPLNLICP { static constexpr ::std::uintptr_t rva = 0xC635780u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IHCMPLNLICP"; using Fn = Fn_IHCMPLNLICP; };
    ::RPG::Client::GamePlayLockTarget IHCMPLNLICP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEFDLIDEHNA_IHCMPLNLICP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GamePlayLockTarget (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEFDLIDEHNA_IHCMPLNLICP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GamePlayLockTarget CallVirtual_IHCMPLNLICP() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GamePlayLockTarget>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEFDLIDEHNA) == 0x28, "LEFDLIDEHNA size mismatch");
UNITYSDK_DIAG_POP
