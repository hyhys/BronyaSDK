#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/gp/GPLOFONGBGI.h"

#define NKELDPHOFLB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E760DE0)
#define NKELDPHOFLB_MCGNJBKAGFN_OFFSET UNITYSDK_OFFSET(0x1E760DF0)
#define NKELDPHOFLB_GAILDDCMCHP_OFFSET UNITYSDK_OFFSET(0x1E761300)

namespace offsets {
struct NKELDPHOFLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38986u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKGOJNHMOKM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E760DE0u;
    static constexpr ::std::uintptr_t kRva_MCGNJBKAGFN = 0x1E760DF0u;
    static constexpr ::std::uintptr_t kRva_GAILDDCMCHP = 0x1E761300u;
    static constexpr int kSlot_GAILDDCMCHP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKELDPHOFLB_TypeDefinitionIndex = 38986u;
#pragma pack(push, 1)
class NKELDPHOFLB : public ::GPLOFONGBGI {
public:
    ::RPG::GameCore::CakeRaceActionTransportToFrontRandomCat* IKGOJNHMOKM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E760DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKELDPHOFLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKELDPHOFLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCGNJBKAGFN = ::System::Boolean (*)(::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_MCGNJBKAGFN { static constexpr ::std::uintptr_t rva = 0x1E760DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCGNJBKAGFN"; using Fn = Fn_MCGNJBKAGFN; };
    static ::System::Boolean MCGNJBKAGFN(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKELDPHOFLB_MCGNJBKAGFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKELDPHOFLB_MCGNJBKAGFN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GAILDDCMCHP = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GAILDDCMCHP { static constexpr ::std::uintptr_t rva = 0x1E761300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAILDDCMCHP"; using Fn = Fn_GAILDDCMCHP; };
    ::System::Void GAILDDCMCHP(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKELDPHOFLB_GAILDDCMCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKELDPHOFLB_GAILDDCMCHP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GAILDDCMCHP(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKELDPHOFLB) == 0x18, "NKELDPHOFLB size mismatch");
static_assert(offsetof(NKELDPHOFLB, IKGOJNHMOKM) == 0x10, "NKELDPHOFLB.IKGOJNHMOKM offset mismatch");
UNITYSDK_DIAG_POP
