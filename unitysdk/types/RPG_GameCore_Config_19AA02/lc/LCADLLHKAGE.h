#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LCADLLHKAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F15CB40)
#define LCADLLHKAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F15C640)

namespace offsets {
struct LCADLLHKAGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12422u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIDBOMGAMGO = 0x10u;
    static constexpr ::std::size_t kField_LHPGDMNMDPI = 0x18u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x28u;
    static constexpr ::std::size_t kField_GNNFCCGDJGD = 0x38u;
    static constexpr ::std::size_t kField_EFEAGFOILKE = 0x48u;
    static constexpr ::std::size_t kField_ELBPOILJNLF = 0x58u;
    static constexpr ::std::size_t kField_MDHIHFOKECL = 0x60u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x70u;
    static constexpr ::std::size_t kField_CLCBJFKDMKH = 0x74u;
    static constexpr ::std::size_t kField_NOKHLKDMJDD = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F15CB40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F15C640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCADLLHKAGE_TypeDefinitionIndex = 12422u;
#pragma pack(push, 1)
class LCADLLHKAGE : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EIDBOMGAMGO; // 0x10
    ::RPG::Client::TextID LHPGDMNMDPI; // 0x18
    ::RPG::Client::TextID NMAHGFAPENI; // 0x28
    ::RPG::Client::TextID GNNFCCGDJGD; // 0x38
    ::RPG::Client::TextID EFEAGFOILKE; // 0x48
    ::System::UInt32 ELBPOILJNLF; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::TextID MDHIHFOKECL; // 0x60
    ::System::UInt32 PHFMCACHFIJ; // 0x70
    ::System::UInt32 CLCBJFKDMKH; // 0x74
    ::RPG::Client::TextID NOKHLKDMJDD; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F15CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCADLLHKAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCADLLHKAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LCADLLHKAGE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F15C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LCADLLHKAGE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCADLLHKAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LCADLLHKAGE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCADLLHKAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCADLLHKAGE) == 0x88, "LCADLLHKAGE size mismatch");
static_assert(offsetof(LCADLLHKAGE, EIDBOMGAMGO) == 0x10, "LCADLLHKAGE.EIDBOMGAMGO offset mismatch");
static_assert(offsetof(LCADLLHKAGE, LHPGDMNMDPI) == 0x18, "LCADLLHKAGE.LHPGDMNMDPI offset mismatch");
static_assert(offsetof(LCADLLHKAGE, NMAHGFAPENI) == 0x28, "LCADLLHKAGE.NMAHGFAPENI offset mismatch");
static_assert(offsetof(LCADLLHKAGE, GNNFCCGDJGD) == 0x38, "LCADLLHKAGE.GNNFCCGDJGD offset mismatch");
static_assert(offsetof(LCADLLHKAGE, EFEAGFOILKE) == 0x48, "LCADLLHKAGE.EFEAGFOILKE offset mismatch");
static_assert(offsetof(LCADLLHKAGE, ELBPOILJNLF) == 0x58, "LCADLLHKAGE.ELBPOILJNLF offset mismatch");
static_assert(offsetof(LCADLLHKAGE, MDHIHFOKECL) == 0x60, "LCADLLHKAGE.MDHIHFOKECL offset mismatch");
static_assert(offsetof(LCADLLHKAGE, PHFMCACHFIJ) == 0x70, "LCADLLHKAGE.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(LCADLLHKAGE, CLCBJFKDMKH) == 0x74, "LCADLLHKAGE.CLCBJFKDMKH offset mismatch");
static_assert(offsetof(LCADLLHKAGE, NOKHLKDMJDD) == 0x78, "LCADLLHKAGE.NOKHLKDMJDD offset mismatch");
UNITYSDK_DIAG_POP
