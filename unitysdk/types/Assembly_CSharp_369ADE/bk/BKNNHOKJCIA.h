#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bk/BKNNHOKJCIA__Composition.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define BKNNHOKJCIA_CTOR_OFFSET UNITYSDK_OFFSET(0xCACBC00)
#define BKNNHOKJCIA_OIJDKBDECLL_OFFSET UNITYSDK_OFFSET(0xCACBCB0)
#define BKNNHOKJCIA_BDBEINPDIKH_OFFSET UNITYSDK_OFFSET(0xCACBD80)
#define BKNNHOKJCIA_EDEMBCPHOKA_OFFSET UNITYSDK_OFFSET(0xCACBE50)
#define BKNNHOKJCIA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCACBF80)
#define BKNNHOKJCIA_BCJMPPFFENJ_OFFSET UNITYSDK_OFFSET(0xCACBF10)
#define BKNNHOKJCIA_BIJAKOBINDB_OFFSET UNITYSDK_OFFSET(0xCACBEA0)
#define BKNNHOKJCIA_GOEEOPKNPFP_OFFSET UNITYSDK_OFFSET(0xCACBFD0)
#define BKNNHOKJCIA_IDGJJGIIFMM_OFFSET UNITYSDK_OFFSET(0xCACC090)

namespace offsets {
struct BKNNHOKJCIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86148u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMHBOHHJFKG = 0x10u;
    static constexpr ::std::size_t kField_AFKLJFCCADJ = 0x18u;
    static constexpr ::std::size_t kField_HBDGFLPGFJE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCACBC00u;
    static constexpr ::std::uintptr_t kRva_OIJDKBDECLL = 0xCACBCB0u;
    static constexpr ::std::uintptr_t kRva_BDBEINPDIKH = 0xCACBD80u;
    static constexpr ::std::uintptr_t kRva_EDEMBCPHOKA = 0xCACBE50u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCACBF80u;
    static constexpr ::std::uintptr_t kRva_BCJMPPFFENJ = 0xCACBF10u;
    static constexpr ::std::uintptr_t kRva_BIJAKOBINDB = 0xCACBEA0u;
    static constexpr ::std::uintptr_t kRva_GOEEOPKNPFP = 0xCACBFD0u;
    static constexpr ::std::uintptr_t kRva_IDGJJGIIFMM = 0xCACC090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKNNHOKJCIA_TypeDefinitionIndex = 86148u;
#pragma pack(push, 1)
class BKNNHOKJCIA : public ::Il2CppObject {
public:
    using Composition = ::BKNNHOKJCIA__Composition;
    using m_EnterCasterAsync_d_u_1 = ::BKNNHOKJCIA__m_EnterCasterAsync_d_u_1;
    using m_ReturnToIdleAsync_d_u_2 = ::BKNNHOKJCIA__m_ReturnToIdleAsync_d_u_2;
    ::APEFJBLPKAE* IMHBOHHJFKG; // 0x10
    ::LCHJNHLMKDF* AFKLJFCCADJ; // 0x18
    ::BKNNHOKJCIA__Composition HBDGFLPGFJE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APEFJBLPKAE*, ::LCHJNHLMKDF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCACBC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APEFJBLPKAE* a1, ::LCHJNHLMKDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNNHOKJCIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APEFJBLPKAE*, ::LCHJNHLMKDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNNHOKJCIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OIJDKBDECLL = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OIJDKBDECLL { static constexpr ::std::uintptr_t rva = 0xCACBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIJDKBDECLL"; using Fn = Fn_OIJDKBDECLL; };
    ::Cysharp::Threading::Tasks::UniTask OIJDKBDECLL(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::Il2CppObject* a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNNHOKJCIA_OIJDKBDECLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNNHOKJCIA_OIJDKBDECLL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BDBEINPDIKH = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Action*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_BDBEINPDIKH { static constexpr ::std::uintptr_t rva = 0xCACBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBEINPDIKH"; using Fn = Fn_BDBEINPDIKH; };
    ::Cysharp::Threading::Tasks::UniTask BDBEINPDIKH(::System::Action* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNNHOKJCIA_BDBEINPDIKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Action*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNNHOKJCIA_BDBEINPDIKH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EDEMBCPHOKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDEMBCPHOKA { static constexpr ::std::uintptr_t rva = 0xCACBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDEMBCPHOKA"; using Fn = Fn_EDEMBCPHOKA; };
    ::System::Void EDEMBCPHOKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNNHOKJCIA_EDEMBCPHOKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNNHOKJCIA_EDEMBCPHOKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCACBF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNNHOKJCIA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNNHOKJCIA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCJMPPFFENJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCJMPPFFENJ { static constexpr ::std::uintptr_t rva = 0xCACBF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCJMPPFFENJ"; using Fn = Fn_BCJMPPFFENJ; };
    ::System::Void BCJMPPFFENJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNNHOKJCIA_BCJMPPFFENJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNNHOKJCIA_BCJMPPFFENJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIJAKOBINDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIJAKOBINDB { static constexpr ::std::uintptr_t rva = 0xCACBEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIJAKOBINDB"; using Fn = Fn_BIJAKOBINDB; };
    ::System::Void BIJAKOBINDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNNHOKJCIA_BIJAKOBINDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNNHOKJCIA_BIJAKOBINDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOEEOPKNPFP = ::IOLPDGPKDCE* (*)(void*, ::BKNNHOKJCIA__Composition, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GOEEOPKNPFP { static constexpr ::std::uintptr_t rva = 0xCACBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOEEOPKNPFP"; using Fn = Fn_GOEEOPKNPFP; };
    ::IOLPDGPKDCE* GOEEOPKNPFP(::BKNNHOKJCIA__Composition a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNNHOKJCIA_GOEEOPKNPFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOLPDGPKDCE* (*)(void*, ::BKNNHOKJCIA__Composition, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNNHOKJCIA_GOEEOPKNPFP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IDGJJGIIFMM = ::System::String* (*)(::BKNNHOKJCIA__Composition, ::BKNNHOKJCIA__Composition, const ::MethodInfo*);
    struct Hook_IDGJJGIIFMM { static constexpr ::std::uintptr_t rva = 0xCACC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDGJJGIIFMM"; using Fn = Fn_IDGJJGIIFMM; };
    static ::System::String* IDGJJGIIFMM(::BKNNHOKJCIA__Composition a1, ::BKNNHOKJCIA__Composition a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNNHOKJCIA_IDGJJGIIFMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::BKNNHOKJCIA__Composition, ::BKNNHOKJCIA__Composition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNNHOKJCIA_IDGJJGIIFMM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKNNHOKJCIA) == 0x28, "BKNNHOKJCIA size mismatch");
static_assert(offsetof(BKNNHOKJCIA, IMHBOHHJFKG) == 0x10, "BKNNHOKJCIA.IMHBOHHJFKG offset mismatch");
static_assert(offsetof(BKNNHOKJCIA, AFKLJFCCADJ) == 0x18, "BKNNHOKJCIA.AFKLJFCCADJ offset mismatch");
static_assert(offsetof(BKNNHOKJCIA, HBDGFLPGFJE) == 0x20, "BKNNHOKJCIA.HBDGFLPGFJE offset mismatch");
UNITYSDK_DIAG_POP
