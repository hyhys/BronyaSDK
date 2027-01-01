#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EDJFJFMNFJE_CTOR_OFFSET UNITYSDK_OFFSET(0x15D0A2E0)
#define EDJFJFMNFJE_JOLMCAGPKOC_OFFSET UNITYSDK_OFFSET(0x15D0A190)
#define EDJFJFMNFJE_AOBBLPIDECE_OFFSET UNITYSDK_OFFSET(0x15D0A1E0)
#define EDJFJFMNFJE_MFBMHCAMAEI_OFFSET UNITYSDK_OFFSET(0x15D0A240)
#define EDJFJFMNFJE_HGGMMMABMFA_OFFSET UNITYSDK_OFFSET(0x15D0A290)

namespace offsets {
struct EDJFJFMNFJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82173u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D0A2E0u;
    static constexpr ::std::uintptr_t kRva_JOLMCAGPKOC = 0x15D0A190u;
    static constexpr int kSlot_JOLMCAGPKOC = 4;
    static constexpr ::std::uintptr_t kRva_AOBBLPIDECE = 0x15D0A1E0u;
    static constexpr int kSlot_AOBBLPIDECE = 5;
    static constexpr ::std::uintptr_t kRva_MFBMHCAMAEI = 0x15D0A240u;
    static constexpr int kSlot_MFBMHCAMAEI = 6;
    static constexpr ::std::uintptr_t kRva_HGGMMMABMFA = 0x15D0A290u;
    static constexpr int kSlot_HGGMMMABMFA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDJFJFMNFJE_TypeDefinitionIndex = 82173u;
#pragma pack(push, 1)
class EDJFJFMNFJE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D0A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDJFJFMNFJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDJFJFMNFJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOLMCAGPKOC = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*);
    struct Hook_JOLMCAGPKOC { static constexpr ::std::uintptr_t rva = 0x15D0A190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOLMCAGPKOC"; using Fn = Fn_JOLMCAGPKOC; };
    ::System::Void JOLMCAGPKOC(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDJFJFMNFJE_JOLMCAGPKOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDJFJFMNFJE_JOLMCAGPKOC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JOLMCAGPKOC(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_AOBBLPIDECE = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_AOBBLPIDECE { static constexpr ::std::uintptr_t rva = 0x15D0A1E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AOBBLPIDECE"; using Fn = Fn_AOBBLPIDECE; };
    ::System::Void AOBBLPIDECE(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDJFJFMNFJE_AOBBLPIDECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDJFJFMNFJE_AOBBLPIDECE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AOBBLPIDECE(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2, ::RPG::GameCore::FixPoint a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_MFBMHCAMAEI = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*);
    struct Hook_MFBMHCAMAEI { static constexpr ::std::uintptr_t rva = 0x15D0A240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MFBMHCAMAEI"; using Fn = Fn_MFBMHCAMAEI; };
    ::System::Void MFBMHCAMAEI(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDJFJFMNFJE_MFBMHCAMAEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDJFJFMNFJE_MFBMHCAMAEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MFBMHCAMAEI(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_HGGMMMABMFA = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*);
    struct Hook_HGGMMMABMFA { static constexpr ::std::uintptr_t rva = 0x15D0A290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HGGMMMABMFA"; using Fn = Fn_HGGMMMABMFA; };
    ::System::Void HGGMMMABMFA(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDJFJFMNFJE_HGGMMMABMFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::LKFPICOFNDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDJFJFMNFJE_HGGMMMABMFA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HGGMMMABMFA(::ALMFLCJCHKP* a1, ::LKFPICOFNDF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDJFJFMNFJE) == 0x10, "EDJFJFMNFJE size mismatch");
UNITYSDK_DIAG_POP
