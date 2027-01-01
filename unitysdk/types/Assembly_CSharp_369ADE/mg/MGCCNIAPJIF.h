#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGCCNIAPJIF_CTOR_OFFSET UNITYSDK_OFFSET(0xC94C7A0)
#define MGCCNIAPJIF_IAONPECOKLB_OFFSET UNITYSDK_OFFSET(0xC94C6A0)
#define MGCCNIAPJIF_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xC94C720)

namespace offsets {
struct MGCCNIAPJIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65407u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC94C7A0u;
    static constexpr ::std::uintptr_t kRva_IAONPECOKLB = 0xC94C6A0u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xC94C720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGCCNIAPJIF_TypeDefinitionIndex = 65407u;
#pragma pack(push, 1)
class MGCCNIAPJIF : public ::Il2CppObject {
public:
    ::Il2CppObject* BDBOGJHLEIG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC94C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCCNIAPJIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCCNIAPJIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAONPECOKLB = ::System::Boolean (*)(void*, ::BFKBHNOFEPI*, ::RPG::Client::IAvatarSkinData**, const ::MethodInfo*);
    struct Hook_IAONPECOKLB { static constexpr ::std::uintptr_t rva = 0xC94C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAONPECOKLB"; using Fn = Fn_IAONPECOKLB; };
    ::System::Boolean IAONPECOKLB(::BFKBHNOFEPI* a1, ::RPG::Client::IAvatarSkinData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCCNIAPJIF_IAONPECOKLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BFKBHNOFEPI*, ::RPG::Client::IAvatarSkinData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCCNIAPJIF_IAONPECOKLB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::BFKBHNOFEPI*, ::RPG::Client::IAvatarSkinData*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xC94C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::BFKBHNOFEPI* a1, ::RPG::Client::IAvatarSkinData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGCCNIAPJIF_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFKBHNOFEPI*, ::RPG::Client::IAvatarSkinData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGCCNIAPJIF_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGCCNIAPJIF) == 0x18, "MGCCNIAPJIF size mismatch");
static_assert(offsetof(MGCCNIAPJIF, BDBOGJHLEIG) == 0x10, "MGCCNIAPJIF.BDBOGJHLEIG offset mismatch");
UNITYSDK_DIAG_POP
