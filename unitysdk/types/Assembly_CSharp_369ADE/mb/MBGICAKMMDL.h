#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MBGICAKMMDL_OPGJPKNJNHO_OFFSET UNITYSDK_OFFSET(0xC8834F0)
#define MBGICAKMMDL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC883590)
#define MBGICAKMMDL_PINOHKICPPA_OFFSET UNITYSDK_OFFSET(0xC8837D0)

namespace offsets {
struct MBGICAKMMDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77967u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OPGJPKNJNHO = 0xC8834F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC883590u;
    static constexpr ::std::uintptr_t kRva_PINOHKICPPA = 0xC8837D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBGICAKMMDL_TypeDefinitionIndex = 77967u;
#pragma pack(push, 1)
class MBGICAKMMDL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OPGJPKNJNHO = ::CEHBAPGFOJH* (*)(const ::MethodInfo*);
    struct Hook_OPGJPKNJNHO { static constexpr ::std::uintptr_t rva = 0xC8834F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPGJPKNJNHO"; using Fn = Fn_OPGJPKNJNHO; };
    static ::CEHBAPGFOJH* OPGJPKNJNHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBGICAKMMDL_OPGJPKNJNHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEHBAPGFOJH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBGICAKMMDL_OPGJPKNJNHO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::INBJBBGLCKJ* (*)(::RPG::Client::NavMap::IMapDataSource*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC883590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::INBJBBGLCKJ* BPLPBPMEODA(::RPG::Client::NavMap::IMapDataSource* a1, ::RPG::Client::NavMap::ITrackPointInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBGICAKMMDL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INBJBBGLCKJ* (*)(::RPG::Client::NavMap::IMapDataSource*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBGICAKMMDL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PINOHKICPPA = ::INBJBBGLCKJ* (*)(::RPG::Client::NavMap::IMapDataSource*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PINOHKICPPA { static constexpr ::std::uintptr_t rva = 0xC8837D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PINOHKICPPA"; using Fn = Fn_PINOHKICPPA; };
    static ::INBJBBGLCKJ* PINOHKICPPA(::RPG::Client::NavMap::IMapDataSource* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBGICAKMMDL_PINOHKICPPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INBJBBGLCKJ* (*)(::RPG::Client::NavMap::IMapDataSource*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBGICAKMMDL_PINOHKICPPA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBGICAKMMDL) == 0x10, "MBGICAKMMDL size mismatch");
UNITYSDK_DIAG_POP
