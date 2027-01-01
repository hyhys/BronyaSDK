#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define NEGMJODNNDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCBDA0A0)
#define NEGMJODNNDJ_HMPADHPGAGF_OFFSET UNITYSDK_OFFSET(0xCBDA190)
#define NEGMJODNNDJ_DAIKAFAJNEI_OFFSET UNITYSDK_OFFSET(0xCBDA250)
#define NEGMJODNNDJ_IBPGIJIBHFJ_OFFSET UNITYSDK_OFFSET(0xCBDA2D0)
#define NEGMJODNNDJ_GET_COMPOSITION_OFFSET UNITYSDK_OFFSET(0xCBDA310)

namespace offsets {
struct NEGMJODNNDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86188u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Composition_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_GFDBOBENIBP = 0x18u;
    static constexpr ::std::size_t kField_IMHBOHHJFKG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBDA0A0u;
    static constexpr ::std::uintptr_t kRva_HMPADHPGAGF = 0xCBDA190u;
    static constexpr ::std::uintptr_t kRva_DAIKAFAJNEI = 0xCBDA250u;
    static constexpr ::std::uintptr_t kRva_IBPGIJIBHFJ = 0xCBDA2D0u;
    static constexpr ::std::uintptr_t kRva_get_Composition = 0xCBDA310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEGMJODNNDJ_TypeDefinitionIndex = 86188u;
#pragma pack(push, 1)
class NEGMJODNNDJ : public ::Il2CppObject {
public:
    using m_PlayDamageAsync_d_u_1 = ::NEGMJODNNDJ__m_PlayDamageAsync_d_u_1;
    ::BKNNHOKJCIA* m_Composition_k_u_BackingField; // 0x10
    ::BLGDOBIDGOG* GFDBOBENIBP; // 0x18
    ::APEFJBLPKAE* IMHBOHHJFKG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BLGDOBIDGOG*, ::APEFJBLPKAE*, ::BKNNHOKJCIA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBDA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BLGDOBIDGOG* a1, ::APEFJBLPKAE* a2, ::BKNNHOKJCIA* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGMJODNNDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLGDOBIDGOG*, ::APEFJBLPKAE*, ::BKNNHOKJCIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGMJODNNDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HMPADHPGAGF = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::HMCPDGCDAPJ*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_HMPADHPGAGF { static constexpr ::std::uintptr_t rva = 0xCBDA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPADHPGAGF"; using Fn = Fn_HMPADHPGAGF; };
    ::Cysharp::Threading::Tasks::UniTask HMPADHPGAGF(::HMCPDGCDAPJ* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGMJODNNDJ_HMPADHPGAGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::HMCPDGCDAPJ*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGMJODNNDJ_HMPADHPGAGF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DAIKAFAJNEI = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DAIKAFAJNEI { static constexpr ::std::uintptr_t rva = 0xCBDA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAIKAFAJNEI"; using Fn = Fn_DAIKAFAJNEI; };
    ::System::Void DAIKAFAJNEI(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGMJODNNDJ_DAIKAFAJNEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::DiceyDungeon::DiceyDungeonHitImpactKind, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGMJODNNDJ_DAIKAFAJNEI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IBPGIJIBHFJ = ::BLGDOBIDGOG* (*)(void*, const ::MethodInfo*);
    struct Hook_IBPGIJIBHFJ { static constexpr ::std::uintptr_t rva = 0xCBDA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBPGIJIBHFJ"; using Fn = Fn_IBPGIJIBHFJ; };
    ::BLGDOBIDGOG* IBPGIJIBHFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGMJODNNDJ_IBPGIJIBHFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLGDOBIDGOG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGMJODNNDJ_IBPGIJIBHFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Composition = ::BKNNHOKJCIA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Composition { static constexpr ::std::uintptr_t rva = 0xCBDA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Composition"; using Fn = Fn_get_Composition; };
    ::BKNNHOKJCIA* get_Composition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGMJODNNDJ_GET_COMPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKNNHOKJCIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGMJODNNDJ_GET_COMPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEGMJODNNDJ) == 0x28, "NEGMJODNNDJ size mismatch");
static_assert(offsetof(NEGMJODNNDJ, m_Composition_k_u_BackingField) == 0x10, "NEGMJODNNDJ.m_Composition_k_u_BackingField offset mismatch");
static_assert(offsetof(NEGMJODNNDJ, GFDBOBENIBP) == 0x18, "NEGMJODNNDJ.GFDBOBENIBP offset mismatch");
static_assert(offsetof(NEGMJODNNDJ, IMHBOHHJFKG) == 0x20, "NEGMJODNNDJ.IMHBOHHJFKG offset mismatch");
UNITYSDK_DIAG_POP
