#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/im/IMPNPPMLNPH.h"

#define AINLAHLFEII_HKGILHNDPPG_CTOR_OFFSET UNITYSDK_OFFSET(0x12A3D720)
#define AINLAHLFEII_HKGILHNDPPG_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x12A41600)

namespace offsets {
struct AINLAHLFEII__HKGILHNDPPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59636u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIKPBGDIABO = 0x10u;
    static constexpr ::std::size_t kField_PLMMBJPPJKL = 0x18u;
    static constexpr ::std::size_t kField_JBMDOCDAKMH = 0x1Cu;
    static constexpr ::std::size_t kField_BBBOEBDNOHD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A3D720u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x12A41600u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AINLAHLFEII__HKGILHNDPPG_TypeDefinitionIndex = 59636u;
#pragma pack(push, 1)
class AINLAHLFEII__HKGILHNDPPG : public ::IMPNPPMLNPH {
public:
    ::RPG::GameCore::FreeStyleMotionInfoConfig* CIKPBGDIABO; // 0x10
    ::System::Int32 PLMMBJPPJKL; // 0x18
    ::std::uint8_t JBMDOCDAKMH[0x24]; // 0x1C (opaque: System.Nullable<LKLOMEEPIEM>)
    ::System::UInt32 BBBOEBDNOHD; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AINLAHLFEII*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A3D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AINLAHLFEII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINLAHLFEII_HKGILHNDPPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AINLAHLFEII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINLAHLFEII_HKGILHNDPPG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::RPG::GameCore::FreeStyleController*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x12A41600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::RPG::GameCore::FreeStyleController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINLAHLFEII_HKGILHNDPPG_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FreeStyleController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINLAHLFEII_HKGILHNDPPG_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::RPG::GameCore::FreeStyleController* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AINLAHLFEII__HKGILHNDPPG) == 0x48, "AINLAHLFEII__HKGILHNDPPG size mismatch");
static_assert(offsetof(AINLAHLFEII__HKGILHNDPPG, CIKPBGDIABO) == 0x10, "AINLAHLFEII__HKGILHNDPPG.CIKPBGDIABO offset mismatch");
static_assert(offsetof(AINLAHLFEII__HKGILHNDPPG, PLMMBJPPJKL) == 0x18, "AINLAHLFEII__HKGILHNDPPG.PLMMBJPPJKL offset mismatch");
static_assert(offsetof(AINLAHLFEII__HKGILHNDPPG, JBMDOCDAKMH) == 0x1C, "AINLAHLFEII__HKGILHNDPPG.JBMDOCDAKMH offset mismatch");
static_assert(offsetof(AINLAHLFEII__HKGILHNDPPG, BBBOEBDNOHD) == 0x40, "AINLAHLFEII__HKGILHNDPPG.BBBOEBDNOHD offset mismatch");
UNITYSDK_DIAG_POP
