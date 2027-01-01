#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCNOHEGKHKM_CTOR_OFFSET UNITYSDK_OFFSET(0xD11F430)
#define PCNOHEGKHKM_FNCNMCEOALF_OFFSET UNITYSDK_OFFSET(0xD11F4C0)
#define PCNOHEGKHKM_LAABNIGOJKJ_OFFSET UNITYSDK_OFFSET(0xD11F910)
#define PCNOHEGKHKM_PAHALFAIMGN_OFFSET UNITYSDK_OFFSET(0xD11FB30)
#define PCNOHEGKHKM_ODFIFAAGBCO_OFFSET UNITYSDK_OFFSET(0xD11F980)
#define PCNOHEGKHKM_PFNDDBOENHC_OFFSET UNITYSDK_OFFSET(0xD11FA90)

namespace offsets {
struct PCNOHEGKHKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65439u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x10u;
    static constexpr ::std::size_t kField_PLOCCENMDOI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD11F430u;
    static constexpr ::std::uintptr_t kRva_FNCNMCEOALF = 0xD11F4C0u;
    static constexpr ::std::uintptr_t kRva_LAABNIGOJKJ = 0xD11F910u;
    static constexpr ::std::uintptr_t kRva_PAHALFAIMGN = 0xD11FB30u;
    static constexpr ::std::uintptr_t kRva_ODFIFAAGBCO = 0xD11F980u;
    static constexpr ::std::uintptr_t kRva_PFNDDBOENHC = 0xD11FA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCNOHEGKHKM_TypeDefinitionIndex = 65439u;
#pragma pack(push, 1)
class PCNOHEGKHKM : public ::Il2CppObject {
public:
    using u_u_ToRelics_d_u_4 = ::PCNOHEGKHKM__u_u_ToRelics_d_u_4;
    using u_u_ToRelicsFromRow_d_u_5 = ::PCNOHEGKHKM__u_u_ToRelicsFromRow_d_u_5;
    using u_u_ToTraceNodes_d_u_7 = ::PCNOHEGKHKM__u_u_ToTraceNodes_d_u_7;
    ::GIDHOABFFFP* LIOJKFIGGIJ; // 0x10
    ::HPJEECIEDAB* PLOCCENMDOI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GIDHOABFFFP*, ::HPJEECIEDAB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD11F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GIDHOABFFFP* a1, ::HPJEECIEDAB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCNOHEGKHKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDHOABFFFP*, ::HPJEECIEDAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCNOHEGKHKM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNCNMCEOALF = ::NNOALJAEMCG* (*)(void*, ::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*);
    struct Hook_FNCNMCEOALF { static constexpr ::std::uintptr_t rva = 0xD11F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCNMCEOALF"; using Fn = Fn_FNCNMCEOALF; };
    ::NNOALJAEMCG* FNCNMCEOALF(::RPG::GameCore::SpecialAvatarRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCNOHEGKHKM_FNCNMCEOALF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNOALJAEMCG* (*)(void*, ::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCNOHEGKHKM_FNCNMCEOALF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAABNIGOJKJ = ::Il2CppObject* (*)(::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*);
    struct Hook_LAABNIGOJKJ { static constexpr ::std::uintptr_t rva = 0xD11F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAABNIGOJKJ"; using Fn = Fn_LAABNIGOJKJ; };
    static ::Il2CppObject* LAABNIGOJKJ(::RPG::GameCore::SpecialAvatarRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCNOHEGKHKM_LAABNIGOJKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCNOHEGKHKM_LAABNIGOJKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PAHALFAIMGN = ::Il2CppObject* (*)(::RPG::GameCore::SpecialAvatarRelicRow*, const ::MethodInfo*);
    struct Hook_PAHALFAIMGN { static constexpr ::std::uintptr_t rva = 0xD11FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAHALFAIMGN"; using Fn = Fn_PAHALFAIMGN; };
    static ::Il2CppObject* PAHALFAIMGN(::RPG::GameCore::SpecialAvatarRelicRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCNOHEGKHKM_PAHALFAIMGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::SpecialAvatarRelicRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCNOHEGKHKM_PAHALFAIMGN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ODFIFAAGBCO = ::GJABEBPIGDN* (*)(::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*);
    struct Hook_ODFIFAAGBCO { static constexpr ::std::uintptr_t rva = 0xD11F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODFIFAAGBCO"; using Fn = Fn_ODFIFAAGBCO; };
    static ::GJABEBPIGDN* ODFIFAAGBCO(::RPG::GameCore::SpecialAvatarRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCNOHEGKHKM_ODFIFAAGBCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJABEBPIGDN* (*)(::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCNOHEGKHKM_ODFIFAAGBCO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PFNDDBOENHC = ::Il2CppObject* (*)(void*, ::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*);
    struct Hook_PFNDDBOENHC { static constexpr ::std::uintptr_t rva = 0xD11FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNDDBOENHC"; using Fn = Fn_PFNDDBOENHC; };
    ::Il2CppObject* PFNDDBOENHC(::RPG::GameCore::SpecialAvatarRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCNOHEGKHKM_PFNDDBOENHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCNOHEGKHKM_PFNDDBOENHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCNOHEGKHKM) == 0x20, "PCNOHEGKHKM size mismatch");
static_assert(offsetof(PCNOHEGKHKM, LIOJKFIGGIJ) == 0x10, "PCNOHEGKHKM.LIOJKFIGGIJ offset mismatch");
static_assert(offsetof(PCNOHEGKHKM, PLOCCENMDOI) == 0x18, "PCNOHEGKHKM.PLOCCENMDOI offset mismatch");
UNITYSDK_DIAG_POP
