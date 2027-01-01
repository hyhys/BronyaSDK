#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pl/PLGBFIJIACG.h"

#define MLJFPEIOAFK_IENJBPDMNHG_OFFSET UNITYSDK_OFFSET(0x1E93EB80)
#define MLJFPEIOAFK_DEIFMDIECNI_OFFSET UNITYSDK_OFFSET(0x1E93EC70)
#define MLJFPEIOAFK_OLHPPEFKFHA_OFFSET UNITYSDK_OFFSET(0x1E93EDE0)
#define MLJFPEIOAFK_CJAELDLDKHL_OFFSET UNITYSDK_OFFSET(0x1E93EEF0)
#define MLJFPEIOAFK_FIEOKKHONAN_OFFSET UNITYSDK_OFFSET(0x1E93F000)

namespace offsets {
struct MLJFPEIOAFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44386u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IENJBPDMNHG = 0x1E93EB80u;
    static constexpr ::std::uintptr_t kRva_DEIFMDIECNI = 0x1E93EC70u;
    static constexpr ::std::uintptr_t kRva_OLHPPEFKFHA = 0x1E93EDE0u;
    static constexpr ::std::uintptr_t kRva_CJAELDLDKHL = 0x1E93EEF0u;
    static constexpr ::std::uintptr_t kRva_FIEOKKHONAN = 0x1E93F000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLJFPEIOAFK_TypeDefinitionIndex = 44386u;
#pragma pack(push, 1)
class MLJFPEIOAFK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IENJBPDMNHG = ::DBPGGIEJLFF* (*)(::AEBNFFKMPGL*, const ::MethodInfo*);
    struct Hook_IENJBPDMNHG { static constexpr ::std::uintptr_t rva = 0x1E93EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IENJBPDMNHG"; using Fn = Fn_IENJBPDMNHG; };
    static ::DBPGGIEJLFF* IENJBPDMNHG(::AEBNFFKMPGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLJFPEIOAFK_IENJBPDMNHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBPGGIEJLFF* (*)(::AEBNFFKMPGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLJFPEIOAFK_IENJBPDMNHG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DEIFMDIECNI = ::System::Boolean (*)(::AEBNFFKMPGL*, const ::MethodInfo*);
    struct Hook_DEIFMDIECNI { static constexpr ::std::uintptr_t rva = 0x1E93EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEIFMDIECNI"; using Fn = Fn_DEIFMDIECNI; };
    static ::System::Boolean DEIFMDIECNI(::AEBNFFKMPGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLJFPEIOAFK_DEIFMDIECNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AEBNFFKMPGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLJFPEIOAFK_DEIFMDIECNI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OLHPPEFKFHA = ::System::Void (*)(::AEBNFFKMPGL*, ::RPG::GameCore::FiveDimTrampolineConfig*, ::PLGBFIJIACG, const ::MethodInfo*);
    struct Hook_OLHPPEFKFHA { static constexpr ::std::uintptr_t rva = 0x1E93EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLHPPEFKFHA"; using Fn = Fn_OLHPPEFKFHA; };
    static ::System::Void OLHPPEFKFHA(::AEBNFFKMPGL* a1, ::RPG::GameCore::FiveDimTrampolineConfig* a2, ::PLGBFIJIACG a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLJFPEIOAFK_OLHPPEFKFHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AEBNFFKMPGL*, ::RPG::GameCore::FiveDimTrampolineConfig*, ::PLGBFIJIACG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLJFPEIOAFK_OLHPPEFKFHA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CJAELDLDKHL = ::System::Void (*)(::AEBNFFKMPGL*, ::RPG::GameCore::FiveDimTrampolineConfig*, ::PLGBFIJIACG, const ::MethodInfo*);
    struct Hook_CJAELDLDKHL { static constexpr ::std::uintptr_t rva = 0x1E93EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJAELDLDKHL"; using Fn = Fn_CJAELDLDKHL; };
    static ::System::Void CJAELDLDKHL(::AEBNFFKMPGL* a1, ::RPG::GameCore::FiveDimTrampolineConfig* a2, ::PLGBFIJIACG a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLJFPEIOAFK_CJAELDLDKHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AEBNFFKMPGL*, ::RPG::GameCore::FiveDimTrampolineConfig*, ::PLGBFIJIACG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLJFPEIOAFK_CJAELDLDKHL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FIEOKKHONAN = ::System::Void (*)(::AEBNFFKMPGL*, const ::MethodInfo*);
    struct Hook_FIEOKKHONAN { static constexpr ::std::uintptr_t rva = 0x1E93F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIEOKKHONAN"; using Fn = Fn_FIEOKKHONAN; };
    static ::System::Void FIEOKKHONAN(::AEBNFFKMPGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLJFPEIOAFK_FIEOKKHONAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AEBNFFKMPGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLJFPEIOAFK_FIEOKKHONAN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLJFPEIOAFK) == 0x10, "MLJFPEIOAFK size mismatch");
UNITYSDK_DIAG_POP
