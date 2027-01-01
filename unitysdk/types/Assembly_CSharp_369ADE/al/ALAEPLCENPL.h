#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALAEPLCENPL_LJFALNMCMOA_OFFSET UNITYSDK_OFFSET(0x16D3BDC0)
#define ALAEPLCENPL_EGOALAOKEFG_OFFSET UNITYSDK_OFFSET(0x16D3BED0)
#define ALAEPLCENPL_MDGGHPAMKFO_OFFSET UNITYSDK_OFFSET(0x16D3BFD0)
#define ALAEPLCENPL_FLCOMPJDMLA_OFFSET UNITYSDK_OFFSET(0x16D3C0E0)

namespace offsets {
struct ALAEPLCENPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60195u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LJFALNMCMOA = 0x16D3BDC0u;
    static constexpr ::std::uintptr_t kRva_EGOALAOKEFG = 0x16D3BED0u;
    static constexpr ::std::uintptr_t kRva_MDGGHPAMKFO = 0x16D3BFD0u;
    static constexpr ::std::uintptr_t kRva_FLCOMPJDMLA = 0x16D3C0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALAEPLCENPL_TypeDefinitionIndex = 60195u;
#pragma pack(push, 1)
class ALAEPLCENPL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LJFALNMCMOA = ::System::Void (*)(::RPG::GameCore::GameWorld*, ::FFNCLDDJDCC*, const ::MethodInfo*);
    struct Hook_LJFALNMCMOA { static constexpr ::std::uintptr_t rva = 0x16D3BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJFALNMCMOA"; using Fn = Fn_LJFALNMCMOA; };
    static ::System::Void LJFALNMCMOA(::RPG::GameCore::GameWorld* a1, ::FFNCLDDJDCC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAEPLCENPL_LJFALNMCMOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, ::FFNCLDDJDCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAEPLCENPL_LJFALNMCMOA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EGOALAOKEFG = ::System::Void (*)(::RPG::GameCore::GameWorld*, ::FFNCLDDJDCC*, const ::MethodInfo*);
    struct Hook_EGOALAOKEFG { static constexpr ::std::uintptr_t rva = 0x16D3BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGOALAOKEFG"; using Fn = Fn_EGOALAOKEFG; };
    static ::System::Void EGOALAOKEFG(::RPG::GameCore::GameWorld* a1, ::FFNCLDDJDCC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAEPLCENPL_EGOALAOKEFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, ::FFNCLDDJDCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAEPLCENPL_EGOALAOKEFG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MDGGHPAMKFO = ::System::Void (*)(::RPG::GameCore::GameWorld*, ::PAKHLIJNJNO*, const ::MethodInfo*);
    struct Hook_MDGGHPAMKFO { static constexpr ::std::uintptr_t rva = 0x16D3BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGGHPAMKFO"; using Fn = Fn_MDGGHPAMKFO; };
    static ::System::Void MDGGHPAMKFO(::RPG::GameCore::GameWorld* a1, ::PAKHLIJNJNO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAEPLCENPL_MDGGHPAMKFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, ::PAKHLIJNJNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAEPLCENPL_MDGGHPAMKFO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FLCOMPJDMLA = ::System::Void (*)(::RPG::GameCore::GameWorld*, ::PAKHLIJNJNO*, const ::MethodInfo*);
    struct Hook_FLCOMPJDMLA { static constexpr ::std::uintptr_t rva = 0x16D3C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLCOMPJDMLA"; using Fn = Fn_FLCOMPJDMLA; };
    static ::System::Void FLCOMPJDMLA(::RPG::GameCore::GameWorld* a1, ::PAKHLIJNJNO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALAEPLCENPL_FLCOMPJDMLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, ::PAKHLIJNJNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALAEPLCENPL_FLCOMPJDMLA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALAEPLCENPL) == 0x10, "ALAEPLCENPL size mismatch");
UNITYSDK_DIAG_POP
