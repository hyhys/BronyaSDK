#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APPEKKBBKAO_CTOR_OFFSET UNITYSDK_OFFSET(0x176A7000)
#define APPEKKBBKAO_JKIBFIBAMKB_OFFSET UNITYSDK_OFFSET(0x176A70C0)
#define APPEKKBBKAO_BABCOOBOKME_OFFSET UNITYSDK_OFFSET(0x176A7230)

namespace offsets {
struct APPEKKBBKAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65483u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x10u;
    static constexpr ::std::size_t kField_CLADMNGJHEJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176A7000u;
    static constexpr ::std::uintptr_t kRva_JKIBFIBAMKB = 0x176A70C0u;
    static constexpr ::std::uintptr_t kRva_BABCOOBOKME = 0x176A7230u;
    static constexpr int kSlot_BABCOOBOKME = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APPEKKBBKAO_TypeDefinitionIndex = 65483u;
#pragma pack(push, 1)
class APPEKKBBKAO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::ABMNAENMFJL, ::KCLIKAPODAD*>* BDBOGJHLEIG; // 0x10
    ::AMHCELGLLED* CLADMNGJHEJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AMHCELGLLED*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176A7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMHCELGLLED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPEKKBBKAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMHCELGLLED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPEKKBBKAO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKIBFIBAMKB = ::KCLIKAPODAD* (*)(void*, ::ABMNAENMFJL*, const ::MethodInfo*);
    struct Hook_JKIBFIBAMKB { static constexpr ::std::uintptr_t rva = 0x176A70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKIBFIBAMKB"; using Fn = Fn_JKIBFIBAMKB; };
    ::KCLIKAPODAD* JKIBFIBAMKB(::ABMNAENMFJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPEKKBBKAO_JKIBFIBAMKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCLIKAPODAD* (*)(void*, ::ABMNAENMFJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPEKKBBKAO_JKIBFIBAMKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BABCOOBOKME = ::KCLIKAPODAD* (*)(void*, ::ABMNAENMFJL*, const ::MethodInfo*);
    struct Hook_BABCOOBOKME { static constexpr ::std::uintptr_t rva = 0x176A7230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BABCOOBOKME"; using Fn = Fn_BABCOOBOKME; };
    ::KCLIKAPODAD* BABCOOBOKME(::ABMNAENMFJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPEKKBBKAO_BABCOOBOKME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCLIKAPODAD* (*)(void*, ::ABMNAENMFJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPEKKBBKAO_BABCOOBOKME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KCLIKAPODAD* CallVirtual_BABCOOBOKME(::ABMNAENMFJL* a1) {
        return ::unitysdk::invoke_virtual<::KCLIKAPODAD*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APPEKKBBKAO) == 0x20, "APPEKKBBKAO size mismatch");
static_assert(offsetof(APPEKKBBKAO, BDBOGJHLEIG) == 0x10, "APPEKKBBKAO.BDBOGJHLEIG offset mismatch");
static_assert(offsetof(APPEKKBBKAO, CLADMNGJHEJ) == 0x18, "APPEKKBBKAO.CLADMNGJHEJ offset mismatch");
UNITYSDK_DIAG_POP
