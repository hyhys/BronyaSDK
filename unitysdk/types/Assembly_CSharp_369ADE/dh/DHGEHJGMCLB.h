#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"

#define DHGEHJGMCLB_CTOR_OFFSET UNITYSDK_OFFSET(0x10398BD0)
#define DHGEHJGMCLB_ILOHHJDPDBE_OFFSET UNITYSDK_OFFSET(0x10396850)
#define DHGEHJGMCLB_KKAGPMHGKPL_OFFSET UNITYSDK_OFFSET(0x10397B80)

namespace offsets {
struct DHGEHJGMCLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55983u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10398BD0u;
    static constexpr ::std::uintptr_t kRva_ILOHHJDPDBE = 0x10396850u;
    static constexpr int kSlot_ILOHHJDPDBE = 4;
    static constexpr ::std::uintptr_t kRva_KKAGPMHGKPL = 0x10397B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHGEHJGMCLB_TypeDefinitionIndex = 55983u;
#pragma pack(push, 1)
class DHGEHJGMCLB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10398BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGEHJGMCLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGEHJGMCLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILOHHJDPDBE = ::System::Boolean (*)(void*, ::FPNHGPEICOG*, ::FPNHGPEICOG*, ::NOJEJFMMCEG*, const ::MethodInfo*);
    struct Hook_ILOHHJDPDBE { static constexpr ::std::uintptr_t rva = 0x10396850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ILOHHJDPDBE"; using Fn = Fn_ILOHHJDPDBE; };
    ::System::Boolean ILOHHJDPDBE(::FPNHGPEICOG* a1, ::FPNHGPEICOG* a2, ::NOJEJFMMCEG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGEHJGMCLB_ILOHHJDPDBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPNHGPEICOG*, ::FPNHGPEICOG*, ::NOJEJFMMCEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGEHJGMCLB_ILOHHJDPDBE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ILOHHJDPDBE(::FPNHGPEICOG* a1, ::FPNHGPEICOG* a2, ::NOJEJFMMCEG* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_KKAGPMHGKPL = ::System::Void (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::ABFALGOPMPL*, ::System::Boolean*, ::RPG::GameCore::FixVec2*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_KKAGPMHGKPL { static constexpr ::std::uintptr_t rva = 0x10397B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKAGPMHGKPL"; using Fn = Fn_KKAGPMHGKPL; };
    static ::System::Void KKAGPMHGKPL(::RPG::GameCore::FixVec2 a1, ::RPG::GameCore::FixVec2 a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::FixVec2 a5, ::RPG::GameCore::FixVec2 a6, ::ABFALGOPMPL* a7, ::System::Boolean* a8, ::RPG::GameCore::FixVec2* a9, ::RPG::GameCore::FixPoint* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGEHJGMCLB_KKAGPMHGKPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixVec2, ::RPG::GameCore::FixVec2, ::ABFALGOPMPL*, ::System::Boolean*, ::RPG::GameCore::FixVec2*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGEHJGMCLB_KKAGPMHGKPL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHGEHJGMCLB) == 0x10, "DHGEHJGMCLB size mismatch");
UNITYSDK_DIAG_POP
