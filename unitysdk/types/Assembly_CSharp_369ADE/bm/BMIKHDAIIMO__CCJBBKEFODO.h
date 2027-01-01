#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hp/HPKACEPPPCA.h"

#define BMIKHDAIIMO_CCJBBKEFODO_CTOR_OFFSET UNITYSDK_OFFSET(0xCE1DD10)
#define BMIKHDAIIMO_CCJBBKEFODO_FMPHNNADJPE_OFFSET UNITYSDK_OFFSET(0xCE25380)

namespace offsets {
struct BMIKHDAIIMO__CCJBBKEFODO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77236u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFOJPFDPKHN = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE1DD10u;
    static constexpr ::std::uintptr_t kRva_FMPHNNADJPE = 0xCE25380u;
    static constexpr int kSlot_FMPHNNADJPE = 26;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMIKHDAIIMO__CCJBBKEFODO_TypeDefinitionIndex = 77236u;
#pragma pack(push, 1)
class BMIKHDAIIMO__CCJBBKEFODO : public ::HPKACEPPPCA {
public:
    ::System::UInt32 OFOJPFDPKHN; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE1DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::OpenWorld::StreamingItemData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMIKHDAIIMO_CCJBBKEFODO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMIKHDAIIMO_CCJBBKEFODO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMPHNNADJPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPHNNADJPE { static constexpr ::std::uintptr_t rva = 0xCE25380u; static constexpr int slot = 26; static constexpr ::std::string_view name = "FMPHNNADJPE"; using Fn = Fn_FMPHNNADJPE; };
    ::System::Void FMPHNNADJPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMIKHDAIIMO_CCJBBKEFODO_FMPHNNADJPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMIKHDAIIMO_CCJBBKEFODO_FMPHNNADJPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FMPHNNADJPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMIKHDAIIMO__CCJBBKEFODO) == 0x88, "BMIKHDAIIMO__CCJBBKEFODO size mismatch");
static_assert(offsetof(BMIKHDAIIMO__CCJBBKEFODO, OFOJPFDPKHN) == 0x80, "BMIKHDAIIMO__CCJBBKEFODO.OFOJPFDPKHN offset mismatch");
UNITYSDK_DIAG_POP
