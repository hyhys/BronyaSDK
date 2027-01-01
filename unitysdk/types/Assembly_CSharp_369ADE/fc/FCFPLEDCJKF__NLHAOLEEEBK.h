#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fc/FCFPLEDCJKF__POPADOJHPCC.h"

#define FCFPLEDCJKF_NLHAOLEEEBK_CTOR_OFFSET UNITYSDK_OFFSET(0x170F2000)
#define FCFPLEDCJKF_NLHAOLEEEBK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170F2010)
#define FCFPLEDCJKF_NLHAOLEEEBK_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x170F2080)

namespace offsets {
struct FCFPLEDCJKF__NLHAOLEEEBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72470u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIKPBGDIABO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170F2000u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170F2010u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x170F2080u;
    static constexpr int kSlot_PKADDEPKJFN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCFPLEDCJKF__NLHAOLEEEBK_TypeDefinitionIndex = 72470u;
#pragma pack(push, 1)
class FCFPLEDCJKF__NLHAOLEEEBK : public ::FCFPLEDCJKF__POPADOJHPCC {
public:
    ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Possession* CIKPBGDIABO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FCFPLEDCJKF*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Possession*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170F2000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FCFPLEDCJKF* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Possession* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_NLHAOLEEEBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCFPLEDCJKF*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo_Possession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_NLHAOLEEEBK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170F2010u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_NLHAOLEEEBK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_NLHAOLEEEBK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::IEGGFEMJNDD*, ::BMDDCGIDIBB__MDMFJLDPCIN*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x170F2080u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::IEGGFEMJNDD* a1, ::BMDDCGIDIBB__MDMFJLDPCIN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFPLEDCJKF_NLHAOLEEEBK_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEGGFEMJNDD*, ::BMDDCGIDIBB__MDMFJLDPCIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFPLEDCJKF_NLHAOLEEEBK_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::IEGGFEMJNDD* a1, ::BMDDCGIDIBB__MDMFJLDPCIN* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCFPLEDCJKF__NLHAOLEEEBK) == 0x18, "FCFPLEDCJKF__NLHAOLEEEBK size mismatch");
static_assert(offsetof(FCFPLEDCJKF__NLHAOLEEEBK, CIKPBGDIABO) == 0x10, "FCFPLEDCJKF__NLHAOLEEEBK.CIKPBGDIABO offset mismatch");
UNITYSDK_DIAG_POP
