#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LittleGameSandboxCompletionResult.h"

#define KEOMPOEIELK_IHHDBHLCLKK_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F7E40)

namespace offsets {
struct KEOMPOEIELK__IHHDBHLCLKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63106u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAHJOEIMLIB = 0x10u;
    static constexpr ::std::size_t kField_FHDNKMEBMDE = 0x18u;
    static constexpr ::std::size_t kField_KJKDEFMOEPI = 0x1Cu;
    static constexpr ::std::size_t kField_ANKADBJOMIE = 0x1Du;
    static constexpr ::std::size_t kField_IIMIFIBHMBA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F7E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEOMPOEIELK__IHHDBHLCLKK_TypeDefinitionIndex = 63106u;
#pragma pack(push, 1)
class KEOMPOEIELK__IHHDBHLCLKK : public ::Il2CppObject {
public:
    ::FFAIADMGHHJ* PAHJOEIMLIB; // 0x10
    ::RPG::Client::LittleGameSandboxCompletionResult FHDNKMEBMDE; // 0x18
    ::System::Boolean KJKDEFMOEPI; // 0x1C
    ::System::Boolean ANKADBJOMIE; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::RPG::Client::LittleGameSandboxCompletionResult IIMIFIBHMBA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEOMPOEIELK_IHHDBHLCLKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEOMPOEIELK_IHHDBHLCLKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEOMPOEIELK__IHHDBHLCLKK) == 0x28, "KEOMPOEIELK__IHHDBHLCLKK size mismatch");
static_assert(offsetof(KEOMPOEIELK__IHHDBHLCLKK, PAHJOEIMLIB) == 0x10, "KEOMPOEIELK__IHHDBHLCLKK.PAHJOEIMLIB offset mismatch");
static_assert(offsetof(KEOMPOEIELK__IHHDBHLCLKK, FHDNKMEBMDE) == 0x18, "KEOMPOEIELK__IHHDBHLCLKK.FHDNKMEBMDE offset mismatch");
static_assert(offsetof(KEOMPOEIELK__IHHDBHLCLKK, KJKDEFMOEPI) == 0x1C, "KEOMPOEIELK__IHHDBHLCLKK.KJKDEFMOEPI offset mismatch");
static_assert(offsetof(KEOMPOEIELK__IHHDBHLCLKK, ANKADBJOMIE) == 0x1D, "KEOMPOEIELK__IHHDBHLCLKK.ANKADBJOMIE offset mismatch");
static_assert(offsetof(KEOMPOEIELK__IHHDBHLCLKK, IIMIFIBHMBA) == 0x20, "KEOMPOEIELK__IHHDBHLCLKK.IIMIFIBHMBA offset mismatch");
UNITYSDK_DIAG_POP
