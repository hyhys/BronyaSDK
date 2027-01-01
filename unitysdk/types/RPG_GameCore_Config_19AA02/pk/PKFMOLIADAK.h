#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKFMOLIADAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F39E870)
#define PKFMOLIADAK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F39E3A0)

namespace offsets {
struct PKFMOLIADAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11700u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKGBDEKBMAM = 0x10u;
    static constexpr ::std::size_t kField_OGCDCMNMFIJ = 0x18u;
    static constexpr ::std::size_t kField_DJGJIPEMIGE = 0x20u;
    static constexpr ::std::size_t kField_HDJGBKABEKF = 0x28u;
    static constexpr ::std::size_t kField_OGEBAEGKHNO = 0x30u;
    static constexpr ::std::size_t kField_MIECBNMEDGL = 0x38u;
    static constexpr ::std::size_t kField_HMHGEJKHPJP = 0x40u;
    static constexpr ::std::size_t kField_JAABDPEPHBF = 0x48u;
    static constexpr ::std::size_t kField_OGDLLCOBDNB = 0x50u;
    static constexpr ::std::size_t kField_JPOEFHLLNIK = 0x58u;
    static constexpr ::std::size_t kField_PENMJDMOCKI = 0x60u;
    static constexpr ::std::size_t kField_APDKGPIBHCP = 0x68u;
    static constexpr ::std::size_t kField_GCPIKDBKKHJ = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F39E870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F39E3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKFMOLIADAK_TypeDefinitionIndex = 11700u;
#pragma pack(push, 1)
class PKFMOLIADAK : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BKGBDEKBMAM; // 0x10
    ::Il2CppArray<::System::UInt32>* OGCDCMNMFIJ; // 0x18
    ::Il2CppArray<::System::UInt32>* DJGJIPEMIGE; // 0x20
    ::Il2CppArray<::System::UInt32>* HDJGBKABEKF; // 0x28
    ::Il2CppArray<::System::UInt32>* OGEBAEGKHNO; // 0x30
    ::Il2CppArray<::System::UInt32>* MIECBNMEDGL; // 0x38
    ::Il2CppArray<::System::UInt32>* HMHGEJKHPJP; // 0x40
    ::Il2CppArray<::System::UInt32>* JAABDPEPHBF; // 0x48
    ::Il2CppArray<::System::UInt32>* OGDLLCOBDNB; // 0x50
    ::Il2CppArray<::System::UInt32>* JPOEFHLLNIK; // 0x58
    ::Il2CppArray<::System::UInt32>* PENMJDMOCKI; // 0x60
    ::Il2CppArray<::System::UInt32>* APDKGPIBHCP; // 0x68
    ::System::UInt32 GCPIKDBKKHJ; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F39E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFMOLIADAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFMOLIADAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PKFMOLIADAK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F39E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PKFMOLIADAK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKFMOLIADAK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PKFMOLIADAK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKFMOLIADAK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKFMOLIADAK) == 0x78, "PKFMOLIADAK size mismatch");
static_assert(offsetof(PKFMOLIADAK, BKGBDEKBMAM) == 0x10, "PKFMOLIADAK.BKGBDEKBMAM offset mismatch");
static_assert(offsetof(PKFMOLIADAK, OGCDCMNMFIJ) == 0x18, "PKFMOLIADAK.OGCDCMNMFIJ offset mismatch");
static_assert(offsetof(PKFMOLIADAK, DJGJIPEMIGE) == 0x20, "PKFMOLIADAK.DJGJIPEMIGE offset mismatch");
static_assert(offsetof(PKFMOLIADAK, HDJGBKABEKF) == 0x28, "PKFMOLIADAK.HDJGBKABEKF offset mismatch");
static_assert(offsetof(PKFMOLIADAK, OGEBAEGKHNO) == 0x30, "PKFMOLIADAK.OGEBAEGKHNO offset mismatch");
static_assert(offsetof(PKFMOLIADAK, MIECBNMEDGL) == 0x38, "PKFMOLIADAK.MIECBNMEDGL offset mismatch");
static_assert(offsetof(PKFMOLIADAK, HMHGEJKHPJP) == 0x40, "PKFMOLIADAK.HMHGEJKHPJP offset mismatch");
static_assert(offsetof(PKFMOLIADAK, JAABDPEPHBF) == 0x48, "PKFMOLIADAK.JAABDPEPHBF offset mismatch");
static_assert(offsetof(PKFMOLIADAK, OGDLLCOBDNB) == 0x50, "PKFMOLIADAK.OGDLLCOBDNB offset mismatch");
static_assert(offsetof(PKFMOLIADAK, JPOEFHLLNIK) == 0x58, "PKFMOLIADAK.JPOEFHLLNIK offset mismatch");
static_assert(offsetof(PKFMOLIADAK, PENMJDMOCKI) == 0x60, "PKFMOLIADAK.PENMJDMOCKI offset mismatch");
static_assert(offsetof(PKFMOLIADAK, APDKGPIBHCP) == 0x68, "PKFMOLIADAK.APDKGPIBHCP offset mismatch");
static_assert(offsetof(PKFMOLIADAK, GCPIKDBKKHJ) == 0x70, "PKFMOLIADAK.GCPIKDBKKHJ offset mismatch");
UNITYSDK_DIAG_POP
