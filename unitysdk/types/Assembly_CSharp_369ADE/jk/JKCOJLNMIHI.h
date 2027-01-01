#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKCOJLNMIHI_CTOR_OFFSET UNITYSDK_OFFSET(0xC129580)
#define JKCOJLNMIHI_GAPCBNFPHAL_OFFSET UNITYSDK_OFFSET(0xC129180)
#define JKCOJLNMIHI_PMEHHPHPICA_OFFSET UNITYSDK_OFFSET(0xC129230)
#define JKCOJLNMIHI_LBJBNDKNMNP_OFFSET UNITYSDK_OFFSET(0xC129510)
#define JKCOJLNMIHI_GKDBCODEMHJ_OFFSET UNITYSDK_OFFSET(0xC129300)

namespace offsets {
struct JKCOJLNMIHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87395u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC129580u;
    static constexpr ::std::uintptr_t kRva_GAPCBNFPHAL = 0xC129180u;
    static constexpr ::std::uintptr_t kRva_PMEHHPHPICA = 0xC129230u;
    static constexpr int kSlot_PMEHHPHPICA = 4;
    static constexpr ::std::uintptr_t kRva_LBJBNDKNMNP = 0xC129510u;
    static constexpr int kSlot_LBJBNDKNMNP = 5;
    static constexpr ::std::uintptr_t kRva_GKDBCODEMHJ = 0xC129300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKCOJLNMIHI_TypeDefinitionIndex = 87395u;
#pragma pack(push, 1)
class JKCOJLNMIHI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC129580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCOJLNMIHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCOJLNMIHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAPCBNFPHAL = ::IDCOJJANCCK* (*)(void*, const ::MethodInfo*);
    struct Hook_GAPCBNFPHAL { static constexpr ::std::uintptr_t rva = 0xC129180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAPCBNFPHAL"; using Fn = Fn_GAPCBNFPHAL; };
    ::IDCOJJANCCK* GAPCBNFPHAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCOJLNMIHI_GAPCBNFPHAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDCOJJANCCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCOJLNMIHI_GAPCBNFPHAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMEHHPHPICA = ::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel* (*)(void*, ::System::UInt32, ::System::Int32, ::Il2CppList<::GNEEDEDGCOI>*, ::System::Int32, ::System::String*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PMEHHPHPICA { static constexpr ::std::uintptr_t rva = 0xC129230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PMEHHPHPICA"; using Fn = Fn_PMEHHPHPICA; };
    ::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel* PMEHHPHPICA(::System::UInt32 a1, ::System::Int32 a2, ::Il2CppList<::GNEEDEDGCOI>* a3, ::System::Int32 a4, ::System::String* a5, ::System::Single a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCOJLNMIHI_PMEHHPHPICA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel* (*)(void*, ::System::UInt32, ::System::Int32, ::Il2CppList<::GNEEDEDGCOI>*, ::System::Int32, ::System::String*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCOJLNMIHI_PMEHHPHPICA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel* CallVirtual_PMEHHPHPICA(::System::UInt32 a1, ::System::Int32 a2, ::Il2CppList<::GNEEDEDGCOI>* a3, ::System::Int32 a4, ::System::String* a5, ::System::Single a6, ::Il2CppObject* a7) {
        return ::unitysdk::invoke_virtual<::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_LBJBNDKNMNP = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel*, const ::MethodInfo*);
    struct Hook_LBJBNDKNMNP { static constexpr ::std::uintptr_t rva = 0xC129510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LBJBNDKNMNP"; using Fn = Fn_LBJBNDKNMNP; };
    ::System::Void LBJBNDKNMNP(::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCOJLNMIHI_LBJBNDKNMNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCOJLNMIHI_LBJBNDKNMNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LBJBNDKNMNP(::RPG::Client::B51Racing::B51RacingGameplayResultDialogViewModel* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GKDBCODEMHJ = ::IDGDNHILLDK* (*)(const ::MethodInfo*);
    struct Hook_GKDBCODEMHJ { static constexpr ::std::uintptr_t rva = 0xC129300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKDBCODEMHJ"; using Fn = Fn_GKDBCODEMHJ; };
    static ::IDGDNHILLDK* GKDBCODEMHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCOJLNMIHI_GKDBCODEMHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDGDNHILLDK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCOJLNMIHI_GKDBCODEMHJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKCOJLNMIHI) == 0x10, "JKCOJLNMIHI size mismatch");
UNITYSDK_DIAG_POP
