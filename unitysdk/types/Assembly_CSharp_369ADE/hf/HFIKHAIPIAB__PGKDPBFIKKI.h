#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFIKHAIPIAB_PGKDPBFIKKI_CTOR_OFFSET UNITYSDK_OFFSET(0x17737FF0)
#define HFIKHAIPIAB_PGKDPBFIKKI_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x17738000)

namespace offsets {
struct HFIKHAIPIAB__PGKDPBFIKKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68646u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDCMDACNCCN = 0x10u;
    static constexpr ::std::size_t kField_PELEBCHEOFK = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17737FF0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x17738000u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFIKHAIPIAB__PGKDPBFIKKI_TypeDefinitionIndex = 68646u;
#pragma pack(push, 1)
class HFIKHAIPIAB__PGKDPBFIKKI : public ::Il2CppObject {
public:
    ::System::UInt32 PDCMDACNCCN; // 0x10
    ::System::UInt32 PELEBCHEOFK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17737FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKHAIPIAB_PGKDPBFIKKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKHAIPIAB_PGKDPBFIKKI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x17738000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKHAIPIAB_PGKDPBFIKKI_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKHAIPIAB_PGKDPBFIKKI_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFIKHAIPIAB__PGKDPBFIKKI) == 0x18, "HFIKHAIPIAB__PGKDPBFIKKI size mismatch");
static_assert(offsetof(HFIKHAIPIAB__PGKDPBFIKKI, PDCMDACNCCN) == 0x10, "HFIKHAIPIAB__PGKDPBFIKKI.PDCMDACNCCN offset mismatch");
static_assert(offsetof(HFIKHAIPIAB__PGKDPBFIKKI, PELEBCHEOFK) == 0x14, "HFIKHAIPIAB__PGKDPBFIKKI.PELEBCHEOFK offset mismatch");
UNITYSDK_DIAG_POP
