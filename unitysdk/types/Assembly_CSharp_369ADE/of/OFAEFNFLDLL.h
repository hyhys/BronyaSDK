#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFAEFNFLDLL_CIBJNMNLKMJ_OFFSET UNITYSDK_OFFSET(0xCF125F0)
#define OFAEFNFLDLL_IEKAMEDLHHD_OFFSET UNITYSDK_OFFSET(0xCF13680)
#define OFAEFNFLDLL_EOLKMCMKCLI_OFFSET UNITYSDK_OFFSET(0xCF137A0)
#define OFAEFNFLDLL_INIHKFEHDIJ_OFFSET UNITYSDK_OFFSET(0xCF13A40)

namespace offsets {
struct OFAEFNFLDLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67029u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CIBJNMNLKMJ = 0xCF125F0u;
    static constexpr ::std::uintptr_t kRva_IEKAMEDLHHD = 0xCF13680u;
    static constexpr ::std::uintptr_t kRva_EOLKMCMKCLI = 0xCF137A0u;
    static constexpr ::std::uintptr_t kRva_INIHKFEHDIJ = 0xCF13A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFAEFNFLDLL_TypeDefinitionIndex = 67029u;
#pragma pack(push, 1)
class OFAEFNFLDLL : public ::Il2CppObject {
public:
    using u_u_c = ::OFAEFNFLDLL__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CIBJNMNLKMJ = ::MGBHKCMHDOK* (*)(::IHIDPEDODEN*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_CIBJNMNLKMJ { static constexpr ::std::uintptr_t rva = 0xCF125F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIBJNMNLKMJ"; using Fn = Fn_CIBJNMNLKMJ; };
    static ::MGBHKCMHDOK* CIBJNMNLKMJ(::IHIDPEDODEN* a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAEFNFLDLL_CIBJNMNLKMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MGBHKCMHDOK* (*)(::IHIDPEDODEN*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAEFNFLDLL_CIBJNMNLKMJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IEKAMEDLHHD = ::HDCJJFDLHIO* (*)(::BFMDDFLMAKD*, const ::MethodInfo*);
    struct Hook_IEKAMEDLHHD { static constexpr ::std::uintptr_t rva = 0xCF13680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEKAMEDLHHD"; using Fn = Fn_IEKAMEDLHHD; };
    static ::HDCJJFDLHIO* IEKAMEDLHHD(::BFMDDFLMAKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAEFNFLDLL_IEKAMEDLHHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HDCJJFDLHIO* (*)(::BFMDDFLMAKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAEFNFLDLL_IEKAMEDLHHD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EOLKMCMKCLI = ::System::Boolean (*)(::HDCJJFDLHIO*, const ::MethodInfo*);
    struct Hook_EOLKMCMKCLI { static constexpr ::std::uintptr_t rva = 0xCF137A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOLKMCMKCLI"; using Fn = Fn_EOLKMCMKCLI; };
    static ::System::Boolean EOLKMCMKCLI(::HDCJJFDLHIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAEFNFLDLL_EOLKMCMKCLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HDCJJFDLHIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAEFNFLDLL_EOLKMCMKCLI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_INIHKFEHDIJ = ::System::Void (*)(::HDCJJFDLHIO*, ::BFMDDFLMAKD*, const ::MethodInfo*);
    struct Hook_INIHKFEHDIJ { static constexpr ::std::uintptr_t rva = 0xCF13A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIHKFEHDIJ"; using Fn = Fn_INIHKFEHDIJ; };
    static ::System::Void INIHKFEHDIJ(::HDCJJFDLHIO* a1, ::BFMDDFLMAKD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFAEFNFLDLL_INIHKFEHDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HDCJJFDLHIO*, ::BFMDDFLMAKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFAEFNFLDLL_INIHKFEHDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFAEFNFLDLL) == 0x10, "OFAEFNFLDLL size mismatch");
UNITYSDK_DIAG_POP
