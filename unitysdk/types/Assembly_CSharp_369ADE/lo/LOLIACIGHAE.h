#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOLIACIGHAE_CTOR_OFFSET UNITYSDK_OFFSET(0xC7DADB0)
#define LOLIACIGHAE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7DAED0)
#define LOLIACIGHAE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7DB030)

namespace offsets {
struct LOLIACIGHAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57341u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOJBMHGLOFP = 0x28u;
    static constexpr ::std::size_t kField_HGJLJCFHOIH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7DADB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7DAED0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC7DB030u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOLIACIGHAE_TypeDefinitionIndex = 57341u;
#pragma pack(push, 1)
class LOLIACIGHAE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* IOJBMHGLOFP; // 0x28
    ::KFELGAIGHAP* HGJLJCFHOIH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::APFIHNDDPIO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7DADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::APFIHNDDPIO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLIACIGHAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::APFIHNDDPIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLIACIGHAE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7DAED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLIACIGHAE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLIACIGHAE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC7DB030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLIACIGHAE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLIACIGHAE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOLIACIGHAE) == 0x38, "LOLIACIGHAE size mismatch");
static_assert(offsetof(LOLIACIGHAE, IOJBMHGLOFP) == 0x28, "LOLIACIGHAE.IOJBMHGLOFP offset mismatch");
static_assert(offsetof(LOLIACIGHAE, HGJLJCFHOIH) == 0x30, "LOLIACIGHAE.HGJLJCFHOIH offset mismatch");
UNITYSDK_DIAG_POP
