#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HBDEJIIFIFG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEE44E0)
#define HBDEJIIFIFG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEE42E0)

namespace offsets {
struct HBDEJIIFIFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14447u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFFBGDNDBHC = 0x10u;
    static constexpr ::std::size_t kField_JAKLCIIEDON = 0x14u;
    static constexpr ::std::size_t kField_DNJCIDFBHPC = 0x18u;
    static constexpr ::std::size_t kField_AHCGOKDLKHM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEE44E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEE42E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBDEJIIFIFG_TypeDefinitionIndex = 14447u;
#pragma pack(push, 1)
class HBDEJIIFIFG : public ::Il2CppObject {
public:
    ::System::UInt32 HFFBGDNDBHC; // 0x10
    ::System::UInt32 JAKLCIIEDON; // 0x14
    ::RPG::Client::TextID DNJCIDFBHPC; // 0x18
    ::System::UInt32 AHCGOKDLKHM; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEE44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDEJIIFIFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDEJIIFIFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HBDEJIIFIFG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEE42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HBDEJIIFIFG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBDEJIIFIFG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HBDEJIIFIFG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBDEJIIFIFG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBDEJIIFIFG) == 0x30, "HBDEJIIFIFG size mismatch");
static_assert(offsetof(HBDEJIIFIFG, HFFBGDNDBHC) == 0x10, "HBDEJIIFIFG.HFFBGDNDBHC offset mismatch");
static_assert(offsetof(HBDEJIIFIFG, JAKLCIIEDON) == 0x14, "HBDEJIIFIFG.JAKLCIIEDON offset mismatch");
static_assert(offsetof(HBDEJIIFIFG, DNJCIDFBHPC) == 0x18, "HBDEJIIFIFG.DNJCIDFBHPC offset mismatch");
static_assert(offsetof(HBDEJIIFIFG, AHCGOKDLKHM) == 0x28, "HBDEJIIFIFG.AHCGOKDLKHM offset mismatch");
UNITYSDK_DIAG_POP
