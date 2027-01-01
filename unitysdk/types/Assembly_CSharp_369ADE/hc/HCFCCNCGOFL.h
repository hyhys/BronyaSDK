#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HCFCCNCGOFL_BNCIMAOJIEP_OFFSET UNITYSDK_OFFSET(0x176C4560)
#define HCFCCNCGOFL_DFDNJNKEPGP_OFFSET UNITYSDK_OFFSET(0x176C4730)
#define HCFCCNCGOFL_LMBFIPFFHKE_OFFSET UNITYSDK_OFFSET(0x176C4900)
#define HCFCCNCGOFL_DDDCIGMKNNL_OFFSET UNITYSDK_OFFSET(0x176C54E0)
#define HCFCCNCGOFL_ABPLLELBDIF_OFFSET UNITYSDK_OFFSET(0x176C4B20)
#define HCFCCNCGOFL_LPHENOFGPAO_OFFSET UNITYSDK_OFFSET(0x176C53A0)
#define HCFCCNCGOFL_CIDOMBNDOGI_OFFSET UNITYSDK_OFFSET(0x176C56E0)
#define HCFCCNCGOFL_DOCHOPDIJGI_OFFSET UNITYSDK_OFFSET(0x176C46C0)
#define HCFCCNCGOFL_EBLACINHBJM_OFFSET UNITYSDK_OFFSET(0x176C5820)
#define HCFCCNCGOFL_EMNMPEBCAMP_OFFSET UNITYSDK_OFFSET(0x176C4C40)

namespace offsets {
struct HCFCCNCGOFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50257u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BNCIMAOJIEP = 0x176C4560u;
    static constexpr ::std::uintptr_t kRva_DFDNJNKEPGP = 0x176C4730u;
    static constexpr ::std::uintptr_t kRva_LMBFIPFFHKE = 0x176C4900u;
    static constexpr ::std::uintptr_t kRva_DDDCIGMKNNL = 0x176C54E0u;
    static constexpr ::std::uintptr_t kRva_ABPLLELBDIF = 0x176C4B20u;
    static constexpr ::std::uintptr_t kRva_LPHENOFGPAO = 0x176C53A0u;
    static constexpr ::std::uintptr_t kRva_CIDOMBNDOGI = 0x176C56E0u;
    static constexpr ::std::uintptr_t kRva_DOCHOPDIJGI = 0x176C46C0u;
    static constexpr ::std::uintptr_t kRva_EBLACINHBJM = 0x176C5820u;
    static constexpr ::std::uintptr_t kRva_EMNMPEBCAMP = 0x176C4C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCFCCNCGOFL_TypeDefinitionIndex = 50257u;
#pragma pack(push, 1)
class HCFCCNCGOFL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BNCIMAOJIEP = ::System::Single (*)(::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>*, const ::MethodInfo*);
    struct Hook_BNCIMAOJIEP { static constexpr ::std::uintptr_t rva = 0x176C4560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNCIMAOJIEP"; using Fn = Fn_BNCIMAOJIEP; };
    static ::System::Single BNCIMAOJIEP(::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFCCNCGOFL_BNCIMAOJIEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFCCNCGOFL_BNCIMAOJIEP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DFDNJNKEPGP = ::System::Single (*)(::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>*, ::Il2CppList<::System::Single>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DFDNJNKEPGP { static constexpr ::std::uintptr_t rva = 0x176C4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFDNJNKEPGP"; using Fn = Fn_DFDNJNKEPGP; };
    static ::System::Single DFDNJNKEPGP(::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>* a1, ::Il2CppList<::System::Single>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFCCNCGOFL_DFDNJNKEPGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>*, ::Il2CppList<::System::Single>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFCCNCGOFL_DFDNJNKEPGP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LMBFIPFFHKE = ::UnityEngine::Vector3 (*)(::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>*, ::System::Single, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_LMBFIPFFHKE { static constexpr ::std::uintptr_t rva = 0x176C4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBFIPFFHKE"; using Fn = Fn_LMBFIPFFHKE; };
    static ::UnityEngine::Vector3 LMBFIPFFHKE(::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>* a1, ::System::Single a2, ::Il2CppList<::System::Single>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFCCNCGOFL_LMBFIPFFHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>*, ::System::Single, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFCCNCGOFL_LMBFIPFFHKE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DDDCIGMKNNL = ::UnityEngine::Vector3 (*)(::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>*, ::System::Single, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_DDDCIGMKNNL { static constexpr ::std::uintptr_t rva = 0x176C54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDDCIGMKNNL"; using Fn = Fn_DDDCIGMKNNL; };
    static ::UnityEngine::Vector3 DDDCIGMKNNL(::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>* a1, ::System::Single a2, ::Il2CppList<::System::Single>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFCCNCGOFL_DDDCIGMKNNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>*, ::System::Single, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFCCNCGOFL_DDDCIGMKNNL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ABPLLELBDIF = ::System::Single (*)(::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>*, ::Il2CppList<::System::Single>*, ::System::Int32, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, const ::MethodInfo*);
    struct Hook_ABPLLELBDIF { static constexpr ::std::uintptr_t rva = 0x176C4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPLLELBDIF"; using Fn = Fn_ABPLLELBDIF; };
    static ::System::Single ABPLLELBDIF(::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>* a1, ::Il2CppList<::System::Single>* a2, ::System::Int32 a3, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint* a4, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFCCNCGOFL_ABPLLELBDIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppList<::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*>*, ::Il2CppList<::System::Single>*, ::System::Int32, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFCCNCGOFL_ABPLLELBDIF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LPHENOFGPAO = ::UnityEngine::Vector3 (*)(::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::System::Single, const ::MethodInfo*);
    struct Hook_LPHENOFGPAO { static constexpr ::std::uintptr_t rva = 0x176C53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPHENOFGPAO"; using Fn = Fn_LPHENOFGPAO; };
    static ::UnityEngine::Vector3 LPHENOFGPAO(::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint* a1, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFCCNCGOFL_LPHENOFGPAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFCCNCGOFL_LPHENOFGPAO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CIDOMBNDOGI = ::UnityEngine::Vector3 (*)(::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::System::Single, const ::MethodInfo*);
    struct Hook_CIDOMBNDOGI { static constexpr ::std::uintptr_t rva = 0x176C56E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIDOMBNDOGI"; using Fn = Fn_CIDOMBNDOGI; };
    static ::UnityEngine::Vector3 CIDOMBNDOGI(::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint* a1, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFCCNCGOFL_CIDOMBNDOGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFCCNCGOFL_CIDOMBNDOGI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DOCHOPDIJGI = ::System::Single (*)(::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DOCHOPDIJGI { static constexpr ::std::uintptr_t rva = 0x176C46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCHOPDIJGI"; using Fn = Fn_DOCHOPDIJGI; };
    static ::System::Single DOCHOPDIJGI(::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint* a1, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFCCNCGOFL_DOCHOPDIJGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFCCNCGOFL_DOCHOPDIJGI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EBLACINHBJM = ::System::Single (*)(::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_EBLACINHBJM { static constexpr ::std::uintptr_t rva = 0x176C5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLACINHBJM"; using Fn = Fn_EBLACINHBJM; };
    static ::System::Single EBLACINHBJM(::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint* a1, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint* a2, ::System::Single a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFCCNCGOFL_EBLACINHBJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFCCNCGOFL_EBLACINHBJM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EMNMPEBCAMP = ::System::Single (*)(::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EMNMPEBCAMP { static constexpr ::std::uintptr_t rva = 0x176C4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMNMPEBCAMP"; using Fn = Fn_EMNMPEBCAMP; };
    static ::System::Single EMNMPEBCAMP(::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint* a1, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCFCCNCGOFL_EMNMPEBCAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::RPGTools::Timeline::CharacterStoryMoveData__BezierPathPoint*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCFCCNCGOFL_EMNMPEBCAMP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCFCCNCGOFL) == 0x10, "HCFCCNCGOFL size mismatch");
UNITYSDK_DIAG_POP
