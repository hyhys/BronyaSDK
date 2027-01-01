#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHHMHJIFHNE_CTOR_OFFSET UNITYSDK_OFFSET(0xC6A9F50)
#define LHHMHJIFHNE_DNMAPFLFOMJ_OFFSET UNITYSDK_OFFSET(0xC6A9D40)
#define LHHMHJIFHNE_MHGNGEKAPBP_OFFSET UNITYSDK_OFFSET(0xC6A9DF0)
#define LHHMHJIFHNE_AJKGDIPPKAM_OFFSET UNITYSDK_OFFSET(0xC6A9EA0)

namespace offsets {
struct LHHMHJIFHNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65185u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6A9F50u;
    static constexpr ::std::uintptr_t kRva_DNMAPFLFOMJ = 0xC6A9D40u;
    static constexpr ::std::uintptr_t kRva_MHGNGEKAPBP = 0xC6A9DF0u;
    static constexpr ::std::uintptr_t kRva_AJKGDIPPKAM = 0xC6A9EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHHMHJIFHNE_TypeDefinitionIndex = 65185u;
#pragma pack(push, 1)
class LHHMHJIFHNE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6A9F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHMHJIFHNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHMHJIFHNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNMAPFLFOMJ = ::RPG::Client::AvatarProxy* (*)(void*, ::OIPMNNAHIFP*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_DNMAPFLFOMJ { static constexpr ::std::uintptr_t rva = 0xC6A9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNMAPFLFOMJ"; using Fn = Fn_DNMAPFLFOMJ; };
    ::RPG::Client::AvatarProxy* DNMAPFLFOMJ(::OIPMNNAHIFP* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHMHJIFHNE_DNMAPFLFOMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarProxy* (*)(void*, ::OIPMNNAHIFP*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHMHJIFHNE_DNMAPFLFOMJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MHGNGEKAPBP = ::RPG::Client::AvatarProxy* (*)(void*, ::DNFDBKCPBNM*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_MHGNGEKAPBP { static constexpr ::std::uintptr_t rva = 0xC6A9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHGNGEKAPBP"; using Fn = Fn_MHGNGEKAPBP; };
    ::RPG::Client::AvatarProxy* MHGNGEKAPBP(::DNFDBKCPBNM* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHMHJIFHNE_MHGNGEKAPBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarProxy* (*)(void*, ::DNFDBKCPBNM*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHMHJIFHNE_MHGNGEKAPBP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AJKGDIPPKAM = ::RPG::Client::AvatarProxy* (*)(void*, ::OIPMNNAHIFP*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_AJKGDIPPKAM { static constexpr ::std::uintptr_t rva = 0xC6A9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJKGDIPPKAM"; using Fn = Fn_AJKGDIPPKAM; };
    ::RPG::Client::AvatarProxy* AJKGDIPPKAM(::OIPMNNAHIFP* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHHMHJIFHNE_AJKGDIPPKAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarProxy* (*)(void*, ::OIPMNNAHIFP*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHHMHJIFHNE_AJKGDIPPKAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHHMHJIFHNE) == 0x10, "LHHMHJIFHNE size mismatch");
UNITYSDK_DIAG_POP
