#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ln/LNOGLCJCKEI.h"

#define FMNIFPONDLC_AADAAFJIGOJ_OFFSET UNITYSDK_OFFSET(0x172CAEA0)
#define FMNIFPONDLC_CFFJNLHMCLA_OFFSET UNITYSDK_OFFSET(0x172CB040)
#define FMNIFPONDLC_NAKEDGFJLCB_OFFSET UNITYSDK_OFFSET(0x172CB1E0)
#define FMNIFPONDLC_AFGGKICJDOE_OFFSET UNITYSDK_OFFSET(0x172CB380)
#define FMNIFPONDLC_JGMCCNNPGND_OFFSET UNITYSDK_OFFSET(0x172CB520)
#define FMNIFPONDLC_AJMCFMICEHO_OFFSET UNITYSDK_OFFSET(0x172CB6C0)
#define FMNIFPONDLC_ENDDECNIJHO_OFFSET UNITYSDK_OFFSET(0x172CB860)
#define FMNIFPONDLC_BJFJGHPGNFI_OFFSET UNITYSDK_OFFSET(0x172CBA00)

namespace offsets {
struct FMNIFPONDLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81389u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AADAAFJIGOJ = 0x172CAEA0u;
    static constexpr ::std::uintptr_t kRva_CFFJNLHMCLA = 0x172CB040u;
    static constexpr ::std::uintptr_t kRva_NAKEDGFJLCB = 0x172CB1E0u;
    static constexpr ::std::uintptr_t kRva_AFGGKICJDOE = 0x172CB380u;
    static constexpr ::std::uintptr_t kRva_JGMCCNNPGND = 0x172CB520u;
    static constexpr ::std::uintptr_t kRva_AJMCFMICEHO = 0x172CB6C0u;
    static constexpr ::std::uintptr_t kRva_ENDDECNIJHO = 0x172CB860u;
    static constexpr ::std::uintptr_t kRva_BJFJGHPGNFI = 0x172CBA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMNIFPONDLC_TypeDefinitionIndex = 81389u;
#pragma pack(push, 1)
class FMNIFPONDLC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AADAAFJIGOJ = ::MBJGGCCKIOC* (*)(::NKBLJHEKGBP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AADAAFJIGOJ { static constexpr ::std::uintptr_t rva = 0x172CAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AADAAFJIGOJ"; using Fn = Fn_AADAAFJIGOJ; };
    static ::MBJGGCCKIOC* AADAAFJIGOJ(::NKBLJHEKGBP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNIFPONDLC_AADAAFJIGOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBJGGCCKIOC* (*)(::NKBLJHEKGBP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNIFPONDLC_AADAAFJIGOJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CFFJNLHMCLA = ::BGFFJHNFLGJ* (*)(::NKBLJHEKGBP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CFFJNLHMCLA { static constexpr ::std::uintptr_t rva = 0x172CB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFFJNLHMCLA"; using Fn = Fn_CFFJNLHMCLA; };
    static ::BGFFJHNFLGJ* CFFJNLHMCLA(::NKBLJHEKGBP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNIFPONDLC_CFFJNLHMCLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGFFJHNFLGJ* (*)(::NKBLJHEKGBP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNIFPONDLC_CFFJNLHMCLA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NAKEDGFJLCB = ::MBLFKBFEOPN* (*)(::NKBLJHEKGBP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NAKEDGFJLCB { static constexpr ::std::uintptr_t rva = 0x172CB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAKEDGFJLCB"; using Fn = Fn_NAKEDGFJLCB; };
    static ::MBLFKBFEOPN* NAKEDGFJLCB(::NKBLJHEKGBP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNIFPONDLC_NAKEDGFJLCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBLFKBFEOPN* (*)(::NKBLJHEKGBP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNIFPONDLC_NAKEDGFJLCB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AFGGKICJDOE = ::CMICAJFDMPG* (*)(::NKBLJHEKGBP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AFGGKICJDOE { static constexpr ::std::uintptr_t rva = 0x172CB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFGGKICJDOE"; using Fn = Fn_AFGGKICJDOE; };
    static ::CMICAJFDMPG* AFGGKICJDOE(::NKBLJHEKGBP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNIFPONDLC_AFGGKICJDOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMICAJFDMPG* (*)(::NKBLJHEKGBP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNIFPONDLC_AFGGKICJDOE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JGMCCNNPGND = ::BMBKJMIJLMM* (*)(::NKBLJHEKGBP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JGMCCNNPGND { static constexpr ::std::uintptr_t rva = 0x172CB520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGMCCNNPGND"; using Fn = Fn_JGMCCNNPGND; };
    static ::BMBKJMIJLMM* JGMCCNNPGND(::NKBLJHEKGBP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNIFPONDLC_JGMCCNNPGND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMBKJMIJLMM* (*)(::NKBLJHEKGBP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNIFPONDLC_JGMCCNNPGND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AJMCFMICEHO = ::BMBKJMIJLMM* (*)(::NKBLJHEKGBP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AJMCFMICEHO { static constexpr ::std::uintptr_t rva = 0x172CB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMCFMICEHO"; using Fn = Fn_AJMCFMICEHO; };
    static ::BMBKJMIJLMM* AJMCFMICEHO(::NKBLJHEKGBP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNIFPONDLC_AJMCFMICEHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMBKJMIJLMM* (*)(::NKBLJHEKGBP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNIFPONDLC_AJMCFMICEHO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ENDDECNIJHO = ::GLKBPLNOPAJ* (*)(::NKBLJHEKGBP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ENDDECNIJHO { static constexpr ::std::uintptr_t rva = 0x172CB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENDDECNIJHO"; using Fn = Fn_ENDDECNIJHO; };
    static ::GLKBPLNOPAJ* ENDDECNIJHO(::NKBLJHEKGBP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNIFPONDLC_ENDDECNIJHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLKBPLNOPAJ* (*)(::NKBLJHEKGBP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNIFPONDLC_ENDDECNIJHO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BJFJGHPGNFI = ::LNOGLCJCKEI (*)(::NKBLJHEKGBP*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BJFJGHPGNFI { static constexpr ::std::uintptr_t rva = 0x172CBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJFJGHPGNFI"; using Fn = Fn_BJFJGHPGNFI; };
    static ::LNOGLCJCKEI BJFJGHPGNFI(::NKBLJHEKGBP* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMNIFPONDLC_BJFJGHPGNFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LNOGLCJCKEI (*)(::NKBLJHEKGBP*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMNIFPONDLC_BJFJGHPGNFI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMNIFPONDLC) == 0x10, "FMNIFPONDLC size mismatch");
UNITYSDK_DIAG_POP
