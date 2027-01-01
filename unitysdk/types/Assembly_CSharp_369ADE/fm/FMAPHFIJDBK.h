#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ff/FFAOGKGJGPO.h"

#define FMAPHFIJDBK_CTOR_OFFSET UNITYSDK_OFFSET(0x172A76D0)
#define FMAPHFIJDBK_KKKKNGADDHP_OFFSET UNITYSDK_OFFSET(0x172A76E0)

namespace offsets {
struct FMAPHFIJDBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69812u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A76D0u;
    static constexpr ::std::uintptr_t kRva_KKKKNGADDHP = 0x172A76E0u;
    static constexpr int kSlot_KKKKNGADDHP = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMAPHFIJDBK_TypeDefinitionIndex = 69812u;
#pragma pack(push, 1)
class FMAPHFIJDBK : public ::FFAOGKGJGPO {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PlayerModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A76D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PlayerModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMAPHFIJDBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMAPHFIJDBK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKKKNGADDHP = ::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_KKKKNGADDHP { static constexpr ::std::uintptr_t rva = 0x172A76E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KKKKNGADDHP"; using Fn = Fn_KKKKNGADDHP; };
    ::System::Boolean KKKKNGADDHP(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMAPHFIJDBK_KKKKNGADDHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMAPHFIJDBK_KKKKNGADDHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKKNGADDHP(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMAPHFIJDBK) == 0x20, "FMAPHFIJDBK size mismatch");
UNITYSDK_DIAG_POP
