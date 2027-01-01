#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bu/ButtonInputDevice.h"

#define KELPODOEOCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F5E00)
#define KELPODOEOCJ_JJJJGFJDKOJ_OFFSET UNITYSDK_OFFSET(0xC2F5ED0)
#define KELPODOEOCJ_GKGOLDKBCIK_OFFSET UNITYSDK_OFFSET(0xC2F6060)
#define KELPODOEOCJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2F60C0)

namespace offsets {
struct KELPODOEOCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51985u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGKMDEHIECJ = 0x10u;
    static constexpr ::std::size_t kField_IMHAMFNEEOM = 0x18u;
    static constexpr ::std::size_t kField_AAFGIHCCPOP = 0x20u;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x28u;
    static constexpr ::std::size_t kField_PNGDJIHAGPE = 0x30u;
    static constexpr ::std::size_t kField_BKLBNAMMLNC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F5E00u;
    static constexpr ::std::uintptr_t kRva_JJJJGFJDKOJ = 0xC2F5ED0u;
    static constexpr ::std::uintptr_t kRva_GKGOLDKBCIK = 0xC2F6060u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2F60C0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KELPODOEOCJ_TypeDefinitionIndex = 51985u;
#pragma pack(push, 1)
class KELPODOEOCJ : public ::Il2CppObject {
public:
    ::GKMHPIPOKLE* AGKMDEHIECJ; // 0x10
    ::Il2CppObject* IMHAMFNEEOM; // 0x18
    ::RPG::Client::AnimatorButton* AAFGIHCCPOP; // 0x20
    ::UnityEngine::Events::UnityAction* MBOEDFCNCJF; // 0x28
    ::Il2CppObject* PNGDJIHAGPE; // 0x30
    ::RPG::Client::ButtonInputDevice BKLBNAMMLNC; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, ::Il2CppObject*, ::Il2CppObject*, ::GKMHPIPOKLE*, ::RPG::Client::ButtonInputDevice, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AnimatorButton* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::GKMHPIPOKLE* a4, ::RPG::Client::ButtonInputDevice a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELPODOEOCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, ::Il2CppObject*, ::Il2CppObject*, ::GKMHPIPOKLE*, ::RPG::Client::ButtonInputDevice, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELPODOEOCJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JJJJGFJDKOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJJJGFJDKOJ { static constexpr ::std::uintptr_t rva = 0xC2F5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJJJGFJDKOJ"; using Fn = Fn_JJJJGFJDKOJ; };
    ::System::Void JJJJGFJDKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELPODOEOCJ_JJJJGFJDKOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELPODOEOCJ_JJJJGFJDKOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKGOLDKBCIK = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GKGOLDKBCIK { static constexpr ::std::uintptr_t rva = 0xC2F6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKGOLDKBCIK"; using Fn = Fn_GKGOLDKBCIK; };
    ::System::Boolean GKGOLDKBCIK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELPODOEOCJ_GKGOLDKBCIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELPODOEOCJ_GKGOLDKBCIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2F60C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELPODOEOCJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELPODOEOCJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KELPODOEOCJ) == 0x40, "KELPODOEOCJ size mismatch");
static_assert(offsetof(KELPODOEOCJ, AGKMDEHIECJ) == 0x10, "KELPODOEOCJ.AGKMDEHIECJ offset mismatch");
static_assert(offsetof(KELPODOEOCJ, IMHAMFNEEOM) == 0x18, "KELPODOEOCJ.IMHAMFNEEOM offset mismatch");
static_assert(offsetof(KELPODOEOCJ, AAFGIHCCPOP) == 0x20, "KELPODOEOCJ.AAFGIHCCPOP offset mismatch");
static_assert(offsetof(KELPODOEOCJ, MBOEDFCNCJF) == 0x28, "KELPODOEOCJ.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(KELPODOEOCJ, PNGDJIHAGPE) == 0x30, "KELPODOEOCJ.PNGDJIHAGPE offset mismatch");
static_assert(offsetof(KELPODOEOCJ, BKLBNAMMLNC) == 0x38, "KELPODOEOCJ.BKLBNAMMLNC offset mismatch");
UNITYSDK_DIAG_POP
