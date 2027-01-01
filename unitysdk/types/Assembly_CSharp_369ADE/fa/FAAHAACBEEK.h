#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FAAHAACBEEK_CTOR_OFFSET UNITYSDK_OFFSET(0x1704A2A0)
#define FAAHAACBEEK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x170494F0)
#define FAAHAACBEEK_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0x17049550)
#define FAAHAACBEEK_HCOEGGMFBBI_OFFSET UNITYSDK_OFFSET(0x17049A40)
#define FAAHAACBEEK_AHILJJHLIIL_OFFSET UNITYSDK_OFFSET(0x170495A0)
#define FAAHAACBEEK_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x17049EE0)
#define FAAHAACBEEK_CNPMPDNKJCD_OFFSET UNITYSDK_OFFSET(0x17049F40)
#define FAAHAACBEEK_JFOKGOHMCAI_OFFSET UNITYSDK_OFFSET(0x1704A0F0)
#define FAAHAACBEEK_PKONPECCLIN_OFFSET UNITYSDK_OFFSET(0x1704A050)
#define FAAHAACBEEK_FIDFGDIKNJO_OFFSET UNITYSDK_OFFSET(0x1704A0A0)
#define FAAHAACBEEK_AJOBJHFLAHC_OFFSET UNITYSDK_OFFSET(0x1704A1B0)
#define FAAHAACBEEK_KEMAHAFLBAE_OFFSET UNITYSDK_OFFSET(0x1704A200)
#define FAAHAACBEEK_BLFEFEILMDJ_OFFSET UNITYSDK_OFFSET(0x1704A250)

namespace offsets {
struct FAAHAACBEEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76623u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHJDJDPLCLP = 0x10u;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x18u;
    static constexpr ::std::size_t kField_EBLOMFLLIMP = 0x20u;
    static constexpr ::std::size_t kField_AGHGPHAMEFK = 0x2Cu;
    static constexpr ::std::size_t kField_MPLGEGADPJB = 0x34u;
    static constexpr ::std::size_t kField_EPJDACBNLJH = 0x3Cu;
    static constexpr ::std::size_t kField_ODCJLCJHNMN = 0x3Du;
    static constexpr ::std::size_t kField_EKODFJMGIKG = 0x3Eu;
    static constexpr ::std::size_t kField_JALOKOJKOIO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1704A2A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x170494F0u;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0x17049550u;
    static constexpr ::std::uintptr_t kRva_HCOEGGMFBBI = 0x17049A40u;
    static constexpr ::std::uintptr_t kRva_AHILJJHLIIL = 0x170495A0u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x17049EE0u;
    static constexpr ::std::uintptr_t kRva_CNPMPDNKJCD = 0x17049F40u;
    static constexpr ::std::uintptr_t kRva_JFOKGOHMCAI = 0x1704A0F0u;
    static constexpr ::std::uintptr_t kRva_PKONPECCLIN = 0x1704A050u;
    static constexpr ::std::uintptr_t kRva_FIDFGDIKNJO = 0x1704A0A0u;
    static constexpr ::std::uintptr_t kRva_AJOBJHFLAHC = 0x1704A1B0u;
    static constexpr ::std::uintptr_t kRva_KEMAHAFLBAE = 0x1704A200u;
    static constexpr ::std::uintptr_t kRva_BLFEFEILMDJ = 0x1704A250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAAHAACBEEK_TypeDefinitionIndex = 76623u;
#pragma pack(push, 1)
class FAAHAACBEEK : public ::Il2CppObject {
public:
    ::POEGKFEADIE* BHJDJDPLCLP; // 0x10
    ::GFDEOBDBACI* NHNHKBJJKPP; // 0x18
    ::UnityEngine::Vector3 EBLOMFLLIMP; // 0x20
    ::UnityEngine::Vector2 AGHGPHAMEFK; // 0x2C
    ::UnityEngine::Vector2 MPLGEGADPJB; // 0x34
    ::System::Boolean EPJDACBNLJH; // 0x3C
    ::System::Boolean ODCJLCJHNMN; // 0x3D
    ::System::Boolean EKODFJMGIKG; // 0x3E
    ::std::uint8_t _pad_0x3F[0x1];
    ::System::Int32 JALOKOJKOIO; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1704A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAHAACBEEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAHAACBEEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::GFDEOBDBACI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x170494F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::GFDEOBDBACI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAHAACBEEK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFDEOBDBACI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAHAACBEEK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0x17049550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAHAACBEEK_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAHAACBEEK_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCOEGGMFBBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCOEGGMFBBI { static constexpr ::std::uintptr_t rva = 0x17049A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCOEGGMFBBI"; using Fn = Fn_HCOEGGMFBBI; };
    ::System::Void HCOEGGMFBBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAHAACBEEK_HCOEGGMFBBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAHAACBEEK_HCOEGGMFBBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHILJJHLIIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHILJJHLIIL { static constexpr ::std::uintptr_t rva = 0x170495A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHILJJHLIIL"; using Fn = Fn_AHILJJHLIIL; };
    ::System::Void AHILJJHLIIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAHAACBEEK_AHILJJHLIIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAHAACBEEK_AHILJJHLIIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x17049EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAHAACBEEK_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAHAACBEEK_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNPMPDNKJCD = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_CNPMPDNKJCD { static constexpr ::std::uintptr_t rva = 0x17049F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNPMPDNKJCD"; using Fn = Fn_CNPMPDNKJCD; };
    ::System::Void CNPMPDNKJCD(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAHAACBEEK_CNPMPDNKJCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAHAACBEEK_CNPMPDNKJCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFOKGOHMCAI = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_JFOKGOHMCAI { static constexpr ::std::uintptr_t rva = 0x1704A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFOKGOHMCAI"; using Fn = Fn_JFOKGOHMCAI; };
    ::System::Void JFOKGOHMCAI(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAHAACBEEK_JFOKGOHMCAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAHAACBEEK_JFOKGOHMCAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKONPECCLIN = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_PKONPECCLIN { static constexpr ::std::uintptr_t rva = 0x1704A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKONPECCLIN"; using Fn = Fn_PKONPECCLIN; };
    ::System::Void PKONPECCLIN(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAHAACBEEK_PKONPECCLIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAHAACBEEK_PKONPECCLIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIDFGDIKNJO = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_FIDFGDIKNJO { static constexpr ::std::uintptr_t rva = 0x1704A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIDFGDIKNJO"; using Fn = Fn_FIDFGDIKNJO; };
    ::System::Void FIDFGDIKNJO(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAHAACBEEK_FIDFGDIKNJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAHAACBEEK_FIDFGDIKNJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJOBJHFLAHC = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_AJOBJHFLAHC { static constexpr ::std::uintptr_t rva = 0x1704A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJOBJHFLAHC"; using Fn = Fn_AJOBJHFLAHC; };
    ::System::Void AJOBJHFLAHC(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAHAACBEEK_AJOBJHFLAHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAHAACBEEK_AJOBJHFLAHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEMAHAFLBAE = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_KEMAHAFLBAE { static constexpr ::std::uintptr_t rva = 0x1704A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEMAHAFLBAE"; using Fn = Fn_KEMAHAFLBAE; };
    ::System::Void KEMAHAFLBAE(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAHAACBEEK_KEMAHAFLBAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAHAACBEEK_KEMAHAFLBAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLFEFEILMDJ = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BLFEFEILMDJ { static constexpr ::std::uintptr_t rva = 0x1704A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLFEFEILMDJ"; using Fn = Fn_BLFEFEILMDJ; };
    ::System::Void BLFEFEILMDJ(::UnityEngine::Vector2 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAAHAACBEEK_BLFEFEILMDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAAHAACBEEK_BLFEFEILMDJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAAHAACBEEK) == 0x48, "FAAHAACBEEK size mismatch");
static_assert(offsetof(FAAHAACBEEK, BHJDJDPLCLP) == 0x10, "FAAHAACBEEK.BHJDJDPLCLP offset mismatch");
static_assert(offsetof(FAAHAACBEEK, NHNHKBJJKPP) == 0x18, "FAAHAACBEEK.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(FAAHAACBEEK, EBLOMFLLIMP) == 0x20, "FAAHAACBEEK.EBLOMFLLIMP offset mismatch");
static_assert(offsetof(FAAHAACBEEK, AGHGPHAMEFK) == 0x2C, "FAAHAACBEEK.AGHGPHAMEFK offset mismatch");
static_assert(offsetof(FAAHAACBEEK, MPLGEGADPJB) == 0x34, "FAAHAACBEEK.MPLGEGADPJB offset mismatch");
static_assert(offsetof(FAAHAACBEEK, EPJDACBNLJH) == 0x3C, "FAAHAACBEEK.EPJDACBNLJH offset mismatch");
static_assert(offsetof(FAAHAACBEEK, ODCJLCJHNMN) == 0x3D, "FAAHAACBEEK.ODCJLCJHNMN offset mismatch");
static_assert(offsetof(FAAHAACBEEK, EKODFJMGIKG) == 0x3E, "FAAHAACBEEK.EKODFJMGIKG offset mismatch");
static_assert(offsetof(FAAHAACBEEK, JALOKOJKOIO) == 0x40, "FAAHAACBEEK.JALOKOJKOIO offset mismatch");
UNITYSDK_DIAG_POP
