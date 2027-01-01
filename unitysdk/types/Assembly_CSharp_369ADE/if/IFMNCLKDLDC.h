#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFMNCLKDLDC_CTOR_OFFSET UNITYSDK_OFFSET(0x17A24BD0)
#define IFMNCLKDLDC_OPGCAPMNBOC_OFFSET UNITYSDK_OFFSET(0x17A24CC0)
#define IFMNCLKDLDC_LJPKBBCIKOA_OFFSET UNITYSDK_OFFSET(0x17A25070)
#define IFMNCLKDLDC_KICLIJJKCLK_OFFSET UNITYSDK_OFFSET(0x17A25370)

namespace offsets {
struct IFMNCLKDLDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85819u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x10u;
    static constexpr ::std::size_t kField_BIGNDIMIHLB = 0x18u;
    static constexpr ::std::size_t kField_HNLOJEIEFKC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A24BD0u;
    static constexpr ::std::uintptr_t kRva_OPGCAPMNBOC = 0x17A24CC0u;
    static constexpr ::std::uintptr_t kRva_LJPKBBCIKOA = 0x17A25070u;
    static constexpr ::std::uintptr_t kRva_KICLIJJKCLK = 0x17A25370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFMNCLKDLDC_TypeDefinitionIndex = 85819u;
#pragma pack(push, 1)
class IFMNCLKDLDC : public ::Il2CppObject {
public:
    using u_u_c = ::IFMNCLKDLDC__u_u_c;
    ::BHJLIDNGOJM* LBNAGLIGKIO; // 0x10
    ::BEIJCJFHANG* BIGNDIMIHLB; // 0x18
    ::KKHBPFEMLKM* HNLOJEIEFKC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BHJLIDNGOJM*, ::KKHBPFEMLKM*, ::BEIJCJFHANG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A24BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BHJLIDNGOJM* a1, ::KKHBPFEMLKM* a2, ::BEIJCJFHANG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMNCLKDLDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHJLIDNGOJM*, ::KKHBPFEMLKM*, ::BEIJCJFHANG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMNCLKDLDC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OPGCAPMNBOC = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, ::RPG::GameCore::FateRinDeckRecommendTiming, ::Il2CppObject**, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_OPGCAPMNBOC { static constexpr ::std::uintptr_t rva = 0x17A24CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPGCAPMNBOC"; using Fn = Fn_OPGCAPMNBOC; };
    ::System::Void OPGCAPMNBOC(::RPG::GameCore::FateRinHouguOwnerType a1, ::RPG::GameCore::FateRinDeckRecommendTiming a2, ::Il2CppObject** a3, ::Il2CppObject** a4, ::Il2CppObject** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMNCLKDLDC_OPGCAPMNBOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, ::RPG::GameCore::FateRinDeckRecommendTiming, ::Il2CppObject**, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMNCLKDLDC_OPGCAPMNBOC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LJPKBBCIKOA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LJPKBBCIKOA { static constexpr ::std::uintptr_t rva = 0x17A25070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJPKBBCIKOA"; using Fn = Fn_LJPKBBCIKOA; };
    ::Il2CppObject* LJPKBBCIKOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMNCLKDLDC_LJPKBBCIKOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMNCLKDLDC_LJPKBBCIKOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KICLIJJKCLK = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_KICLIJJKCLK { static constexpr ::std::uintptr_t rva = 0x17A25370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KICLIJJKCLK"; using Fn = Fn_KICLIJJKCLK; };
    ::System::Void KICLIJJKCLK(::RPG::GameCore::FateRinHouguOwnerType a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFMNCLKDLDC_KICLIJJKCLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFMNCLKDLDC_KICLIJJKCLK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFMNCLKDLDC) == 0x28, "IFMNCLKDLDC size mismatch");
static_assert(offsetof(IFMNCLKDLDC, LBNAGLIGKIO) == 0x10, "IFMNCLKDLDC.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(IFMNCLKDLDC, BIGNDIMIHLB) == 0x18, "IFMNCLKDLDC.BIGNDIMIHLB offset mismatch");
static_assert(offsetof(IFMNCLKDLDC, HNLOJEIEFKC) == 0x20, "IFMNCLKDLDC.HNLOJEIEFKC offset mismatch");
UNITYSDK_DIAG_POP
