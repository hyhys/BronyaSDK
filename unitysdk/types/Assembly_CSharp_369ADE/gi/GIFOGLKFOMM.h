#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GIFOGLKFOMM_MDGNJPIMCPH_OFFSET UNITYSDK_OFFSET(0x174C8290)
#define GIFOGLKFOMM_GOOOCKPGPCA_OFFSET UNITYSDK_OFFSET(0x174C8EB0)
#define GIFOGLKFOMM_FECCACDLFDH_OFFSET UNITYSDK_OFFSET(0x174C85A0)
#define GIFOGLKFOMM_MCPGIEGGDBH_OFFSET UNITYSDK_OFFSET(0x174C9060)

namespace offsets {
struct GIFOGLKFOMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56301u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH = 0x174C8290u;
    static constexpr ::std::uintptr_t kRva_GOOOCKPGPCA = 0x174C8EB0u;
    static constexpr ::std::uintptr_t kRva_FECCACDLFDH = 0x174C85A0u;
    static constexpr ::std::uintptr_t kRva_MCPGIEGGDBH = 0x174C9060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIFOGLKFOMM_TypeDefinitionIndex = 56301u;
#pragma pack(push, 1)
class GIFOGLKFOMM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MDGNJPIMCPH = ::RPG::GameCore::FixPoint (*)(::JHIGAEIELKO*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH { static constexpr ::std::uintptr_t rva = 0x174C8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH; };
    static ::RPG::GameCore::FixPoint MDGNJPIMCPH(::JHIGAEIELKO* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFOGLKFOMM_MDGNJPIMCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::JHIGAEIELKO*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFOGLKFOMM_MDGNJPIMCPH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GOOOCKPGPCA = ::ODHMHHGKCJP* (*)(::JHIGAEIELKO*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GOOOCKPGPCA { static constexpr ::std::uintptr_t rva = 0x174C8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOOOCKPGPCA"; using Fn = Fn_GOOOCKPGPCA; };
    static ::ODHMHHGKCJP* GOOOCKPGPCA(::JHIGAEIELKO* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFOGLKFOMM_GOOOCKPGPCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODHMHHGKCJP* (*)(::JHIGAEIELKO*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFOGLKFOMM_GOOOCKPGPCA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FECCACDLFDH = ::ODHMHHGKCJP* (*)(::JHIGAEIELKO*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FECCACDLFDH { static constexpr ::std::uintptr_t rva = 0x174C85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FECCACDLFDH"; using Fn = Fn_FECCACDLFDH; };
    static ::ODHMHHGKCJP* FECCACDLFDH(::JHIGAEIELKO* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFOGLKFOMM_FECCACDLFDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODHMHHGKCJP* (*)(::JHIGAEIELKO*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFOGLKFOMM_FECCACDLFDH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MCPGIEGGDBH = ::System::Void (*)(::JHIGAEIELKO*, ::ODHMHHGKCJP*, ::Il2CppList<::NGEHNDIFKLM*>*, const ::MethodInfo*);
    struct Hook_MCPGIEGGDBH { static constexpr ::std::uintptr_t rva = 0x174C9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCPGIEGGDBH"; using Fn = Fn_MCPGIEGGDBH; };
    static ::System::Void MCPGIEGGDBH(::JHIGAEIELKO* a1, ::ODHMHHGKCJP* a2, ::Il2CppList<::NGEHNDIFKLM*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFOGLKFOMM_MCPGIEGGDBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JHIGAEIELKO*, ::ODHMHHGKCJP*, ::Il2CppList<::NGEHNDIFKLM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFOGLKFOMM_MCPGIEGGDBH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIFOGLKFOMM) == 0x10, "GIFOGLKFOMM size mismatch");
UNITYSDK_DIAG_POP
