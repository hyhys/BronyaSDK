#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMJIELAOLEK_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x1785F7F0)
#define HMJIELAOLEK_HHABABNCGIO_OFFSET UNITYSDK_OFFSET(0x1785FF00)
#define HMJIELAOLEK_MCBOJBKFPHK_OFFSET UNITYSDK_OFFSET(0x17860070)
#define HMJIELAOLEK_LNNONDPMPGG_OFFSET UNITYSDK_OFFSET(0x178607F0)

namespace offsets {
struct HMJIELAOLEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70302u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x1785F7F0u;
    static constexpr ::std::uintptr_t kRva_HHABABNCGIO = 0x1785FF00u;
    static constexpr ::std::uintptr_t kRva_MCBOJBKFPHK = 0x17860070u;
    static constexpr ::std::uintptr_t kRva_LNNONDPMPGG = 0x178607F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMJIELAOLEK_TypeDefinitionIndex = 70302u;
#pragma pack(push, 1)
class HMJIELAOLEK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HKKFFCBJOKM = ::System::Void (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x1785F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    static ::System::Void HKKFFCBJOKM(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJIELAOLEK_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJIELAOLEK_HKKFFCBJOKM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HHABABNCGIO = ::System::Void (*)(::RPG::Client::RogueBuffInfo*, ::PKHKEEKIODC*, const ::MethodInfo*);
    struct Hook_HHABABNCGIO { static constexpr ::std::uintptr_t rva = 0x1785FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHABABNCGIO"; using Fn = Fn_HHABABNCGIO; };
    static ::System::Void HHABABNCGIO(::RPG::Client::RogueBuffInfo* a1, ::PKHKEEKIODC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJIELAOLEK_HHABABNCGIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RogueBuffInfo*, ::PKHKEEKIODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJIELAOLEK_HHABABNCGIO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MCBOJBKFPHK = ::System::Void (*)(::RPG::Client::IRogueMiracleInfo*, ::PKHKEEKIODC*, const ::MethodInfo*);
    struct Hook_MCBOJBKFPHK { static constexpr ::std::uintptr_t rva = 0x17860070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCBOJBKFPHK"; using Fn = Fn_MCBOJBKFPHK; };
    static ::System::Void MCBOJBKFPHK(::RPG::Client::IRogueMiracleInfo* a1, ::PKHKEEKIODC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJIELAOLEK_MCBOJBKFPHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IRogueMiracleInfo*, ::PKHKEEKIODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJIELAOLEK_MCBOJBKFPHK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LNNONDPMPGG = ::System::Void (*)(::RPG::Client::RogueMagicScepterInfo*, ::PKHKEEKIODC*, const ::MethodInfo*);
    struct Hook_LNNONDPMPGG { static constexpr ::std::uintptr_t rva = 0x178607F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNNONDPMPGG"; using Fn = Fn_LNNONDPMPGG; };
    static ::System::Void LNNONDPMPGG(::RPG::Client::RogueMagicScepterInfo* a1, ::PKHKEEKIODC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMJIELAOLEK_LNNONDPMPGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::RogueMagicScepterInfo*, ::PKHKEEKIODC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMJIELAOLEK_LNNONDPMPGG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMJIELAOLEK) == 0x10, "HMJIELAOLEK size mismatch");
UNITYSDK_DIAG_POP
