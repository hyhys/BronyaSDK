#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HFOABBGAABG_JGBDDOKIMAI_OFFSET UNITYSDK_OFFSET(0x17748B90)
#define HFOABBGAABG_GOPCNJKMHGJ_OFFSET UNITYSDK_OFFSET(0x17748BE0)

namespace offsets {
struct HFOABBGAABG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JGBDDOKIMAI = 0x17748B90u;
    static constexpr ::std::uintptr_t kRva_GOPCNJKMHGJ = 0x17748BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFOABBGAABG_TypeDefinitionIndex = 56424u;
#pragma pack(push, 1)
class HFOABBGAABG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JGBDDOKIMAI = ::System::Void (*)(::RPG::GameCore::GameWorld*, ::LMLFPLOLDIA**, ::System::Action*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JGBDDOKIMAI { static constexpr ::std::uintptr_t rva = 0x17748B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGBDDOKIMAI"; using Fn = Fn_JGBDDOKIMAI; };
    static ::System::Void JGBDDOKIMAI(::RPG::GameCore::GameWorld* a1, ::LMLFPLOLDIA** a2, ::System::Action* a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFOABBGAABG_JGBDDOKIMAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, ::LMLFPLOLDIA**, ::System::Action*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFOABBGAABG_JGBDDOKIMAI_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GOPCNJKMHGJ = ::System::Void (*)(::RPG::GameCore::GameWorld*, ::LMLFPLOLDIA**, const ::MethodInfo*);
    struct Hook_GOPCNJKMHGJ { static constexpr ::std::uintptr_t rva = 0x17748BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOPCNJKMHGJ"; using Fn = Fn_GOPCNJKMHGJ; };
    static ::System::Void GOPCNJKMHGJ(::RPG::GameCore::GameWorld* a1, ::LMLFPLOLDIA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFOABBGAABG_GOPCNJKMHGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, ::LMLFPLOLDIA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFOABBGAABG_GOPCNJKMHGJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFOABBGAABG) == 0x10, "HFOABBGAABG size mismatch");
UNITYSDK_DIAG_POP
