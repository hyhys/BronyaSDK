#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIMCBJBMNHA_PDFDFFEKFAD_OFFSET UNITYSDK_OFFSET(0xC3C1EF0)
#define KIMCBJBMNHA_PIFFBNNOCJC_OFFSET UNITYSDK_OFFSET(0xC3C25A0)

namespace offsets {
struct KIMCBJBMNHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68262u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PDFDFFEKFAD = 0xC3C1EF0u;
    static constexpr ::std::uintptr_t kRva_PIFFBNNOCJC = 0xC3C25A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIMCBJBMNHA_TypeDefinitionIndex = 68262u;
#pragma pack(push, 1)
class KIMCBJBMNHA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PDFDFFEKFAD = ::System::Boolean (*)(::System::String*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_PDFDFFEKFAD { static constexpr ::std::uintptr_t rva = 0xC3C1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDFDFFEKFAD"; using Fn = Fn_PDFDFFEKFAD; };
    static ::System::Boolean PDFDFFEKFAD(::System::String* a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIMCBJBMNHA_PDFDFFEKFAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIMCBJBMNHA_PDFDFFEKFAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PIFFBNNOCJC = ::LEOOACHIEOJ* (*)(::RPG::Client::GridFightTrait*, ::LEOOACHIEOJ*, const ::MethodInfo*);
    struct Hook_PIFFBNNOCJC { static constexpr ::std::uintptr_t rva = 0xC3C25A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIFFBNNOCJC"; using Fn = Fn_PIFFBNNOCJC; };
    static ::LEOOACHIEOJ* PIFFBNNOCJC(::RPG::Client::GridFightTrait* a1, ::LEOOACHIEOJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIMCBJBMNHA_PIFFBNNOCJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEOOACHIEOJ* (*)(::RPG::Client::GridFightTrait*, ::LEOOACHIEOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIMCBJBMNHA_PIFFBNNOCJC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIMCBJBMNHA) == 0x10, "KIMCBJBMNHA size mismatch");
UNITYSDK_DIAG_POP
