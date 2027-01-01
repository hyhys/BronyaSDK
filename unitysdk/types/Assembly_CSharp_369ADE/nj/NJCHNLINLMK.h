#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/AssetState.h"

#define NJCHNLINLMK_CTOR_OFFSET UNITYSDK_OFFSET(0xCC99D00)
#define NJCHNLINLMK_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCC99D40)
#define NJCHNLINLMK_EBLEKIGBAAL_OFFSET UNITYSDK_OFFSET(0xCC99DB0)
#define NJCHNLINLMK_HNFHNLFJECJ_OFFSET UNITYSDK_OFFSET(0xCC9A1E0)
#define NJCHNLINLMK_CAMDJAAPEAO_OFFSET UNITYSDK_OFFSET(0xCC9A020)
#define NJCHNLINLMK_GCOEDINNCHN_OFFSET UNITYSDK_OFFSET(0xCC9A4F0)
#define NJCHNLINLMK_KHOBMCCIBOP_OFFSET UNITYSDK_OFFSET(0xCC9A5B0)
#define NJCHNLINLMK_FHMNHMCAIDG_OFFSET UNITYSDK_OFFSET(0xCC9A640)
#define NJCHNLINLMK_IBNCKHHDOKN_OFFSET UNITYSDK_OFFSET(0xCC9A100)
#define NJCHNLINLMK_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xCC9A6D0)
#define NJCHNLINLMK_MMCKHIHJOEH_OFFSET UNITYSDK_OFFSET(0xCC9A790)

namespace offsets {
struct NJCHNLINLMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61853u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBDBPAKHCCG = 0x10u;
    static constexpr ::std::size_t kField_FDNDAEMBJJE = 0x18u;
    static constexpr ::std::size_t kField_NKPBLHIHMJF = 0x20u;
    static constexpr ::std::size_t kField_FCDOILFDIAB = 0x28u;
    static constexpr ::std::size_t kField_GPGHPPCJLHK = 0x30u;
    static constexpr ::std::size_t kField_OJHKKOCDICM = 0x38u;
    static constexpr ::std::size_t kField_BJHBEJBBPBI = 0x40u;
    static constexpr ::std::size_t kField_KDGNDNJBIOE = 0x44u;
    static constexpr ::std::size_t kField_JCCCPJMDBMB = 0x48u;
    static constexpr ::std::size_t kField_OJNDJLMMGDO = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC99D00u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCC99D40u;
    static constexpr ::std::uintptr_t kRva_EBLEKIGBAAL = 0xCC99DB0u;
    static constexpr ::std::uintptr_t kRva_HNFHNLFJECJ = 0xCC9A1E0u;
    static constexpr ::std::uintptr_t kRva_CAMDJAAPEAO = 0xCC9A020u;
    static constexpr ::std::uintptr_t kRva_GCOEDINNCHN = 0xCC9A4F0u;
    static constexpr ::std::uintptr_t kRva_KHOBMCCIBOP = 0xCC9A5B0u;
    static constexpr ::std::uintptr_t kRva_FHMNHMCAIDG = 0xCC9A640u;
    static constexpr ::std::uintptr_t kRva_IBNCKHHDOKN = 0xCC9A100u;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0xCC9A6D0u;
    static constexpr ::std::uintptr_t kRva_MMCKHIHJOEH = 0xCC9A790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJCHNLINLMK_TypeDefinitionIndex = 61853u;
#pragma pack(push, 1)
class NJCHNLINLMK : public ::Il2CppObject {
public:
    using u_u_StartLoading_d_u_6 = ::NJCHNLINLMK__u_u_StartLoading_d_u_6;
    ::RPG::Client::OnSceneOperationDelegate* BBDBPAKHCCG; // 0x10
    ::UnityEngine::Coroutine* FDNDAEMBJJE; // 0x18
    ::UnityEngine::AsyncOperation* NKPBLHIHMJF; // 0x20
    ::System::String* FCDOILFDIAB; // 0x28
    ::RPG::Client::OnSceneOperationDelegate* GPGHPPCJLHK; // 0x30
    ::System::String* OJHKKOCDICM; // 0x38
    ::RPG::Client::AssetState BJHBEJBBPBI; // 0x40
    ::System::Single KDGNDNJBIOE; // 0x44
    ::System::Boolean JCCCPJMDBMB; // 0x48
    ::System::Boolean OJNDJLMMGDO; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC99D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHNLINLMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHNLINLMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCC99D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHNLINLMK_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHNLINLMK_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBLEKIGBAAL = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EBLEKIGBAAL { static constexpr ::std::uintptr_t rva = 0xCC99DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLEKIGBAAL"; using Fn = Fn_EBLEKIGBAAL; };
    ::System::Void EBLEKIGBAAL(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHNLINLMK_EBLEKIGBAAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHNLINLMK_EBLEKIGBAAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNFHNLFJECJ = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::OnSceneOperationDelegate*, ::RPG::Client::OnSceneOperationDelegate*, ::System::Boolean, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_HNFHNLFJECJ { static constexpr ::std::uintptr_t rva = 0xCC9A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNFHNLFJECJ"; using Fn = Fn_HNFHNLFJECJ; };
    ::System::Void HNFHNLFJECJ(::System::String* a1, ::RPG::Client::OnSceneOperationDelegate* a2, ::RPG::Client::OnSceneOperationDelegate* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHNLINLMK_HNFHNLFJECJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::OnSceneOperationDelegate*, ::RPG::Client::OnSceneOperationDelegate*, ::System::Boolean, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHNLINLMK_HNFHNLFJECJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CAMDJAAPEAO = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CAMDJAAPEAO { static constexpr ::std::uintptr_t rva = 0xCC9A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAMDJAAPEAO"; using Fn = Fn_CAMDJAAPEAO; };
    ::System::Void CAMDJAAPEAO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHNLINLMK_CAMDJAAPEAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHNLINLMK_CAMDJAAPEAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCOEDINNCHN = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_GCOEDINNCHN { static constexpr ::std::uintptr_t rva = 0xCC9A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCOEDINNCHN"; using Fn = Fn_GCOEDINNCHN; };
    ::System::Boolean GCOEDINNCHN(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHNLINLMK_GCOEDINNCHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHNLINLMK_GCOEDINNCHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHOBMCCIBOP = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_KHOBMCCIBOP { static constexpr ::std::uintptr_t rva = 0xCC9A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHOBMCCIBOP"; using Fn = Fn_KHOBMCCIBOP; };
    ::System::Collections::IEnumerator* KHOBMCCIBOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHNLINLMK_KHOBMCCIBOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHNLINLMK_KHOBMCCIBOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHMNHMCAIDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHMNHMCAIDG { static constexpr ::std::uintptr_t rva = 0xCC9A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHMNHMCAIDG"; using Fn = Fn_FHMNHMCAIDG; };
    ::System::Void FHMNHMCAIDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHNLINLMK_FHMNHMCAIDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHNLINLMK_FHMNHMCAIDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBNCKHHDOKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBNCKHHDOKN { static constexpr ::std::uintptr_t rva = 0xCC9A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBNCKHHDOKN"; using Fn = Fn_IBNCKHHDOKN; };
    ::System::Void IBNCKHHDOKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHNLINLMK_IBNCKHHDOKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHNLINLMK_IBNCKHHDOKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0xCC9A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHNLINLMK_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHNLINLMK_KAOLPGACCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMCKHIHJOEH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MMCKHIHJOEH { static constexpr ::std::uintptr_t rva = 0xCC9A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMCKHIHJOEH"; using Fn = Fn_MMCKHIHJOEH; };
    ::System::String* MMCKHIHJOEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJCHNLINLMK_MMCKHIHJOEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJCHNLINLMK_MMCKHIHJOEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJCHNLINLMK) == 0x50, "NJCHNLINLMK size mismatch");
static_assert(offsetof(NJCHNLINLMK, BBDBPAKHCCG) == 0x10, "NJCHNLINLMK.BBDBPAKHCCG offset mismatch");
static_assert(offsetof(NJCHNLINLMK, FDNDAEMBJJE) == 0x18, "NJCHNLINLMK.FDNDAEMBJJE offset mismatch");
static_assert(offsetof(NJCHNLINLMK, NKPBLHIHMJF) == 0x20, "NJCHNLINLMK.NKPBLHIHMJF offset mismatch");
static_assert(offsetof(NJCHNLINLMK, FCDOILFDIAB) == 0x28, "NJCHNLINLMK.FCDOILFDIAB offset mismatch");
static_assert(offsetof(NJCHNLINLMK, GPGHPPCJLHK) == 0x30, "NJCHNLINLMK.GPGHPPCJLHK offset mismatch");
static_assert(offsetof(NJCHNLINLMK, OJHKKOCDICM) == 0x38, "NJCHNLINLMK.OJHKKOCDICM offset mismatch");
static_assert(offsetof(NJCHNLINLMK, BJHBEJBBPBI) == 0x40, "NJCHNLINLMK.BJHBEJBBPBI offset mismatch");
static_assert(offsetof(NJCHNLINLMK, KDGNDNJBIOE) == 0x44, "NJCHNLINLMK.KDGNDNJBIOE offset mismatch");
static_assert(offsetof(NJCHNLINLMK, JCCCPJMDBMB) == 0x48, "NJCHNLINLMK.JCCCPJMDBMB offset mismatch");
static_assert(offsetof(NJCHNLINLMK, OJNDJLMMGDO) == 0x49, "NJCHNLINLMK.OJNDJLMMGDO offset mismatch");
UNITYSDK_DIAG_POP
