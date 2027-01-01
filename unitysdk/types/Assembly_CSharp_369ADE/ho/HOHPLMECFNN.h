#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/af/AFEIDFNDFAK.h"

#define HOHPLMECFNN_CTOR_OFFSET UNITYSDK_OFFSET(0x1789D0A0)
#define HOHPLMECFNN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1789CFE0)

namespace offsets {
struct HOHPLMECFNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87668u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1789D0A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1789CFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOHPLMECFNN_TypeDefinitionIndex = 87668u;
#pragma pack(push, 1)
class HOHPLMECFNN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1789D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOHPLMECFNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOHPLMECFNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AFEIDFNDFAK (*)(void*, ::System::UInt32, ::MIAELNEJDNJ*, ::RPG::Client::ActivityBangboo::BangbooUnlockMethod, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1789CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::AFEIDFNDFAK BPLPBPMEODA(::System::UInt32 a1, ::MIAELNEJDNJ* a2, ::RPG::Client::ActivityBangboo::BangbooUnlockMethod a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOHPLMECFNN_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AFEIDFNDFAK (*)(void*, ::System::UInt32, ::MIAELNEJDNJ*, ::RPG::Client::ActivityBangboo::BangbooUnlockMethod, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOHPLMECFNN_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOHPLMECFNN) == 0x10, "HOHPLMECFNN size mismatch");
UNITYSDK_DIAG_POP
