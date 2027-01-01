#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPLGGNDACGL_GCKADCMDNJG_OFFSET UNITYSDK_OFFSET(0x1760C300)
#define GPLGGNDACGL_JIBKHDGAEEP_OFFSET UNITYSDK_OFFSET(0x1760C380)
#define GPLGGNDACGL_CDFGGCGIKBM_OFFSET UNITYSDK_OFFSET(0x1760C880)

namespace offsets {
struct GPLGGNDACGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78001u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GCKADCMDNJG = 0x1760C300u;
    static constexpr ::std::uintptr_t kRva_JIBKHDGAEEP = 0x1760C380u;
    static constexpr ::std::uintptr_t kRva_CDFGGCGIKBM = 0x1760C880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPLGGNDACGL_TypeDefinitionIndex = 78001u;
#pragma pack(push, 1)
class GPLGGNDACGL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GCKADCMDNJG = ::GIJPBMMNJKO* (*)(::FFCGHKGDAJF*, ::RPG::Client::NavMap::NavVertexType, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GCKADCMDNJG { static constexpr ::std::uintptr_t rva = 0x1760C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCKADCMDNJG"; using Fn = Fn_GCKADCMDNJG; };
    static ::GIJPBMMNJKO* GCKADCMDNJG(::FFCGHKGDAJF* a1, ::RPG::Client::NavMap::NavVertexType a2, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLGGNDACGL_GCKADCMDNJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIJPBMMNJKO* (*)(::FFCGHKGDAJF*, ::RPG::Client::NavMap::NavVertexType, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLGGNDACGL_GCKADCMDNJG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JIBKHDGAEEP = ::GIJPBMMNJKO* (*)(::FFCGHKGDAJF*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_JIBKHDGAEEP { static constexpr ::std::uintptr_t rva = 0x1760C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIBKHDGAEEP"; using Fn = Fn_JIBKHDGAEEP; };
    static ::GIJPBMMNJKO* JIBKHDGAEEP(::FFCGHKGDAJF* a1, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLGGNDACGL_JIBKHDGAEEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIJPBMMNJKO* (*)(::FFCGHKGDAJF*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLGGNDACGL_JIBKHDGAEEP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CDFGGCGIKBM = ::GIJPBMMNJKO* (*)(::FFCGHKGDAJF*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CDFGGCGIKBM { static constexpr ::std::uintptr_t rva = 0x1760C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDFGGCGIKBM"; using Fn = Fn_CDFGGCGIKBM; };
    static ::GIJPBMMNJKO* CDFGGCGIKBM(::FFCGHKGDAJF* a1, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPLGGNDACGL_CDFGGCGIKBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIJPBMMNJKO* (*)(::FFCGHKGDAJF*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPLGGNDACGL_CDFGGCGIKBM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPLGGNDACGL) == 0x10, "GPLGGNDACGL size mismatch");
UNITYSDK_DIAG_POP
