#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNCGPPIGLID_CTOR_OFFSET UNITYSDK_OFFSET(0xCA3A160)
#define MNCGPPIGLID_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA3A1E0)
#define MNCGPPIGLID_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA3A8A0)
#define MNCGPPIGLID_MNEHHJLGEOO_OFFSET UNITYSDK_OFFSET(0xCA3A6F0)

namespace offsets {
struct MNCGPPIGLID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54895u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKCHKBCBNIJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA3A160u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCA3A1E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA3A8A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MNEHHJLGEOO = 0xCA3A6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCGPPIGLID_TypeDefinitionIndex = 54895u;
#pragma pack(push, 1)
class MNCGPPIGLID : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::MNCGPPIGLID__u_u_c_u_DisplayClass1_0;
    ::std::uint8_t _pad_0x10[0x18];
    ::NGFHCJIAOLH* CKCHKBCBNIJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NPGGECBGAAI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA3A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NPGGECBGAAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCGPPIGLID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NPGGECBGAAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCGPPIGLID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCA3A1E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCGPPIGLID_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCGPPIGLID_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA3A8A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCGPPIGLID_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCGPPIGLID_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MNEHHJLGEOO = ::System::Single (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_MNEHHJLGEOO { static constexpr ::std::uintptr_t rva = 0xCA3A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNEHHJLGEOO"; using Fn = Fn_MNEHHJLGEOO; };
    ::System::Single MNEHHJLGEOO(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCGPPIGLID_MNEHHJLGEOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCGPPIGLID_MNEHHJLGEOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCGPPIGLID) == 0x30, "MNCGPPIGLID size mismatch");
static_assert(offsetof(MNCGPPIGLID, CKCHKBCBNIJ) == 0x28, "MNCGPPIGLID.CKCHKBCBNIJ offset mismatch");
UNITYSDK_DIAG_POP
