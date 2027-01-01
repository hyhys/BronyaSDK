#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKFMLPEPGKM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F11F0C0)
#define KKFMLPEPGKM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F11EFD0)

namespace offsets {
struct KKFMLPEPGKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11969u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x10u;
    static constexpr ::std::size_t kField_KGOOAOJLLDA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F11F0C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F11EFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKFMLPEPGKM_TypeDefinitionIndex = 11969u;
#pragma pack(push, 1)
class KKFMLPEPGKM : public ::Il2CppObject {
public:
    ::System::UInt32 PHFMCACHFIJ; // 0x10
    ::System::UInt32 KGOOAOJLLDA; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F11F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKFMLPEPGKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKFMLPEPGKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KKFMLPEPGKM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F11EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KKFMLPEPGKM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKFMLPEPGKM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KKFMLPEPGKM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKFMLPEPGKM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKFMLPEPGKM) == 0x18, "KKFMLPEPGKM size mismatch");
static_assert(offsetof(KKFMLPEPGKM, PHFMCACHFIJ) == 0x10, "KKFMLPEPGKM.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(KKFMLPEPGKM, KGOOAOJLLDA) == 0x14, "KKFMLPEPGKM.KGOOAOJLLDA offset mismatch");
UNITYSDK_DIAG_POP
