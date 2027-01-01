#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HABOIOEBDOA_CTOR_OFFSET UNITYSDK_OFFSET(0x176208C0)
#define HABOIOEBDOA_FNCNMCEOALF_OFFSET UNITYSDK_OFFSET(0x17620970)
#define HABOIOEBDOA_LAABNIGOJKJ_OFFSET UNITYSDK_OFFSET(0x17620E30)
#define HABOIOEBDOA_ODFIFAAGBCO_OFFSET UNITYSDK_OFFSET(0x17620EC0)
#define HABOIOEBDOA_PFNDDBOENHC_OFFSET UNITYSDK_OFFSET(0x17620F80)

namespace offsets {
struct HABOIOEBDOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65347u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x10u;
    static constexpr ::std::size_t kField_PLOCCENMDOI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176208C0u;
    static constexpr ::std::uintptr_t kRva_FNCNMCEOALF = 0x17620970u;
    static constexpr ::std::uintptr_t kRva_LAABNIGOJKJ = 0x17620E30u;
    static constexpr ::std::uintptr_t kRva_ODFIFAAGBCO = 0x17620EC0u;
    static constexpr ::std::uintptr_t kRva_PFNDDBOENHC = 0x17620F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HABOIOEBDOA_TypeDefinitionIndex = 65347u;
#pragma pack(push, 1)
class HABOIOEBDOA : public ::Il2CppObject {
public:
    using u_u_ToRelics_d_u_4 = ::HABOIOEBDOA__u_u_ToRelics_d_u_4;
    using u_u_ToTraceNodes_d_u_6 = ::HABOIOEBDOA__u_u_ToTraceNodes_d_u_6;
    ::GIDHOABFFFP* LIOJKFIGGIJ; // 0x10
    ::HPJEECIEDAB* PLOCCENMDOI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GIDHOABFFFP*, ::HPJEECIEDAB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176208C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GIDHOABFFFP* a1, ::HPJEECIEDAB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABOIOEBDOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDHOABFFFP*, ::HPJEECIEDAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABOIOEBDOA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNCNMCEOALF = ::NNOALJAEMCG* (*)(void*, ::Proto::DisplayAvatarDetailInfo*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_FNCNMCEOALF { static constexpr ::std::uintptr_t rva = 0x17620970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCNMCEOALF"; using Fn = Fn_FNCNMCEOALF; };
    ::NNOALJAEMCG* FNCNMCEOALF(::Proto::DisplayAvatarDetailInfo* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABOIOEBDOA_FNCNMCEOALF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNOALJAEMCG* (*)(void*, ::Proto::DisplayAvatarDetailInfo*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABOIOEBDOA_FNCNMCEOALF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LAABNIGOJKJ = ::Il2CppObject* (*)(::Proto::DisplayAvatarDetailInfo*, const ::MethodInfo*);
    struct Hook_LAABNIGOJKJ { static constexpr ::std::uintptr_t rva = 0x17620E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAABNIGOJKJ"; using Fn = Fn_LAABNIGOJKJ; };
    static ::Il2CppObject* LAABNIGOJKJ(::Proto::DisplayAvatarDetailInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABOIOEBDOA_LAABNIGOJKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Proto::DisplayAvatarDetailInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABOIOEBDOA_LAABNIGOJKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ODFIFAAGBCO = ::GJABEBPIGDN* (*)(::Proto::DisplayAvatarDetailInfo*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_ODFIFAAGBCO { static constexpr ::std::uintptr_t rva = 0x17620EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODFIFAAGBCO"; using Fn = Fn_ODFIFAAGBCO; };
    static ::GJABEBPIGDN* ODFIFAAGBCO(::Proto::DisplayAvatarDetailInfo* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABOIOEBDOA_ODFIFAAGBCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJABEBPIGDN* (*)(::Proto::DisplayAvatarDetailInfo*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABOIOEBDOA_ODFIFAAGBCO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PFNDDBOENHC = ::Il2CppObject* (*)(void*, ::Proto::DisplayAvatarDetailInfo*, const ::MethodInfo*);
    struct Hook_PFNDDBOENHC { static constexpr ::std::uintptr_t rva = 0x17620F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNDDBOENHC"; using Fn = Fn_PFNDDBOENHC; };
    ::Il2CppObject* PFNDDBOENHC(::Proto::DisplayAvatarDetailInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HABOIOEBDOA_PFNDDBOENHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Proto::DisplayAvatarDetailInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HABOIOEBDOA_PFNDDBOENHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HABOIOEBDOA) == 0x20, "HABOIOEBDOA size mismatch");
static_assert(offsetof(HABOIOEBDOA, LIOJKFIGGIJ) == 0x10, "HABOIOEBDOA.LIOJKFIGGIJ offset mismatch");
static_assert(offsetof(HABOIOEBDOA, PLOCCENMDOI) == 0x18, "HABOIOEBDOA.PLOCCENMDOI offset mismatch");
UNITYSDK_DIAG_POP
