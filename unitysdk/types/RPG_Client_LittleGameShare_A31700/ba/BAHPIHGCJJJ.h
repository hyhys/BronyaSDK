#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAHPIHGCJJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E567B80)
#define BAHPIHGCJJJ_DFHPPADMBAI_OFFSET UNITYSDK_OFFSET(0x1E566F30)
#define BAHPIHGCJJJ_MCCGMIGNDPM_OFFSET UNITYSDK_OFFSET(0x1E5674E0)
#define BAHPIHGCJJJ_IAEKDNGGBEN_OFFSET UNITYSDK_OFFSET(0x1E567720)
#define BAHPIHGCJJJ_CPBNIGDKKMP_OFFSET UNITYSDK_OFFSET(0x1E567820)
#define BAHPIHGCJJJ_JLNMMLCKHDA_OFFSET UNITYSDK_OFFSET(0x1E567920)
#define BAHPIHGCJJJ_LDNPOPPIPKD_OFFSET UNITYSDK_OFFSET(0x1E567A80)

namespace offsets {
struct BAHPIHGCJJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38903u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNCHEAGGHPN = 0x10u;
    static constexpr ::std::size_t kField_CMCEONNODPM = 0x18u;
    static constexpr ::std::size_t kField_FDPEBMLJCBN = 0x20u;
    static constexpr ::std::size_t kField_NDALOEKCDBN = 0x28u;
    static constexpr ::std::size_t kField_ILACMNCIKPM = 0x30u;
    static constexpr ::std::size_t kField_OLDAIOBNCEI = 0x38u;
    static constexpr ::std::size_t kField_GKIIJMCKKON = 0x40u;
    static constexpr ::std::size_t kField_LGKAFKNCDHH = 0x48u;
    static constexpr ::std::size_t kField_GGGMDECDEBB = 0x50u;
    static constexpr ::std::size_t kField_GEGNADMNMPI = 0x58u;
    static constexpr ::std::size_t kField_HMNJDELFEAI = 0x60u;
    static constexpr ::std::size_t kField_NFBBHGNOMIP = 0x68u;
    static constexpr ::std::size_t kField_NLPDPGNBBFL = 0x70u;
    static constexpr ::std::size_t kField_HIGBNCKIODM = 0x74u;
    static constexpr ::std::size_t kField_DMOIDFFJOJI = 0x78u;
    static constexpr ::std::size_t kField_COOBDCLFEFB = 0x7Cu;
    static constexpr ::std::size_t kField_GGPDPNKBKCG = 0x80u;
    static constexpr ::std::size_t kField_PINIOPONGNJ = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E567B80u;
    static constexpr ::std::uintptr_t kRva_DFHPPADMBAI = 0x1E566F30u;
    static constexpr ::std::uintptr_t kRva_MCCGMIGNDPM = 0x1E5674E0u;
    static constexpr ::std::uintptr_t kRva_IAEKDNGGBEN = 0x1E567720u;
    static constexpr ::std::uintptr_t kRva_CPBNIGDKKMP = 0x1E567820u;
    static constexpr ::std::uintptr_t kRva_JLNMMLCKHDA = 0x1E567920u;
    static constexpr ::std::uintptr_t kRva_LDNPOPPIPKD = 0x1E567A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAHPIHGCJJJ_TypeDefinitionIndex = 38903u;
#pragma pack(push, 1)
class BAHPIHGCJJJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* NNCHEAGGHPN; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* CMCEONNODPM; // 0x18
    ::Il2CppList<::System::UInt32>* FDPEBMLJCBN; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* NDALOEKCDBN; // 0x28
    ::Il2CppList<::System::UInt32>* ILACMNCIKPM; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* OLDAIOBNCEI; // 0x38
    ::Il2CppObject* GKIIJMCKKON; // 0x40
    ::Il2CppObject* LGKAFKNCDHH; // 0x48
    ::Il2CppList<::System::UInt32>* GGGMDECDEBB; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* GEGNADMNMPI; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* HMNJDELFEAI; // 0x60
    ::System::UInt64 NFBBHGNOMIP; // 0x68
    ::System::UInt32 NLPDPGNBBFL; // 0x70
    ::System::UInt32 HIGBNCKIODM; // 0x74
    ::System::UInt32 DMOIDFFJOJI; // 0x78
    ::System::UInt32 COOBDCLFEFB; // 0x7C
    ::System::UInt64 GGPDPNKBKCG; // 0x80
    ::System::UInt64 PINIOPONGNJ; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E567B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHPIHGCJJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHPIHGCJJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFHPPADMBAI = ::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DFHPPADMBAI { static constexpr ::std::uintptr_t rva = 0x1E566F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFHPPADMBAI"; using Fn = Fn_DFHPPADMBAI; };
    ::System::Void DFHPPADMBAI(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHPIHGCJJJ_DFHPPADMBAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHPIHGCJJJ_DFHPPADMBAI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MCCGMIGNDPM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MCCGMIGNDPM { static constexpr ::std::uintptr_t rva = 0x1E5674E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCCGMIGNDPM"; using Fn = Fn_MCCGMIGNDPM; };
    ::System::Void MCCGMIGNDPM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHPIHGCJJJ_MCCGMIGNDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHPIHGCJJJ_MCCGMIGNDPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAEKDNGGBEN = ::System::Void (*)(void*, ::HONBPDEJDCC*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IAEKDNGGBEN { static constexpr ::std::uintptr_t rva = 0x1E567720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAEKDNGGBEN"; using Fn = Fn_IAEKDNGGBEN; };
    ::System::Void IAEKDNGGBEN(::HONBPDEJDCC* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHPIHGCJJJ_IAEKDNGGBEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HONBPDEJDCC*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHPIHGCJJJ_IAEKDNGGBEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CPBNIGDKKMP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CPBNIGDKKMP { static constexpr ::std::uintptr_t rva = 0x1E567820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPBNIGDKKMP"; using Fn = Fn_CPBNIGDKKMP; };
    ::System::Void CPBNIGDKKMP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHPIHGCJJJ_CPBNIGDKKMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHPIHGCJJJ_CPBNIGDKKMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLNMMLCKHDA = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JLNMMLCKHDA { static constexpr ::std::uintptr_t rva = 0x1E567920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLNMMLCKHDA"; using Fn = Fn_JLNMMLCKHDA; };
    ::System::Int32 JLNMMLCKHDA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHPIHGCJJJ_JLNMMLCKHDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHPIHGCJJJ_JLNMMLCKHDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDNPOPPIPKD = ::System::UInt64 (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_LDNPOPPIPKD { static constexpr ::std::uintptr_t rva = 0x1E567A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDNPOPPIPKD"; using Fn = Fn_LDNPOPPIPKD; };
    ::System::UInt64 LDNPOPPIPKD(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHPIHGCJJJ_LDNPOPPIPKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHPIHGCJJJ_LDNPOPPIPKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAHPIHGCJJJ) == 0x90, "BAHPIHGCJJJ size mismatch");
static_assert(offsetof(BAHPIHGCJJJ, NNCHEAGGHPN) == 0x10, "BAHPIHGCJJJ.NNCHEAGGHPN offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, CMCEONNODPM) == 0x18, "BAHPIHGCJJJ.CMCEONNODPM offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, FDPEBMLJCBN) == 0x20, "BAHPIHGCJJJ.FDPEBMLJCBN offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, NDALOEKCDBN) == 0x28, "BAHPIHGCJJJ.NDALOEKCDBN offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, ILACMNCIKPM) == 0x30, "BAHPIHGCJJJ.ILACMNCIKPM offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, OLDAIOBNCEI) == 0x38, "BAHPIHGCJJJ.OLDAIOBNCEI offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, GKIIJMCKKON) == 0x40, "BAHPIHGCJJJ.GKIIJMCKKON offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, LGKAFKNCDHH) == 0x48, "BAHPIHGCJJJ.LGKAFKNCDHH offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, GGGMDECDEBB) == 0x50, "BAHPIHGCJJJ.GGGMDECDEBB offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, GEGNADMNMPI) == 0x58, "BAHPIHGCJJJ.GEGNADMNMPI offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, HMNJDELFEAI) == 0x60, "BAHPIHGCJJJ.HMNJDELFEAI offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, NFBBHGNOMIP) == 0x68, "BAHPIHGCJJJ.NFBBHGNOMIP offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, NLPDPGNBBFL) == 0x70, "BAHPIHGCJJJ.NLPDPGNBBFL offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, HIGBNCKIODM) == 0x74, "BAHPIHGCJJJ.HIGBNCKIODM offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, DMOIDFFJOJI) == 0x78, "BAHPIHGCJJJ.DMOIDFFJOJI offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, COOBDCLFEFB) == 0x7C, "BAHPIHGCJJJ.COOBDCLFEFB offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, GGPDPNKBKCG) == 0x80, "BAHPIHGCJJJ.GGPDPNKBKCG offset mismatch");
static_assert(offsetof(BAHPIHGCJJJ, PINIOPONGNJ) == 0x88, "BAHPIHGCJJJ.PINIOPONGNJ offset mismatch");
UNITYSDK_DIAG_POP
