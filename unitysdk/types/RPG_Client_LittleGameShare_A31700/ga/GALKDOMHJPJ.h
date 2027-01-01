#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GALKDOMHJPJ_CCLOABELDPG_OFFSET UNITYSDK_OFFSET(0x1E5EDBA0)
#define GALKDOMHJPJ_IOJMJBCAADB_OFFSET UNITYSDK_OFFSET(0x1E5EDC50)

namespace offsets {
struct GALKDOMHJPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38598u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CCLOABELDPG = 0x1E5EDBA0u;
    static constexpr ::std::uintptr_t kRva_IOJMJBCAADB = 0x1E5EDC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GALKDOMHJPJ_TypeDefinitionIndex = 38598u;
#pragma pack(push, 1)
class GALKDOMHJPJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CCLOABELDPG = ::DJPBAKPBELL* (*)(::PAPOPANPGIJ*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook_CCLOABELDPG { static constexpr ::std::uintptr_t rva = 0x1E5EDBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCLOABELDPG"; using Fn = Fn_CCLOABELDPG; };
    static ::DJPBAKPBELL* CCLOABELDPG(::PAPOPANPGIJ* a1, ::RPG::GameCore::TaskConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALKDOMHJPJ_CCLOABELDPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJPBAKPBELL* (*)(::PAPOPANPGIJ*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALKDOMHJPJ_CCLOABELDPG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IOJMJBCAADB = ::RPG::Client::LittleGameShare::TaskState (*)(::DJPBAKPBELL*, const ::MethodInfo*);
    struct Hook_IOJMJBCAADB { static constexpr ::std::uintptr_t rva = 0x1E5EDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOJMJBCAADB"; using Fn = Fn_IOJMJBCAADB; };
    static ::RPG::Client::LittleGameShare::TaskState IOJMJBCAADB(::DJPBAKPBELL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GALKDOMHJPJ_IOJMJBCAADB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::TaskState (*)(::DJPBAKPBELL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GALKDOMHJPJ_IOJMJBCAADB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GALKDOMHJPJ) == 0x10, "GALKDOMHJPJ size mismatch");
UNITYSDK_DIAG_POP
