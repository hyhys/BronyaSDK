#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PreValidationFailureReason.h"

#define EHGLAELHDEE_CTOR_OFFSET UNITYSDK_OFFSET(0x16E95D60)
#define EHGLAELHDEE_PNHAMFBHDCN_OFFSET UNITYSDK_OFFSET(0x16E95D50)

namespace offsets {
struct EHGLAELHDEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81631u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAKJHBKAKPB = 0x10u;
    static constexpr ::std::size_t kField_EHNMMBNIOGA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E95D60u;
    static constexpr ::std::uintptr_t kRva_PNHAMFBHDCN = 0x16E95D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHGLAELHDEE_TypeDefinitionIndex = 81631u;
#pragma pack(push, 1)
class EHGLAELHDEE : public ::Il2CppObject {
public:
    ::IIDHAJDAMDE* PAKJHBKAKPB; // 0x10
    ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason EHNMMBNIOGA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E95D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHGLAELHDEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHGLAELHDEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNHAMFBHDCN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNHAMFBHDCN { static constexpr ::std::uintptr_t rva = 0x16E95D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNHAMFBHDCN"; using Fn = Fn_PNHAMFBHDCN; };
    ::System::Boolean PNHAMFBHDCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHGLAELHDEE_PNHAMFBHDCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHGLAELHDEE_PNHAMFBHDCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHGLAELHDEE) == 0x20, "EHGLAELHDEE size mismatch");
static_assert(offsetof(EHGLAELHDEE, PAKJHBKAKPB) == 0x10, "EHGLAELHDEE.PAKJHBKAKPB offset mismatch");
static_assert(offsetof(EHGLAELHDEE, EHNMMBNIOGA) == 0x18, "EHGLAELHDEE.EHNMMBNIOGA offset mismatch");
UNITYSDK_DIAG_POP
