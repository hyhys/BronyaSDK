#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NCKNMJKHPNO_CTOR_OFFSET UNITYSDK_OFFSET(0xCB85E90)
#define NCKNMJKHPNO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCB85920)
#define NCKNMJKHPNO_EIMIIHEDKFM_OFFSET UNITYSDK_OFFSET(0xCB85B40)
#define NCKNMJKHPNO_PAMKOLICNOL_OFFSET UNITYSDK_OFFSET(0xCB85D10)

namespace offsets {
struct NCKNMJKHPNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65099u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAFNNMFIMOI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB85E90u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCB85920u;
    static constexpr ::std::uintptr_t kRva_EIMIIHEDKFM = 0xCB85B40u;
    static constexpr ::std::uintptr_t kRva_PAMKOLICNOL = 0xCB85D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCKNMJKHPNO_TypeDefinitionIndex = 65099u;
#pragma pack(push, 1)
class NCKNMJKHPNO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::BEFICCNFBPC*>* IAFNNMFIMOI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB85E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCKNMJKHPNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCKNMJKHPNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCB85920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCKNMJKHPNO_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCKNMJKHPNO_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIMIIHEDKFM = ::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EIMIIHEDKFM { static constexpr ::std::uintptr_t rva = 0xCB85B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIIHEDKFM"; using Fn = Fn_EIMIIHEDKFM; };
    ::System::Void EIMIIHEDKFM(::RPG::GameCore::AvatarPropertyType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCKNMJKHPNO_EIMIIHEDKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCKNMJKHPNO_EIMIIHEDKFM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAMKOLICNOL = ::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_PAMKOLICNOL { static constexpr ::std::uintptr_t rva = 0xCB85D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAMKOLICNOL"; using Fn = Fn_PAMKOLICNOL; };
    ::OFAKEFLLHNP* PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCKNMJKHPNO_PAMKOLICNOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCKNMJKHPNO_PAMKOLICNOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCKNMJKHPNO) == 0x18, "NCKNMJKHPNO size mismatch");
static_assert(offsetof(NCKNMJKHPNO, IAFNNMFIMOI) == 0x10, "NCKNMJKHPNO.IAFNNMFIMOI offset mismatch");
UNITYSDK_DIAG_POP
