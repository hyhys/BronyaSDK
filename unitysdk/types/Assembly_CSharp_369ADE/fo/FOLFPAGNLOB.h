#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ce/CelestialBodyType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hg/HGEGFCADEEC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define FOLFPAGNLOB_CTOR_OFFSET UNITYSDK_OFFSET(0x17321E10)
#define FOLFPAGNLOB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17321EA0)

namespace offsets {
struct FOLFPAGNLOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72970u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCDHDAGPMNA = 0x28u;
    static constexpr ::std::size_t kField_JEJPHFEPFPN = 0x30u;
    static constexpr ::std::size_t kField_HMAGPLNGNMP = 0x34u;
    static constexpr ::std::size_t kField_DJGDEEGEPCJ = 0x3Cu;
    static constexpr ::std::size_t kField_DMMINDDMKGC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17321E10u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17321EA0u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOLFPAGNLOB_TypeDefinitionIndex = 72970u;
#pragma pack(push, 1)
class FOLFPAGNLOB : public ::HGEGFCADEEC {
public:
    ::PEKCKMDIAFL* CCDHDAGPMNA; // 0x28
    ::System::Single JEJPHFEPFPN; // 0x30
    ::UnityEngine::Vector2 HMAGPLNGNMP; // 0x34
    ::CelestialBodyType DJGDEEGEPCJ; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single DMMINDDMKGC; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::CelestialBodyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17321E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::CelestialBodyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLFPAGNLOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::CelestialBodyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLFPAGNLOB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17321EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOLFPAGNLOB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOLFPAGNLOB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOLFPAGNLOB) == 0x48, "FOLFPAGNLOB size mismatch");
static_assert(offsetof(FOLFPAGNLOB, CCDHDAGPMNA) == 0x28, "FOLFPAGNLOB.CCDHDAGPMNA offset mismatch");
static_assert(offsetof(FOLFPAGNLOB, JEJPHFEPFPN) == 0x30, "FOLFPAGNLOB.JEJPHFEPFPN offset mismatch");
static_assert(offsetof(FOLFPAGNLOB, HMAGPLNGNMP) == 0x34, "FOLFPAGNLOB.HMAGPLNGNMP offset mismatch");
static_assert(offsetof(FOLFPAGNLOB, DJGDEEGEPCJ) == 0x3C, "FOLFPAGNLOB.DJGDEEGEPCJ offset mismatch");
static_assert(offsetof(FOLFPAGNLOB, DMMINDDMKGC) == 0x40, "FOLFPAGNLOB.DMMINDDMKGC offset mismatch");
UNITYSDK_DIAG_POP
