#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBCAOOBFHEA.h"

#define BEKEOHJKJNA_DNKPBLIOAOB_OFFSET UNITYSDK_OFFSET(0x13410)
#define BEKEOHJKJNA_CNHKDDJGFAA_OFFSET UNITYSDK_OFFSET(0x13420)
#define BEKEOHJKJNA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x13430)

namespace offsets {
struct BEKEOHJKJNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83262u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x0u;
    static constexpr ::std::size_t kField_IEHPOEMGPGF = 0x8u;
    static constexpr ::std::size_t kField_AIHKMDCDKMN = 0x10u;
    static constexpr ::std::size_t kField_CPCAAHPHEFI = 0x18u;
    static constexpr ::std::uintptr_t kRva_DNKPBLIOAOB = 0x13410u;
    static constexpr ::std::uintptr_t kRva_CNHKDDJGFAA = 0x13420u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x13430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEKEOHJKJNA_TypeDefinitionIndex = 83262u;
#pragma pack(push, 1)
struct BEKEOHJKJNA {
    ::NBCAOOBFHEA BHCMCMADHBF; // 0x0
    ::System::Boolean IEHPOEMGPGF; // 0x8
    ::std::uint8_t _pad_0x9[0x7];
    ::Il2CppList<::NBCAOOBFHEA>* AIHKMDCDKMN; // 0x10
    ::Il2CppList<::NBCAOOBFHEA>* CPCAAHPHEFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DNKPBLIOAOB = ::System::Boolean (*)(void*, ::NBCAOOBFHEA, const ::MethodInfo*);
    struct Hook_DNKPBLIOAOB { static constexpr ::std::uintptr_t rva = 0x13410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNKPBLIOAOB"; using Fn = Fn_DNKPBLIOAOB; };
    ::System::Boolean DNKPBLIOAOB(::NBCAOOBFHEA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEKEOHJKJNA_DNKPBLIOAOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NBCAOOBFHEA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEKEOHJKJNA_DNKPBLIOAOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNHKDDJGFAA = ::System::Boolean (*)(void*, ::NBCAOOBFHEA, const ::MethodInfo*);
    struct Hook_CNHKDDJGFAA { static constexpr ::std::uintptr_t rva = 0x13420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNHKDDJGFAA"; using Fn = Fn_CNHKDDJGFAA; };
    ::System::Boolean CNHKDDJGFAA(::NBCAOOBFHEA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEKEOHJKJNA_CNHKDDJGFAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NBCAOOBFHEA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEKEOHJKJNA_CNHKDDJGFAA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x13430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEKEOHJKJNA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEKEOHJKJNA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEKEOHJKJNA) == 0x20, "BEKEOHJKJNA size mismatch");
static_assert(offsetof(BEKEOHJKJNA, BHCMCMADHBF) == 0x0, "BEKEOHJKJNA.BHCMCMADHBF offset mismatch");
static_assert(offsetof(BEKEOHJKJNA, IEHPOEMGPGF) == 0x8, "BEKEOHJKJNA.IEHPOEMGPGF offset mismatch");
static_assert(offsetof(BEKEOHJKJNA, AIHKMDCDKMN) == 0x10, "BEKEOHJKJNA.AIHKMDCDKMN offset mismatch");
static_assert(offsetof(BEKEOHJKJNA, CPCAAHPHEFI) == 0x18, "BEKEOHJKJNA.CPCAAHPHEFI offset mismatch");
UNITYSDK_DIAG_POP
